# Decompiling Notes

## Workflow
- Disassemble the function from the ROM, write it as C or C++ in its unit, and compile it with the project's
  compiler and flags (docs/compiler.md) until the bytes match.
- tools/probe_compilers.py compares one function or a whole unit against the ROM.

## Source Patterns
Each rule reads "the binary shows X -> write Y" and ends with a function that matches with it. A rule without a matching
function does not belong here.

### First Checks
- Right instructions, wrong registers -> settle types and inlines first, then try the order of the declarations.
  Declaration order closed functions only after the structure was exact (func_ov000_020a7818, func_ov000_020ac7bc).
- `and #255` or a `lsl #16; lsr #16` pair at each call, not hoisted out of a loop -> the callee's parameter is u8
  or u16, not a cast at the call (func_ov000_0209eefc, called by func_ov000_020abcfc; func_ov000_020a9cf4, called
  by func_ov000_020a7818).
- A callback call that also loads r1 -> the pointer type has a second parameter (func_ov000_020ac288).
- A function pointer, table or array with the wrong extent: one array that is really two, or a bound missing from a
  declaration, moves loads in and out of loops (UnkStruct_020d2264::func_v0).
- A pointer passed as `(s32) p` to a parameter that should be a pointer -> fix the parameter
  (UnkStruct_020d2264::func_v0).

### Reads And Reloads
- A member loaded again although its value is at hand -> a static inline taking `const T *`, or a read through a
  pointer to const (func_ov129_020cf044, func_ov127_020a2b74, func_ov127_020a2f54, func_ov000_020ac7bc).
- `add rX, this, #k` followed by a load at an inner offset -> the address is taken first (`(*(T *) (u32) &m).f`;
  func_ov010_0210b5ec).

### Vectors, Value Types And Frames
- A vector member set from three values with no frame slot -> an inline setter (x, y, z), not `m = T(a, b, c)`,
  which leaves a slot (UnkStruct_021284e8::func_v42, func_ov010_020fcacc).
- A three-halfword rotation copied with ldrh, its vtable stored last -> copy construction `T b(other)`, not a
  declaration and an assignment, which loads with ldrsh (func_ov010_020fcacc).
- An 8-byte frame that nothing writes -> a halfword pair with a constructor and a destructor (Unk02044280;
  func_ov129_0210c440).
- A class temporary in the wrong stack slot -> temporaries of calls made inside a static inline come after the
  function's own; put the call, its array or its vector in one (UnkStruct_020daaec::func_v0, func_ov129_0210a1ac).
- A call that builds a vector and takes the handle and scalars -> an inline helper that builds the vector and calls
  (func_02022890 from UnkStruct_02138bc8::func_v6).
- A value computed before the vector copy that precedes its call -> a local for the value (func_ov054_021581fc).

### Member Pointers
- Two words compared, the second only when the first is not zero -> `==` on a pointer to member, through an inline
  that takes the member pointer by value (func_ov010_020fcacc, func_ov000_020ac288).

### Arithmetic
- Rounded products nested in one another whose loads are spread through the block -> an inline `s32 f(s32 a, s32
  b)` around the product, not the macro directly (func_ov010_020fcacc).
- `add rD, a, b` with the operands the other way -> the order in the source: `b + m.x` and `m.x + b` differ
  (func_ov000_020ac288, func_ov000_020abcfc).
- All components loaded and stored before the sums -> assign the vector, then add each component
  (func_ov000_020ac7bc).

### Variables
- A spilled value in a later slot than its declaration gives -> the local is used for an earlier value as well
  (func_ov000_020ac288), or differs in signedness from its uses (func_ov000_020ac7bc).
- A load that comes after a pointer is set up for a loop -> set the loop pointer before the last zero store
  (func_ov000_020ac288).
- Counters and flags that keep one register across several loops -> one function-level variable for all of them
  (UnkStruct_020d2264::func_v0).

### Branches
- `moveq #1; movne #0; cmp #0` before a branch -> the condition is a BOOL inline (func_ov010_020fcacc,
  func_ov000_020ac7bc).
- A compare with a case that only branches to the default -> list the case next to `default:`
  (func_ov010_020fcacc).
- A 0/1 value in the other order -> `switch` with the default first, stored from an s32
  (UnkStruct_02138bc8::func_v6).

### Units
- A file defines its functions in descending address order.
- A frame whose push leaves the stack 4 bytes off 8 is padded with `sub sp, sp, #4`.

## Placeholders
- func_<addr>, func_ov<NNN>_<addr>: functions; data_<addr>: data; UnkStruct_<addr>: classes and structs;
  mUnk_<offset>: members; param_N: parameters.
