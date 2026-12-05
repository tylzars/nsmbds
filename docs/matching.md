# Matching Notes
How to work and where things go: docs/decompiling.md. Compiler versions and flags: docs/compiler.md.

Each rule reads "the output shows X -> write Y" and names the functions that match with it.

## First Checks
- 0 differing rows and still not matching -> literal pool words: two stores to neighbouring addresses are swapped
  (func_ov000_020aa6e0). tools/probe_compilers.py compares pool words; a listing of instructions does not.
- Right instructions, wrong registers -> settle types and inlines first, then the order of the declarations; declaration
  order closes a function only once the structure is exact (func_ov000_020a7818, func_ov000_020ac7bc).
- Every saved register differs, the instructions the same -> a member read into a local that the code reads directly, or
  the other way round; changing one local moves them all (func_ov010_021160a4).
- A long head that reads many members into spilled locals, right instructions but other homes or order -> plain
  declarations and statements in another order: drop volatile reads and casts first, then order the declarations and the
  statements together (UnkStruct_020986e0::func_ov000_0209a23c).
- A function pointer, table or array with the wrong extent (one array that is really two, a bound missing from a
  declaration) moves loads in and out of loops (UnkStruct_020d2264::func_v0).
- A frame whose push leaves the stack 4 bytes off 8 is padded with `sub sp, sp, #4`.

## Registers And Declaration Order
- Declared locals take their registers in declaration order (the lowest free register goes to the last declared); the
  later uses of one shared local come after all of them, in order of first use. One index or pointer used in several
  loops whose registers do not follow one variable -> a separate local for each loop (func_0201f624).
- Stack slots of kept values follow the declaration order of the locals -> declare the locals in slot order; two locals'
  slots swapped and saved registers rotated through all loops -> first a local of its own for one loop's value, then the
  declarations (UnkStruct_020b2408::func_ov000_020b4d94).
- A spilled value in a later slot than its declaration gives, or after the slots of the temporaries -> the local is used
  for an earlier value as well (func_ov000_020ac288), or differs in signedness from its uses (func_ov000_020ac7bc).
- Registers handed down in the wrong order to values living through a loop -> the order of their declarations, the one
  with the lowest register last (UnkStruct_0218ba40::func_ov109_02189c28).
- A counter and its limit swapped in one of two similar loops -> that loop's limit in its own variable
  (UnkStruct_0218ba40::func_ov109_02189c28).
- A flag tested twice and a shift used twice, the saved registers of the locals rotated -> a local for each, then the
  declarations: the one in the lowest saved register is declared last (UnkStruct_02188aac::func_v0).
- Locals declared in the order of their registers (UnkStruct_0218efd4::func_ov116_0218d298).
- Two values that swap r0 / r1 in the last part of a function where both locals are used a second time -> the local with
  the earlier first statement (`s32 e = 0;` at the top) takes the lower register (func_ov000_0209bddc).
- A halved size whose register lies between those of two locals -> a local for it declared between them; the same size
  written twice as an expression takes its register after every local (func_ov000_0209bddc).
- Registers of a later loop in the order index, count, mask, stepped pointer -> the count is a local of an earlier loop
  set to 0 again, and the mask is `1 << i` at each use; a new local for either takes its register before the pointer
  (UnkStruct_0213ec04::func_ov023_0213c8f8).
- The arguments of a call loaded at the start of a loop's body, mixed, in other registers -> every argument in a local
  declared first in the block and set in the order of the loads (UnkStruct_020e90c0::func_ov128_020eaa20,
  UnkStruct_02110428::func_ov129_02111a90, where the byte offset `n * 4` is also a local, used for the second table).
- Two spilled values with each other's stack slots, one loaded from a byte -> the byte's local is a `u32`, declared
  after the others (func_ov010_020fad9c).
- `this` in a later saved register than the locals, constants in r0 to r3 one register off -> a local taken from a flag
  word is set before the members made from that word, not next to the member it is stored to; then the declarations
  (UnkStruct_020d0be4::func_v0).
- `this` and the loop's bases in the lowest saved registers, the counter and a kept result after them, a clamped value
  last -> the clamped value and its second set in an inner block are two locals declared before the counter, and the
  kept result comes from an inline call (UnkStruct_020c2740::func_ov128_020c3350,
  UnkStruct_020c3ab0::func_ov129_020c4780).
- A loop's counter, a sum and a count in r1, r2 and r8, its inner counter after them -> the three are locals of the
  block that holds the loop, declared sum, counter, count (UnkStruct_02138bc8::func_v0).
- A byte set from a constant and counted down in r4 ahead of the temporaries around it -> the first declaration of the
  function (UnkStruct_02138bc8::func_v0).
- Counters and flags that keep one register across several loops -> one function-level variable for all of them
  (UnkStruct_020d2264::func_v0, UnkStruct_020d2264::func_v9, func_ov023_0213d53c).
- A second loop's pointer in a lower register than the first loop's counters, other saved registers rotated -> one
  pointer variable for both loops, declared outside them (SPLEmitter_Update, UnkStruct_0218e194::func_v20).
- Two later loops whose counter sits after the halfword stepped beside it, the first loop's counter shared with them ->
  a counter of its own for each loop, declared before the halfword (func_ov129_02106a18).
- Pointers of a run of loops in other registers in each loop -> own locals per loop, declared in the opposite order of
  their registers (UnkStruct_020cc2e0B::func_ov010_020cc6b0).
- A direction flag that takes its register before `this`, and three counters of separate loops in the lowest register ->
  a separate variable for the flag declared first, one counter variable for all the loops
  (UnkStruct_021416c4::func_ov025_0213c7ec).
- A local in a register after the pointers stepped by the same loop where it should come before them -> a function-level
  variable that already held another value earlier (UnkStruct_02105e3c::func_v9, UnkStruct_020ee5b0::func_v9).
- Two values changed in place in a branch take the lowest saved registers of all, the locals around them shifted -> the
  scaled values inside the branch are locals of their own, the outer variables set once at its end
  (func_ov130_02125c28).
- A temporary that reuses an older local can need a local of its own: the separate local changes the registers of the
  old one's later uses.
- A value read once at the top that takes the last register, where an early one comes out -> a `T *const p = global;`
  declaration at the top (func_02005eb0).
- A member value kept for several inline tests, in the wrong register with the locals around it -> a local for the
  value, passed to each test, its declaration among theirs (UnkStruct_020a4820::func_ov010_02109614).
- A pointer local and a shared zero in each other's registers -> the pointer set as the first statement after the calls,
  one pointer stepped through the loop (UnkStruct_0215fed0::func_ov054_0215fed0).
- A zeroed counter in ip and the next one in fp, both stored to each other's homes -> the order of their zero
  assignments (func_ov000_020b16a0).
- The same two values made twice from the members, only the scratch registers rotated -> the second pair goes into the
  locals of the first, the members read without pointers (UnkStruct_020d0b14::func_ov129_020d1918).
- A local picked from two others, it and the local declared next in each other's registers -> if/else instead of `?:`
  (UnkStruct_020e41d4::func_ov129_020e46ec).
- A value replaced on a condition (`ldrbne rX`) and used once more, in a register after those of the named locals -> `c
  = k != 0 ? m : c;`, not `if (k != 0) { c = m; }` (UnkStruct_020148b4::func_02014fe8).
- A clamped local in a later register than an abs value written with `?:` -> at least one clamp is a `?:` assignment (`v
  = v > k ? k : v`), not an `if` (func_ov010_021160a4).
- Values read by a shared inline block in the wrong registers -> order the reads by the registers, the value with the
  last choice first (getRotData_).
- An index one past another in a saved register that it takes too early -> `f = i++` (getRotData_).
- One shared local in several `switch` cases takes the wrong register in one of them -> that case gets its own local
  (func_0207eeb4).
- A limit raised step by step (`x += n;`) that takes the register below the factor compared with it -> the limit is
  declared near the top, and the sum in each branch is built in two steps (`l = m * j; l += acc;`)
  (func_ov020_02130428).
- In a nested loop, values that depend only on the outer counter take their registers from how they are written: `v4 =
  (y & 7) << 2;` in one expression gets the higher register, `v3 = y >> 3; v3 <<= 5;` the lower one
  (UnkStruct_020f53e4::func_ov129_020f7c50).
- A loop index in a register after the locals used inside the loop -> declared after them at the top
  (UnkStruct_020ee494::func_v18).
- A counter's spill slot after a 16-bit step's -> `s32 v = (s16) (b / 7);` declared first
  (UnkStruct_021847cc::func_ov090_02184890).

## Reads, Reloads And Locals
- A member loaded again although its value is at hand, or two loads of one value in a compare and the statement after it
  -> the compare or read goes through a pointer to const or a static inline taking `const T *` (func_ov129_020cf044,
  func_ov127_020a2b74, func_ov127_020a2f54, func_ov000_020ac7bc, UnkStruct_02100d04::func_ov129_02100d04, func_0201f624,
  UnkStruct_020c2740::func_ov128_020c39d8, UnkStruct_020c3ab0::func_ov129_020c4ea8).
- A shift or sum of a local computed again after a call -> one of the two goes through a static inline whose parameter
  is a const reference (func_ov090_021830a4).
- A table index in ip and the element pointer in a lower register -> the index has its own local (`s32 n = a[i].n;
  b[n].f`), not a pointer local (func_ov129_020f1700, func_ov129_020f1770).
- A table base kept in one register for two accesses, the second with its own index shift, or two fields read at one
  index -> a pointer to the element first, used for all the fields (func_ov010_0211fc24, func_ov109_0218a1e0).
- `add rX, this, #k` followed by a load at an inner offset -> the address is taken first (`(*(T *) (u32) &m).f`;
  func_ov010_0210b5ec).
- `add r2, r0, r1, lsl #4; add r2, r2, #1536` made again before each use, some members read with the whole offset in one
  load (`ldr r2, [r2, #1596]`) -> indexed arrays at their full offsets in one struct, no element pointer from the base
  and no inline that adds the base (func_ov000_020b16a0).
- A volatile element tested, then used as an index without a second load -> a local for it (func_ov000_020b16a0).
- A struct element's address made after a call whose result it stores -> the result in a local first
  (UnkStruct_020cbb38::func_ov128_020caae4); for `+=` too, the raw result in a `u32` local and no pointer to the element
  (UnkStruct_020d5a10::func_ov128_020d7e28, func_ov128_020d8390).
- A call result shifted and scaled after stores that reload constants into `r2` and not `r0` -> the raw result in a
  `u32` local, scaled after the stores (UnkStruct_020f7968::func_ov128_020f850c).
- An element's address made again for one read after a use through a kept address, or the same element address computed
  twice (`mla` again, an index not stepped with the loop) -> one of the reads indexes with `(u32) i`
  (UnkStruct_020ccd94::func_ov129_020cd8f8, UnkStruct_020b2408::func_ov000_020bc884).
- The same pointer-table entry loaded again after a byte store, the index loaded once -> the index in a local,
  `table[w]` and `table[(u32) w]` (UnkStruct_020f9824::func_ov129_020fb330).
- A table byte loaded again after a store, its address kept -> that read through `*(u8 *) &table[i]`
  (UnkStruct_020d5a10::func_ov128_020d8390).
- An element of a pointer array loaded again after stores through it, all other code the same -> those reads through the
  array cast to `u32 *` (UnkStruct_020a04a4::func_ov127_020a0560, UnkStruct_020a04a4::func_ov127_020a07ec;
  UnkStruct_020e6094::func_ov128_020e7c00, where one of the two reads is cast and the index is a local).
- An array element's pointer loaded again for each of several stores -> read through a volatile pointer, the last read
  plain (func_ov129_020c5a38).
- A member tested earlier loaded again through a pointer kept in a register (`ldrsh r1, [r8]`), nothing stored in
  between, the pointer made inside the loop -> the later reads through an inline taking a `volatile` pointer
  (UnkStruct_0211baac::func_v23).
- A member read again right after it was compared -> a `volatile` read (CARDi_ReadCard).
- Three members read, then three sums, then three stores, not `add, str` pairs -> the stores go to the global itself
  (`data_x.a = v;`), not through a pointer to it (CARDi_ReadCard).
- A value stored to its stack slot and loaded again though nothing takes its address -> `volatile` local
  (func_0207eeb4).
- An address of a local kept in a register for two byte reads (`add r2, sp, #20; ldrb [r2]; ldrb [r2, #1]`) -> read
  through a volatile pointer made with a cast (`volatile u8 *p = (u8 *) (void *) a;`)
  (UnkStruct_0218efd4::func_ov116_0218d298).
- A fixed memory address loaded into a saved register before a call and dereferenced only after it -> a variable placed
  at the address (`extern T data_x : 0x027ffe40;`) and a local `T *v = (T *) (u32) &data_x;`; a plain constant pointer
  is loaded again after the call (FSi_InitRom).
- A loop test on a field that reloads the field inside the body -> read the test through another type, so the two loads
  are not shared.
- A byte loaded twice, once for a `switch` and once in the first case -> read the `switch` value through a cast of the
  pointer.
- A pool address loaded once into a saved register at the start of a block and used for every field and for `&p->f`
  after calls -> `T *const p = &data` at the start of an inline; a plain `T *p` is folded into `&data`.
- A word read again after its bits were taken apart -> the first reads are bit-fields of a struct and the second is the
  whole word; two reads of the same whole word are merged into one (func_0200d2a4, func_0200c32c).
- A byte loaded once and tested with `ands r1, r0, #n`, then used again as r0 in the next block -> one of the two reads
  is an 8-bit bit-field of a struct and the other a plain `*p`; two plain reads give `ands r0, r1` (func_0207f730).
- A global table read again after a store to a member of `this` -> the table is declared as plain integers, not as a
  struct with integer fields; the struct read is kept in a register (func_ov054_02164744).
- A local read from memory and used only in the next statement comes out inside that statement, even past a call in it;
  a read that stays before the call -> the call in its own statement, its result in its own local (func_ov000_020a1470).
- Members read more than once into registers that do not fit a local for each -> read the member directly in every
  expression (`a->mUnk_00 * a->mUnk_04`); the loads are still done once, but their registers change
  (func_ov130_021379dc). Likewise `0x1000 - ((b + c) << 1)` in place; `lsl` then `rsb` is this form.
- A global read several times and the global plus one, both kept in registers after the locals -> the global and the sum
  written out at each use, no locals for them (func_0200ace4).
- A halfword loaded once, in r3, and used for a table index and then for its own update -> read the member twice (`t[m
  >> 4]`, `m += k`), no local for it (func_ov090_02182840, func_ov090_02182a90, func_ov088_02181628,
  func_ov068_02176914, func_ov042_0214db38).
- Loaded members shifted far from their loads, between conditional loads of other globals -> no locals for the loaded
  values, the conditional set first, then each shift written with its load (func_ov000_020b16a0).
- A loaded value held across a member's address sum, shifted after it -> a local for the loaded value, the shift in the
  store (UnkStruct_020b2408::func_ov000_020bbbdc).
- A base address computed again after a call that took it as an argument -> a local set after the call.
- An index saved to the stack and its row address made again after a call -> the index has a local, shared with the
  earlier loops, and the first of the two reads uses the global it was set from (UnkStruct_02105e3c::func_v9).
- An index read from a global in several parts, in a register above a later address -> the global has the sign of its
  compare, and a part that calls between its stores reads the global itself, not a local (func_ov008_020dfe5c).
- An argument read from the data first, before the members of the call's other arguments change -> a local for it made
  before that change (UnkStruct_021388a8::func_v51).
- A value stored to a table and used again without a load -> a local; so is a product operand whose register is still
  used after the multiply (`k = (x - y) << 12`) (UnkStruct_020b2408::func_ov000_020ad690).
- Two values loaded before a `+=` that follows in the source -> both in locals declared before it
  (UnkStruct_0211baac::func_v23).
- A parameter's array address made at entry before the other constants -> a local for it declared before them.
- A table pointer kept in a register -> the table indexed directly, not a local copy of its address
  (UnkStruct_02127324::func_ov010_020f7f28).
- A masked value on the stack above a shared address -> written twice, not in a local
  (UnkStruct_020b2408::func_ov000_020bc884).
- Extra stack slots or a member reached through a raw pointer -> the member arrays directly, `mUnk_5be[i]`, no pointer
  local, and a vector's fields passed as `&e.x` (func_02007f70).
- `add rX, rY, #0x7800` for a store made before the stored value, or the strides of nested arrays multiplied in another
  order -> the real member arrays (`mUnk_7824[i].mUnk_000[j].mUnk_06`), not sums on a byte pointer
  (UnkStruct_020b2408::func_ov000_020b1194).
- A byte tested and then used again, where its address otherwise gets a register of its own first -> a local set between
  the statements (`u8 c0 = t[b]; if (c0 == 0) { return; } ... j = c0 - 1;`) (UnkStruct_020b2408::func_ov000_020b1194).
- Many loads done before their stores, in groups that a struct copy separates -> every part is a member of the one
  object (`data.mUnk_44 = s.mUnk_44;`, the base part as `*(Base *) &data = s;`), not a symbol per part and no pointer
  local to the object (func_02012abc).
- A member's address in one register and a copy of it in another -> the copy comes from the local (`v2 = mUnk_f4; v4 =
  v2;`), and an end pointer is one expression, `v7 = mUnk_130 - 1` (func_ov054_02160450).
- A pointer kept in a register for the second store while the first store uses the base and the whole offset -> one
  pointer local, stored through, then `p += n`, then stored through again (UnkStruct_020e41d4::func_v24).
- A store `strh r0, [r3, r1]` whose base and index were built first, the stored value loaded after the base -> step one
  pointer (`q = table[r] + a; q += b; *q = value;`), not two indexes in one expression (func_ov000_020ae638).
- A store index whose two parts are added to the base one after the other (`add r2, r2, r1, lsl #1; strh [r2, r3]`) -> a
  pointer for the first part, then `p[b & 0xf0] = c;` (UnkStruct_020b2408::func_ov000_020b0c48).
- `add r3, r4, #24` before stores at small offsets from r3 -> a second pointer local (`v = g + 1`); `g++` or reusing `g`
  folds the 24 into the store offsets.
- A halfword element of a struct array inside a large struct, changed in place: `add r, base, index * size`, then `add
  #hi; ldrh [#lo]` -> the index added to the base pointer (`((T *) ((u8 *) p + i * sizeof(E)))->arr[0].m |= x`), not
  `p->arr[i].m |= x` (MBi_CommParentRecvDataPerChild).
- An index recomputed as `b - 1` at some uses and copied with `mov` at others -> a local for it and `b - 1` written out
  in those statements (MBi_CommParentRecvDataPerChild).
- `ldr [r, #100]!` and then `[r, #4]` -> `u32 *p = &g[25];` with `p[0]`, `p[1]` (func_02005eb0).
- The address of a member object passed to a method in a loop, kept in `fp` and made before the loop (`add fp, sl,
  #464`, then the constants) -> a pointer in two steps beside the call, `T *v = (T *) this; v = (T *) ((u8 *) v +
  0x1d0);` (UnkStruct_02188984::func_ov097_021872d0).
- `add r1, r4, #140` before `add r0, r0, #4` for a call that takes the address of a member object and a copy -> the
  member's address in two steps after the copy (`T *v = (T *) this; v = (T *) ((u8 *) v + 0x8c);`)
  (UnkStruct_ov010_02125228::func_ov010_020d9890).
- A second `*p++ = &table[i];` whose pointer step takes the lower register (`add ip, lr, #4` while the table addresses
  take r4 and r5) -> the value in two steps, `T *v = table; v += i; *p++ = v;`
  (UnkStruct_020f6528::func_ov010_020f7158).
- The offset of an array element (`mul r, i, #size`) made once and shared by two element accesses, in a late register ->
  a `u32` byte offset local declared before the later locals and added to the base as an integer, `v = i * 12; e = (T *)
  ((u32) h + v);`; a plain index shares it in an early register (func_02048890).
- A byte address made from products and a small masked offset, the mask made before the products instead of after -> the
  masked part indexes a typed pointer, `(u32 *) (p + big) + (y & 7)` (UnkStruct_020ee494::func_v18).
- `add r1, base, index, lsl #1` then `ldrh [r1, #2]` -> `(&m[h])[1]`, not `m[h + 1]` (getRotData_).
- Two halfword values worked out before the word store that precedes them -> in that block the two arrays are addressed
  by name (not through the walking pointers, which start after it), the values in s16 locals set before both stores
  (UnkStruct_02188844::func_v9).
- Two table bytes loaded together, the second one first, before either is stored -> a local each in the order of the
  loads, the first one used again for the next value (UnkStruct_0210beb4::func_ov129_0210b718;
  UnkStruct_0212aec4::func_ov130_0212a4f8, where the first is a constant stored before a computed value).
- A table index made from another table, and two locals set from members and then subtracted -> the index in a local of
  its own, the locals loaded after the table value and then set again (UnkStruct_020f53e4::func_ov129_020f6ae0).
- The address of a local object in a saved register and `add r0, rX, #4` for its base -> a reference local
  (`UnkStruct_02039208 &w = v;`) used for the calls; also one for the member that the call takes
  (UnkStruct_0210beb4::func_ov129_0210926c).
- An array's zeros stored through a kept address, then single elements through sp (`add r4, sp, #8` with `str` through
  r4, then `str [sp, #8]`) -> `s32 m[4] = {0};` declared at that point and plain stores, not four stores or a clearing
  inline; the other locals declared where first used too (func_ov127_0209b5e0, func_ov127_0209bfc4, func_ov127_0209c210,
  func_ov127_0209c464).

## Constants And Literal Pools
- A run of constant stores to many symbols: the source order is the order of the stores, an array's elements kept apart
  when another store falls between them; the order of the pool entries follows from it (func_02012638).
- A run of constant stores to different globals, the addresses loaded in pool order but the constants in other registers
  -> the stores mix the constants in the source (a few of one value, then of another); find the order of the constants
  first, then give each store its global from the pool (func_0204ef5c).
- A long run of constant stores where only two pool-address registers are swapped from the start -> the stores of
  another constant (-1, 16) are sorted together only in the output: move one of them between the later zero stores
  (func_02006cf4).
- A pool literal for every field of one table entry is still one struct array -> index the array and name the fields
  (`t[c].a = 0; t[c].b = 0;`); each field offset comes out as its own literal. Stores to one array stay in source order;
  stores to separate arrays get reordered (func_0201e1d4).
- Constants for stores to a global's members, each stored before the next constant is made, the stores kept in source
  order -> two of the members are written through a `volatile` type (CARDi_InitCommon).
- Stores of constants to several globals before a call, where `mov r0, rN` for the call's `this` comes before the `mov`
  of the last store's constant -> that last global is `volatile` too (func_ov130_02135b24).
- `lsl rX, rC, #1` of a constant in a register (not the folded product) -> the local is set to the constant at the start
  of the function and again in the block, then `d = d << 1` (UnkStruct_0210beb4::func_ov129_0210926c).
- A constant built in two instructions (`mov r, #0x4000; add r, r, #0x4000`, or `mov` then `sub`) and then stepped in a
  loop -> `s32 v = 0x4000; v += 0x4000;` with the step `v += c`, in a plain `for (s32 i = 1; i < 8; i++)` with the next
  values computed at the end of the body; a `do { } while` with the counter set earlier folds the sum.
- A constant kept in one register for a product before the loop and one at the loop's end (`sub r, k, x, asr #4`) -> `v
  = -0x1000;` then `v -= x >> 4;` in two statements, not `-0x1000 - (x >> 4)`.
- A constant kept in a register and then `add rX, rC, #n` into the running value, the sum of the two a smaller constant
  -> one running local, set to the first constant, used in the first call, then `x += n`; each case of that switch
  declares its locals at the top of the case (UnkStruct_02138f3c::func_ov130_02132dfc).
- Two sums of a constant and a call's result, the constant in registers before the first call -> `x = y = -2;`, then `x
  += f(); y += f();` (UnkStruct_020d5a10::func_ov128_020d8390, UnkStruct_020e7260::func_ov129_020e9bf0, where the limit
  is also read again inside the loop).
- A constant set again in an arm where the local already holds it (`movlt r2, #2048` after `mov r2, #2048`) -> the local
  is declared with that value before an earlier if that joins again (`if (v2 < 0) v2 = -v2;`), not between that if and
  the arms; a value known only across a join is set again (UnkStruct_021483c4::func_ov050_02147618).
- A block of products in other registers, the last hi word and a constant set after them both in r0 -> the constant is
  set to its variable before the products (UnkStruct_020c3ab0::func_ov129_020c4ea8).
- A constant base kept in a register for both arms of a sign test -> set the result to it first, then step (`e = 0x4000;
  s32 q = f(c)->y; if (q < 0) e -= q; else e += q;`) (UnkStruct_020b2408::func_ov000_020b2408).
- Registers of the constants in the prologue follow the order of named pieces: splitting the shift pair (`v = (m -
  0x4000) << 16; v >>= 4;`) swapped the last two (UnkStruct_02127324::func_ov010_020f7f28).
- Constants set up before a loop in an order that depends on the loop's blocks -> statements after an if/else (where the
  two arms meet) change it: move a statement from before the if/else to after it
  (UnkStruct_020bcfc4::func_ov129_020bd2a8).
- The order of the address constants follows the first use of each table, and a value used twice is calculated where its
  last user stands -> move the users (`v10 = w >> 1;`) as a group to move the whole chain (func_ov000_0209b320).
- `mov r0, #1` / `mov r0, #0` of an inline not shared with flag variables of the same values -> the flags are set at
  their declarations, before the first call or test (func_ov010_021152d0).
- `add rX, rY, #0` after a stored zero -> the zero in a local that is stored and then added to in place (`z += n`)
  (UnkStruct_021330a4::func_v0).
- A spilled zero with a `mov r0, #0` of its own beside another local's zero -> it is set earlier than the other, before
  the tests above them (UnkStruct_020cbb38::func_ov128_020caae4).
- A zero that stays in one register across calls -> a second local for another value read before it (`s32 k = g->x; s32
  z = 0;`) (func_020492a0).
- A zero kept in a register and OR-ed with the first call result, where it folds to `orr #0` -> set the zero before the
  `if` that precedes the call; for `orr #0`, set it right before the call (getRotData_).

## Arithmetic And Products
- `add rD, a, b` with the operands the other way -> the order in the source: `b + m.x` and `m.x + b` differ
  (func_ov000_020ac288, func_ov000_020abcfc).
- `add r1, r1, ip` against `add r1, ip, r1` after a product, or the terms of product + base + member in the other order
  -> add in steps, `v = product; v += base; v += member;` (UnkStruct_02184c9c::func_v20, UnkStruct_02184c9c::func_v0).
- All rows equal but the registers of one sum -> build the sum in steps on one local, `v = a; v += b;`, or keep the
  first half in its own local (func_ov020_02130a54, func_ov088_02181864, func_ov042_0214d420).
- A field read, updated and masked, registers off -> mask both coordinates into locals first (`s32 v3 = f.y & m; s32 v2
  = f.x & m;`), then update the fields, the difference in its own local (func_ov010_020eacd8).
- A sum whose last operand comes first -> a local for the first part (`s32 v = a->x + b->y;` then `v + b->z`)
  (func_0200ace4).
- `(a + b - c) & m` as two statements gives `and r6, r6, m` (func_0200ace4).
- `and rX, sum, mask` where the plain expression gives `and rX, mask, sum` -> both sums in s32 locals first
  (func_ov000_020af30c).
- A masked sum whose operands come out in the wrong order -> the sum is a local of its own and the mask is applied on
  the next line, `x = a + b; x = (x & m) >> 12;` (func_ov000_020a0500).
- A sum of two squares compared against a limit -> built in steps, `v = a * a; v += b * b; v -= limit;`
  (func_ov010_020f3f30).
- A sum started in both arms of an `if` and finished differently -> two statements in each arm (`v = a + b; v += c;`);
  one statement per arm changes which locals take the low registers (UnkStruct_02179398::func_ov071_02176a20).
- Members loaded in another order than their uses, the sums after them -> each sum in the declaration of its own local,
  in the order of the loads, and a product's sum in two steps (`v = a * 5; v += b;`) (UnkStruct_020ee918::func_v0).
- Two shifted members joined with a constant, the two loads in each other's registers -> the last `orr` operand first:
  `(b << 16) | ((a << 24) | K)` (UnkStruct_02124f7c::func_v9, UnkStruct_020c2740::func_ov128_020c2a14,
  UnkStruct_020c3ab0::func_ov129_020c3d84).
- A sum of a global and a shifted difference compared with a member, its three loads in rotated registers -> the shifted
  difference first (`((m - k) << 12) + g`; UnkStruct_0213473c::func_ov015_02131dbc).
- A sum of two members compared with a third, its loads in r2, r1, r0 where they come out rotated -> a local for the sum
  (UnkStruct_0213473c::func_ov015_02131dbc).
- All components loaded and stored before the sums -> assign the vector, then add each component (func_ov000_020ac7bc).
- The second sum's square and difference made among the first sum's products -> both in locals before the first store
  (UnkStruct_020b7a10::func_ov127_0209cb3c).
- A member loaded before a product and again after a store, the second difference made after the store -> both
  differences first, in the parameters themselves, then each product through an inline with s64 parameters and its sum
  in steps (func_ov000_020b8ca8).
- A product whose factor `m - 1` and result have each other's registers -> a local updated in place (`z = m - 1; z *=
  p->f;`) and stored (UnkStruct_021330a4::func_v0).
- A product of a product finished late -> no local for the inner product; write it in the outer expression
  (func_ov010_0210efdc).
- Rounded products nested in one another whose loads are spread through the block -> an inline `s32 f(s32 a, s32 b)`
  around the product, not the macro directly (func_ov010_020fcacc, func_ov010_0210db78, func_ov010_0210efdc).
- A product's two loads in the wrong order or in each other's registers (a table base in r2 and the second factor in r3)
  although the operands are right -> the product through an inline `s32 f(s32 a, s32 b)`; the first argument is loaded
  first, the table member first (func_ov000_020b16a0, UnkStruct_0218972c::func_v20).
- A member of a product loaded after the table value, its other factor -> the product through an inline, the table value
  its first parameter (UnkStruct_020db350::func_ov128_020d9dec).
- Products through an inline function and through the macro set up the sign words of their operands in a different order
  before a loop; values in locals of their own (`v3 = mul(y, c);`) and an in-place update (`x -= x0;`) go with the
  inline (func_0200b8c8, func_0200c7d4).
- `umull` and two `mla` in a loop, with `asr #31` of the factors before the loop -> an inline with s64 parameters around
  the product, the factors halfword locals set after the counters (func_ov010_020f73d8).
- Everything equal but the operand order of a few `smull`, and swapping the factors moves the registers -> swap the
  factors and put the cast on the second one: `a * (s64) b` (Unk021395d0::func_ov130_021377e8).
- `smull` with the factors swapped -> the first factor in a local (`v = table[i]; x = MUL_FIXED12_ROUNDED(v, n);`)
  (UnkStruct_020e1544::func_ov128_020deda4).
- A product scaled in a second statement (`v = f(..); v = v * 9 / 10;`) takes a lower register
  (UnkStruct_020e1544::func_ov128_020deda4).
- `smull`/`umull` with the call result as the 64-bit operand first -> the result in an `s64` local, `s64 r = f(x, y);
  s32 w = (s32) ((r * k + 0x80000000LL) >> 32); w += v;` (func_ov054_021612c8, func_ov054_02160d10).
- `adds r, acc, v` / `adc r, hi, v, asr #31` with the accumulated s64 first -> the sum so far in its own s64 local and
  the last term added in the next statement, or the last term read through `cond ? x : x` (getScaleData_).
- A rounded product that replaces its factor -> assign it back to the factor, `b = MUL_FIXED12_ROUNDED(b, k);`, and
  update the table element through a local, `s32 z = t[i]; z -= b; t[i] = z;` (func_ov000_020a1a1c).
- Rounded products made in declaration order, before the sums that use them, not inside the sums -> assign each product
  to the variable that held its first factor (`s32 v8 = table[i]; v8 = MUL(v8, v7);`); a product in its own new variable
  moves to its first use. The same for the angle and the length when two objects are handled one after the other: one
  variable, assigned again for the second (UnkStruct_020f0ae8::func_ov129_020f46bc). The order of these statements
  decides which table load has which register; the `adds`/`adc` pairs fix the order of the products, so only the loads
  can move. Check also which product goes in which sum (cosine with sine).
- A difference of two table entries made before the other factor's index, its product in another register -> one local
  set to the difference and then to the rounded product of itself, shared by the products in a row (`k = a - b; k =
  MUL_FIXED12_ROUNDED(k, t); m = k;`; UnkStruct_020b2408::func_ov000_020bbbdc).
- Rounded products: the `adds`/`adc` pairs come in source order. The first pair for the product used once and the second
  for the one used again later -> write them in steps (`p.x = a * b; p.x -= c;`), since a shared product inside one
  expression is made first; keep the shared product in a local to change its register
  (UnkStruct_02184eec::func_ov090_02180bf4).
- The product's operand loaded before the global of the next statement -> the rounded product in a local first, then the
  global updated, then the sum (`v = MUL_FIXED12_ROUNDED(a->x, f); seed = ...; e->x = v + ...;`); one local reused for a
  following product too (SPLEmitter_EmitChildren).
- A constant of a 64-bit rounding made before some loops only, or two constants folded where they are added one by one
  -> step statements after the product: `s32 v = (s32) (... >> 32); v += a / 2; v += 0xe000;`; a limit also used in the
  sums is a local (UnkStruct_02185244::func_ov090_02182cac).
- A table value loaded once and multiplied twice later -> `s16` locals for it, read before the first product, with
  `MUL_FIXED12_ROUNDED(constant, value)` (UnkStruct_02127324::func_ov010_020f7f28).
- `mul` of a table halfword where a twin product is `smulbb`, the product in the register of the index before it -> the
  value in a local, multiplied in its own statement: `s32 v; v = t[i]; v = v * 0x60U;`
  (UnkStruct_021821b4::func_ov088_0217eee8).
- Two table halfwords used in several products, the second one's register taken by the first product -> `s16` locals for
  both (func_ov130_02125c28).
- The masked result of a call stays in r0 and its product with a kept value is made in r1 (`mul r1, r0, r8`) -> a local
  for the call's result, the shift and mask in the product (UnkStruct_0210d5cc::func_ov129_0210dfb8).
- A rotation (`x * c + z * s`, `x * s - z * c`) whose two products are combined before the later uses -> `s16` sine and
  cosine locals and each result built in steps, `s32 a = x * c; a += z * s;` (UnkStruct_020f601c::func_ov010_020f601c).
- Two rotations that share two products -> step statements for each sum, `s32 x = MUL(a, c); s32 p = MUL(b, s); x -=
  p;`, and the second rotation's statements after the first result is stored (UnkStruct_02184c9c::func_ov090_0217f82c).
- Two fixed-point products added to a vector -> the arguments computed into locals, the second product written first,
  and the sums `+=` and `-=` on the members (func_ov054_0215f400).
- Products of two table values stored into a class object -> each product in two steps, `s32 x = t[i]; x *= k;`
  (func_ov086_0217e054).
- An address sum and a constant kept across an abs value, one more register saved -> the abs is the argument of the
  product (`f(v < 0 ? -v : v, t)`), not a local changed by an `if` (func_ov010_0210efdc).
- `cmp rX, #0; rsblt rX, rX, #0` of one abs value and `subs; rsbmi; movpl` of others, the differences in the wrong
  registers -> one inline `return a < 0 ? -a : a` for all of them, not `if (a < 0) a = -a`
  (UnkStruct_020c5f08::func_ov129_020c6b74, UnkStruct_020c8224::func_ov128_020c51b4).
- `rsblt rA, rB, #0` then `movge rA, rB` is `v = x < 0 ? -x : x`; `mov rA, rB` ahead of the compare is a copy followed
  by an `if`.
- Absolute value of a member of a local pair (`rsbmi`/`lslmi`/`asrmi` in place) -> `if (d.x < 0) d.x = -d.x;` on the
  member, not an inline; values used last (the limits) are also written last, which changes which of them the loads
  start with (func_0201ed98).
- A squared absolute value -> both absolute values are locals of their own, `s32 a = d.x < 0 ? -d.x : d.x; s32 b =
  ...;`, and the product takes the two locals (func_ov046_02147a18).
- Two absolute differences of table entries loaded together -> the four entries read into locals first, then the two
  differences with their own `if (a < 0)` (UnkStruct_0218ba40::func_ov109_02189c28).
- `subs; rsbmi; sub rD, a, b` and later `subeq rD, rD, #k` / `addne rD, rD, #k` in the same register -> the second
  difference is computed before the first one and its `if (v < 0) v = -v`, and each arm of the outer `if` has its own
  local (UnkStruct_0217c6b8::func_ov077_0217a3d8).
- `4096 - v` made between the compare and the moves of an abs value -> a local for it before the abs values, each abs
  value in a local of its own (UnkStruct_020c2740::func_ov128_020c39d8, UnkStruct_020c3ab0::func_ov129_020c4ea8).
- Two halves whose signs are fixed under conditions interleaved -> a local for each, both divided first, then the two
  `if`s.
- A quotient by ten made twice, the second multiplied with `smull` -> `n % 10`, not `n - n / 10 * 10`
  (UnkStruct_02105e3c::func_v9).
- A bit cleared with `mvn r, #0; sub r, r, b; and` -> `x &= -1 - b`, not `~b` (UnkStruct_020b2408::func_ov000_020b6ecc).
- `lsl r, v, #1` then `rsb r, r, #0` of a loaded value, in other registers than `-(v * 2)` gives -> `-2 * v`
  (texmtxCalc_flagR_).
- A subtraction `x - (n * k + c)` made first and into the argument register, before the call's table address -> `x -= n
  * k + c;` on the local itself, then the call (UnkStruct_020bfab8::func_ov129_020c06dc).
- `orr r1, r0, r1` where the call's result is the first operand -> `k = f(); k = v | k;` before the next call
  (UnkStruct_02110428::func_ov129_02111c24).
- Two loads, then the second value's `asr` after the sum it is compared with -> the local of the sum's input is
  multiplied in place first (`b *= 16; e = b + 56;`), and the locals are declared `f, b, c, g, e, h`
  (UnkStruct_020cbb38::func_ov128_020c9ec8).
- A negated table value subtracted by `rsb; sub`, not folded into an add -> loaded into a local, `x = -x;` in its own
  statement, then `x = w - x;` (UnkStruct_020b2408::func_ov000_020b0714).
- A negated limit added later as `add` -> name it in a block, `s32 n = -e; if (g > n) { *a = f + n; }`, with the product
  through an inline (func_020437f4).
- `add rD, product, rX, asr #1` although `rX >> 1` is also kept -> the second shift goes through an inline that shifts a
  member in place and returns a reference (func_ov010_020f73d8).
- A value shifted once for a local and once inside an `add` with a shifted operand -> shift it where it is loaded (`s32
  v4 = table[a] >> 12;`) (func_ov000_0209b320).
- `add d, rX, rY, asr #n` where rX is never written, so that a local looks unset -> a value shifted twice and added to
  itself in two statements: `b = y >> n1; b += b >> n2;` with n1 + n2 = n.
- `lsr r5, r7, #12`, `bic r7, r5, #15` with the loaded value in r7 too -> one variable changed by compound assignments
  (`n >>= 12; n &= ~0xf;`); `n = (n >> 12) & ~0xf;` makes it two values that can get two registers.
- Several fields taken from one parameter with shifts, all shifts before the first masks, the last shift written to the
  parameter's own register (`lsrs r5, r5, #24`) -> that field goes back into the parameter (`a >>= 24;`), not into a new
  local (func_ov000_020b5d7c).
- A shift of a local that is also the product (`mov rN, #32; lsreq rN, rN, #1; mul r0, rN, r0; mov rN, r0`) -> the same
  u32 local set, shifted in an `if` and multiplied (NNSi_SndCaptureStart).
- A value's add (`add r1, r1, #0x1000`) done after a product has been started, the product's high half left in a high
  register -> the add on its own, before the product's statement, with a cast to the value's own type (`u = (s32) (u +
  0x1000);`), not `u += 0x1000;` (func_ov013_021346c8).
- `mov r3, #0; sub r3, r3, ip` of a halfword, and an `asr`, a `lsl` by 16 and an `add ..., asr #16` apart from each
  other -> s16 locals changed in steps: `d = 0; d -= v; ... d >>= a; d += b;` (UnkStruct_020cd5c8::func_ov010_020cda1c,
  UnkStruct_020ccb50::func_ov010_020cccf8).
- A `u16` computed in several steps with the constant loaded after the first ones -> one variable assigned step by step
  (`d = k - x; d = c - d; d &= 0xfff0;`) (Unk020ba33cA::func_ov000_020baefc, Unk020ba33cA::func_ov000_020bb010).
- A scaled random value in lr and a byte member loaded after it in ip -> the sum `r + k` in the local itself, not a
  local without it (UnkStruct_0213746c::func_ov019_021329c0).
- A shift that another local already holds is done again for a later call and compare -> the later ones shift the
  unsigned value, `(u32) v << 16` (UnkStruct_02148004::func_v0, UnkStruct_0218509c::func_v0).
- A masked halfword index made apart from the unmasked one -> the mask written at each use, no local for it
  (func_ov000_020b3924).
- `lsl #28; add asr #16` of a four-bit field, the product added to it in the wrong register -> `(s16) (field << 12)`
  added to the product, the member its first factor (UnkStruct_0218a710::func_v0).
- `and #7; lsl #16; add .., lsr #4` -> a `u16` local scaled by 12, `u16 v = f() >> 16 & 7; x + (v << 12)`
  (UnkStruct_02148a5c::func_ov048_02148450).
- `lsl #4; lsr #16` of a difference, the address sum of its store before the `sub` -> `(u16) ((a - b) >> 12)` in the
  store, not `<< 4` in an unsigned local (UnkStruct_020b2408::func_ov000_020bbbdc).
- `and #255; and #15; ... orr lsl #4` -> a 4-bit field (MBi_CommParentRecvDataPerChild).

## Loops
- A loop with its test only at the top and conditional adds (`cmp; addne; addne; bne` back to the load) -> `for (;;) {
  if (*q == 0xfe) { break; } q += 3; j += 3; }` (UnkStruct_020b2408::func_ov000_020b3d00).
- A loop whose second condition is at the top of the body while the first is tested at the bottom -> `for (; A;) { if
  (B) { break; } ... }` (UnkStruct_020b2408::func_ov000_020b3d00).
- A loop with its test at the top and `b` back to it -> `for (;;) { if (cond) break; ... }` with the element indexed in
  full, not through a pointer (UnkStruct_020e1544::func_ov128_020deda4).
- A pointer sum made between a compare and its branch, after another test of the same byte -> the first test reads
  `p[(u32) j]`, then `q = p + j; if (*q == 0xff) { break; }` (UnkStruct_020b2408::func_ov000_020b3d00).
- A loop with no jump to its test, the first and the bottom test in different compares (`bls` / `bcc`) and a value made
  before it -> `if (0 < n) { do { … i++; } while ((u32) i < n); }` with the value's whole expression and the base
  address inside the loop (bindMdlPltt_Internal_).
- Lifted loops with a stepped pointer, a kept table address and `if (i < n) { do { ... } while (i < n); }` -> a plain
  `for` with the table indexed each time, `t[191 - i] = a; t[i] = t[191 - i];` (func_020076ac).
- Nested copy loops lifted as do-while with hand-stepped offsets -> plain nested `for` loops, the row and column offsets
  (`y * 8`, `x * 4`, the product) in locals at the level where they are computed and the block pointer stepped in the
  `for` header, `x++, v2 += 32`; the product local is `s32` (func_02014ec8).
- A loop that runs once and is still a loop with a counter and a test -> the limit is an unsigned array count and the
  counter signed, `for (s32 i = 0; i < sizeof(a) / sizeof(a[0]); i++)`; a literal limit folds the loop away
  (UnkStruct_021388a8::func_ov013_02134054).
- A search loop whose "wrapped around" test sits right after the index reset and before the found case -> an endless
  loop with `if (i == start) break;` inside the not-found branch (func_0207327c).
- A test before the end of a loop that jumps to the step, the body ending in `return` -> the body inside the `if`, no
  `continue` (one destructor copy at the step) (UnkStruct_0201a544::func_0201ab20).
- Two loops whose back edges both go to a compare before the first of them, that compare placed after a store instead of
  mixed with it, other values spilled -> one `for (;;)` with `if (d == 0) { ..; break; } else if (d > 0)` inside, each
  branch ending in its own `if (p == e) break;` (UnkStruct_020e1544::func_ov128_020de024,
  UnkStruct_020f53e4::func_ov129_020f7ccc, UnkStruct_020f0ae8::func_ov129_020f3978, where an `if`/`else` for the end,
  not a ternary, sets its stack slot).
- A `mov` of the counter's 0 at a loop head, the loop branching back to after it -> the copy is made once: a stored
  constant (`p[i] = 0`), not `j = i`.
- A zero set up after a loop counter and stored in the loop, then used as the next loop's counter -> each loop starts
  its own counter with 0 and the stored value is the literal 0 (func_ov025_02140004).
- A stored zero that shares its register with the loop counter, not made before the loop -> the stored value is the
  counter itself, `data_0208b084 = i;` (func_0201e944).
- The zero stored in a loop and a local that starts at zero share one register, a copy of the index's zero made after
  the last store before the loop -> literal zeros in and after the loop, and `s32 v = 0;` after the loop
  (UnkStruct_02151d88::func_v0).
- A spilled flag loaded inside the first loop as the zero it stores, its store next to the counter's `mov rX, #0` -> the
  flag is first set after that loop, in a chain (`m = v = 0;`), and the loop stores 0
  (UnkStruct_020ee5b0::func_ov128_020eeeec, func_ov129_02106a18).
- The same zero stored to several stack slots before a loop and loaded back as call arguments -> plain literal `0`
  arguments, made once before the loop, not a local array of zeros; each loop has its own counter and pointer
  (func_02009560).
- A sum started from a copy of the loop counter's zero (`mov fp, r7`) and stepped by a local each turn -> no sum in the
  source, `e * i` at its uses (UnkStruct_020cbb38::func_ov128_020caae4).
- Two values that step by 32 in the outer loop, the second after the first -> no counters of their own: both from the
  loop variable inside the loop (`p = base + i * 32 + o; v = v1 + i * 32;`), every local declared at the top
  (UnkStruct_020dbc74::func_ov129_020dbd48, UnkStruct_020ce2dc::func_ov128_020ce398 and func_ov128_020ce444).
- A constant start value kept in a register (`add r0, r5, r0, asr #1`) instead of folded into the sum -> `c += (s16) (x
  >> 1);` with the cast; the loop's other values from `i` (`i * 6144`), not counters
  (UnkStruct_020d0f3c::func_ov128_020d14b8, UnkStruct_020e0b50::func_ov129_020e0f44).
- A value summed in each turn of the outer loop in a stack slot after the counter, other stepped values in registers
  below the counter -> products of the counters (`i * k`, `j * 256 - 384`), no stepped variables; their order follows
  the lines (UnkStruct_020c2740::func_ov128_020c39d8, UnkStruct_020c3ab0::func_ov129_020c4ea8).
- The first value of a stepped loop variable stored after the branch that skips the loop, not before its compare -> a
  product of the counter in the condition (`d + h * 3 >= e`), no stepped variable
  (UnkStruct_020b2408::func_ov000_020b4d94).
- A loop storing `i * n` to a word array and passing `&block[i * n]`, with two registers each stepped by n (`add r8, #n`
  and `add r7, #n`) -> the block indexed as rows (`((u8 (*)[0x400]) p)[i]`) and the word `i * 0x400`; no running offset
  variable (func_02047d48).
- `asr #4; add lsr #27; lsl #11` of a value stepped by 0x10000 -> `(s16) ((i << 16) / 32)`, no second variable stepped
  in the loop (func_ov129_02106a18).
- A register stepped by 64 beside one stepped by 0x4000, the second used only after the loop -> one variable stepped by
  0x4000, `v >> 8` passed to the inlines in the loop (UnkStruct_021863d8::func_ov097_021863d8).
- A counter that is kept up but not read in the loop -> the source indexes with it (`n = &table[j];` ... `j += 4;`) and
  a pointer is stepped beside it in the output (func_0200dc48).
- A pointer stepped once per turn, right but for its register -> index it with the loop counter, `p[i]`, not `p++`
  (func_ov011_0212cfe4).
- Two addresses stepped by a loop in higher registers than a masked and shifted value made before it -> index both
  arrays with the counter and write the mask and the shift inside the loop, no pointer locals
  (UnkStruct_020a1d3c::func_ov052_02152cbc).
- A loop reading an element and the next one through full offsets from `this`, no base pointer made before it -> one
  counter declared first and shared by the loops, the next element as `(array + 1)[i]` (UnkStruct_02188844::func_v0).
- A loop over an array member with both `add r, p, #off` outside it and `[base, index]` inside -> a local pointer to the
  array set before the result variable and declared before the counter (MBi_CommParentSendBlock).
- A field array in `this` stepped by its element size, its address made among the values loaded before the loop -> a
  declared pointer, `T *p = mUnk_NN;`, before those locals, `for (...; p++, i++)`; the increment order follows the two
  in the for (UnkStruct_021446e4::func_v0).
- A loop over an array inside a struct whose start, limit and zero come in the order zero, start, limit -> index the
  array itself: `l - j->arr` and `l->next >= &j->arr[6]`, no locals for the start and no address of the member after the
  array (func_02048204).
- A loop limit whose register is taken before that of a byte read ahead of the loop -> the limit in the loop condition
  (`e < b->n`), not in a local, and the body writes `f[e].x`, not a stepped pointer (func_02078f50).
- A load that takes the register after the address of its store -> the store names the element (`f[e].x = y;`), not a
  pointer set before it (func_02078f50).
- A loop's limit member kept in a register and used after the loop without a load, also over calls -> a local set both
  before the loop and in its step: `for (i = 0, n = mUnk; i < n; i++, n = mUnk)`
  (UnkStruct_020e6094::func_ov128_020e7c00).
- A loop's shift made once before it and stepped -> `(s32) ((u32) v << 8)` at the call, and the loop end in a local made
  from the pointer (UnkStruct_020f601c::func_ov010_020f631c).
- The end of a pointer loop made from the pointer itself (`add r2, r3, #36`) -> a local `end = p + 18` set after the
  pointer (UnkStruct_020f601c::func_ov010_020f60f0).
- A counter's copy to the stack stored before the index's zero -> both set in the `for` head (`for (u = t, i = 0;
  ...)`), and a segment length used only for the step in a local of its own (UnkStruct_0201a544::func_0201a834).
- `for (j = 0, g = x; ...)` against `g = x;` before the loop: with the step start first, the address of x is kept off
  the register of j (func_0201f624).
- A loop counter in another register -> declared in the `for` (UnkStruct_020b2408::func_ov000_020b1194).
- A counter kept on the stack -> the pointer stepped before the counter in the loop header (`g++, i++`), the counter
  variable shared with an earlier loop (UnkStruct_020b2408::func_ov000_020bc884).
- One stepped pointer's `add` between the counter's step and its compare, the other's after the compare -> the pointer
  steps are in the `for` increment, after the counter's (func_ov000_020b16a0).
- The counter of an inner loop set before the values worked out ahead of the loop -> set it as a statement before them,
  not in the `for`.
- A step value computed before the stores of the body -> its statement first in the body
  (UnkStruct_020cc2e0B::func_ov010_020cc6b0).
- A limit kept on the stack -> a local set with the pointers (UnkStruct_020cc2e0B::func_ov010_020cc6b0).
- A row number kept as a counter of its own (+4) and the bases `this + N` added again in every outer iteration -> the
  row spelled out at each use, `p = &a[c * 4]`, `t[(c + 1) * 4 + l]`, no local for it
  (UnkStruct_020c2740::func_ov128_020c2a14, UnkStruct_020c3ab0::func_ov129_020c3d84).
- Two coordinates of a nested loop, the parts made from the outer counter not taken out of the inner loop -> both made
  in the inner loop from the parameters (`s32 y = b - 1 + i;`, `s32 y = b - k + i;`), no counter beside `i`
  (UnkStruct_020f53e4::func_ov129_020f7c50, UnkStruct_02110428::func_v18, UnkStruct_020e90c0::func_v18).
- `d += 16` folded into the calls of the loop after it, where it should stay before the loop -> a second local `e = d;`
  for the loop (UnkStruct_020e41d4::func_ov129_020e46ec).
- The shifts of a 16-bit loop value and of its limit mixed in another order -> the limit in an s32 local (`h = (s16) g;`
  with g an s32 set from `(u16) (k + 0x170)`) and the loop on a u16 copy of the start value
  (UnkStruct_020b2408::func_ov000_020b0714).
- A halfword read in a loop kept on the stack and also copied to the next turn's register, both used after the loop ->
  the next turn's variable is an s32, the halfword a u16 declared before the loop (func_ov010_020f73d8).
- A local that takes its register before the sum of a loop run twice in the function -> the loop written out with a
  declared local for the sum, not an inline (func_0204c114).
- Two products of a loop summed at the end -> the value whose sum is finished first is written first, each product in a
  local of its own (`s32 p2 = ..; y = p2 + a; s32 p1 = ..; x = g - (b - p1);`); sums used before the loop even when it
  does not run are locals set before it (UnkStruct_0201a544::func_0201ab20).
- A 64-bit product of a stepped value replaced by a running 64-bit sum (`adds`/`adc` of two stack pairs per turn) while
  the stepped value itself is still updated -> a plain `for`, the product written after the step at the body's end and
  once before the loop.
- A mask made before the loop and one of its bits tested again inside it -> the masked value is a local declared inside
  the innermost `if`, tested with `v & 1` (func_ov129_020d0d8c).
- `mov sl, r1` for a parameter that is then replaced in the loop -> copy it first and assign it (`s32 v1 = a; ... a = v1
  - 1 + j;`) (UnkStruct_020f53e4::func_ov129_020f7c50).
- `add r0, r0, #1` of an index inside the loop where it comes out before the loop -> the index is a local of the inner
  block (`s32 n = (i >> 4) * 2;`), its value plus one written in the read (func_ov130_02125c28).
- A register set to 0 early and added once to a length (`mov r9, #0`, later `add r1, r9, r8`) -> a running position: `n
  = 0; ... copy(p + n, m); n += m; ... copy(p + n, 2)`; an `and #255` in its place means a wrong cast.

## Branches, Conditions And Switches
- A predicated short arm in front, then one branch over the long arm that keeps its branches -> `if (long arm) else
  (short arm)`, the long arm written first; with the halves the other way two branches come out (func_ov054_02164744,
  func_0201f624).
- `if (p == 0 || p->next == 0) { p = def; } else { p = p->next; }` gives a branch over a `mov`; setting a default first
  gives a conditional `mov`.
- A branch over two plain moves where predicated moves would do -> a `switch` with the constant case first and the empty
  `case 0:` next to `default:`, not an if chain (func_ov010_02106c04).
- `b - cmp 0, beq; cmp 2, beq; b` chains -> `switch` with those cases (func_020492a0).
- A chain of `cmp rX, #0/#1/#2/#3` with `bne` to the next test, and one `and rX, rX, #255` before it -> `if`/`else if`
  on a u8 local holding the bitfield, not a `switch` (SPLDraw_Billboard).
- A compare with a case that only branches to the default -> list the case next to `default:` (func_ov010_020fcacc).
- A short last arm behind its own branch where it would be predicated, both arms returning -> the arms are in a `switch`
  case; the long arm returns, the short arm breaks, and `return` follows the switch
  (UnkStruct_020c8224::func_ov128_020c5e28).
- A `switch` case that reuses the shifted switch value as an index (`add r0, r2, r0` from `lsl r0, r3, #2` before the
  compare) -> index with the variable, `a[x]`, not with the case number (UnkStruct_0212db78::func_ov011_0212d154).
- `cmp rX, #0; beq` and then the same `cmp` again for a conditional store -> the value tested in both the outer and an
  inner `if` (UnkStruct_020b2408::func_ov000_020b0714).
- The first of two joined tests branches to the second compare, not past it -> one BOOL set from the first, overwritten
  by the second inside `if`, then tested (func_ov010_02106c04, func_ov010_0210efdc).
- A conditional branch after a predicated store (`strlt; blt`) into an else chain -> `a && b` in one condition, not
  nested ifs (func_ov010_02106c04).
- A member loaded once for two compares and again for its own update, both branches of the first `if` going to the
  second compare -> `if (m == 0 && b) ... else if (m != 0) m--`, not a nested `if`
  (UnkStruct_0213473c::func_ov015_02131dbc).
- One compare whose predicated stores and moves stand on both sides of a store of the compared value -> a single `if`
  after that store, the value and the result changed inside it (UnkStruct_020a1d3c::func_ov054_0215e46c,
  UnkStruct_020a1d3c::func_ov052_02152cbc).
- Late `return`s that branch to the end -> a nested `if (a && b) { ... }` (UnkStruct_020b2408::func_ov000_020ad690).
- Failed tests that branch to one shared `return 0` at the end, where early returns give a conditional return at each
  test -> nest the tests (`if (a < 0) { ... return 1; }`) and put the single `return 0` last (func_01ffdbb8,
  func_01ffdd88).
- An early return where a later part of the function runs without it -> a large `if` that ends before the last part, not
  around it; the larger `if` gives `popeq` where this gives `beq` to that part (NNS_G3dDraw1Mat1Shp).
- The end of the function written out in both arms -> a `return` at the end of the first arm
  (UnkStruct_020c2740::func_ov128_020c39d8, UnkStruct_020c3ab0::func_ov129_020c4ea8).
- The last block of a function, inside an `if`: an address sum stands before a store that comes out in front of it ->
  the block ends with a `return` of its own (UnkStruct_020a1d3c::func_ov000_020a1d3c).
- A last constant in r0 and the base of its store in r1 (`mov r0, #1; strb r0, [r1]`) -> the function returns that
  constant; check whether callers test the result, and a table of member functions that casts the entry names the return
  type (func_ov127_0209ec2c, UnkStruct_020e0590::func_ov008_020e05ec).
- A compare whose flags nothing reads, at the end of an `if` block -> the block assigned the value the variable already
  has; write the assignment, only the last compare survives.
- A compare whose flags nothing reads, then `b` to the end -> an if that only sets a local not read again, with an else
  if on that same local (`if (a < b) { r = 0; } else if (r == 1) { r = 1; }`), in the first arm of the if
  (UnkStruct_0213250c::func_v61).
- `movne rA, #1` / `moveq rA, #0` (or `moveq #1; movne #0`) then `cmp rA, #0` inside a chain of conditions or before a
  branch, or a chain that ends in one compare against zero -> an inline returning a `BOOL` (func_ov010_020fcacc,
  func_ov000_020ac7bc).
- Zeros loaded on each failed part of a test, then `cmp r0, #0` (`ldreq r0, [sp]`, `movne r0, r4`) -> the test is an
  inline function with `return 0` for each part and `return 1` at the end (Unk020a70a0::func_ov000_020a70a0).
- `x == 4 ? 1 : 0` tested `!= 0` keeps a zero in each stack slot (UnkStruct_0218efd4::func_ov116_0218d298).
- A 0/1 value in the other order -> `switch` with the default first, stored from an s32 (UnkStruct_02138bc8::func_v6,
  func_ov010_0211fc24).
- A 0/1 value of a compare whose 0 arm is predicated first (`movle #0; movgt #1`), or a flag tested in several places
  with both arms stored (`movne/strne/moveq/streq`, 1 and 0 swapped) -> a `?:` between two enum values, the 0 value
  first: `a <= b ? E_0 : E_1` (UnkStruct_021284e8::func_v0, UnkStruct_02178264::UnkStruct_02178264, NNSi_SndCaptureStart).
- `movne r9, sl` after `movne sl, #0` -> one variable copied from the other (`s = 0; o = s;`) (func_020496c0).
- `a ? b : 0` shape with two `bne` -> `d = !c && b != 0;` (func_020496c0).
- `ldrne rN, [sp, #n]` / `ldreq rN, [pc]` with a shift several instructions later -> a `?:` in one variable and the
  shift in a second after the next assignment (UnkStruct_020e67ec::func_ov008_020d0a58).
- A first difference taken as its own value before a later limit is loaded (`sub` before the table load, its `add` after
  it) -> a local set by a conditional with two equal arms, `t = a ? x - l : x - l;` (func_0200b104).
- Two members masked in place, the first stored after the second -> the first in a local reassigned by a conditional
  with two equal arms, `q = v.y; x = -q; q = b ? q & M : q & M; v.x &= M; v.y = q;` (UnkStruct_020b2408::func_ov000_020aef4c).
- A table value tested after it is read -> read in the `if` itself, not into a local before
  (UnkStruct_020b2408::func_ov000_020aef4c).
- A flag (`hd & 32`) computed after the calls where it should be kept in a saved register before them -> an equal-arm
  conditional on that flag (`c ? x : x`) applied to a value read between (func_0207eeb4).

## Types, Casts And Narrowing
- `and #255` or a `lsl #16; lsr #16` pair at each call, not moved out of a loop, or a value cut to 16 bits just before a
  call with the cut not repeated in the loop around the call -> the callee's parameter is u8 or u16, not a cast at the
  call or in the local, which give other registers and another stack size (func_ov000_0209eefc, called by
  func_ov000_020abcfc; func_ov000_020a9cf4, called by func_ov000_020a7818; `PM_GoSleepMode` calls `PMi_SendSleepStart(u32 a,
  u16 b)`).
- A stack argument kept in a register is loaded as a whole word whatever its width; the missing narrowing where it is
  passed on shows that the parameter is already narrow (func_0200d578).
- A caller that passes a word with no `lsl`/`lsr` to a function that reads it with `ldrh` from the stack -> the
  parameter is `u32` and the function reads its low half; matching the caller needs the type changed in the callee
  (UnkStruct_0212db78::func_ov011_0212d154).
- `ldrh` of a stack argument in the callee and `lsl #10; asr #16` in the callers -> the parameter is `s16` and the
  callers pass `x >> 6` (Unk020f8e78::func_ov010_020f9434).
- `mov r3, r2` of a parameter at the entry, the caller holding the argument as a `u16` -> the parameter is a `u16` and
  the function assigns it again later (Unk020ba33cA::func_ov000_020baefc, Unk020ba33cA::func_ov000_020bb010).
- The packed write from bitfields, where a compare (`cmp rX, #2`) has to stay after the store -> the inline's parameters
  are an enum type (or u32), not s32 (SPLUtil_SetTexture).
- `lsl #10; asr #16` of a member, its registers in each other's places -> `(s16) (x >> 6)`, and `(s16) (x >> 7)` for
  `lsl #9`; kept in a local, the local is the `s16` and the stores cast it to `(u16)`
  (UnkStruct_0215fed0::func_ov054_0215fed0, UnkStruct_021702c8::func_ov054_02165cb8).
- `lsl #24; asr #16` of a masked field, its sums in rotated registers -> an s16 local set from `(field) << 8`, not
  shifts written out (func_ov010_020e9018).
- One more `lsl #16`, `asr #16` in a chain of 16-bit sums -> a sum in steps on an `s16` local (`l = x - k; l -= j;`):
  each step cuts the value again; one long expression cuts it once.
- `sub r3, r3, r5, asr #16` next to a later `asr r5, r5, #16` -> an `s32` local cast to `s16` at each use.
- 16-bit sums done as two chains mixed together -> one expression per value with a `(u16)` cast on each step, not one
  local per step (UnkStruct_020b2408::func_ov000_020b0c48).
- The `and` of two halfwords kept without a truncation but later passed as a `u16` -> `h = e; h &= f;`, not `h = e & f`
  (Unk020ba33cA::func_ov000_020bb124, Unk020ba33cA::func_ov000_020bb250).
- A halfword's last value kept in its first register -> `h -= 16`, not `h = (u16) (h - 16)`
  (Unk020ba33cA::func_ov000_020bb124, Unk020ba33cA::func_ov000_020bb250).
- A halfword compared with many constants, in the register of a temporary that is made later -> the local holding it is
  an s32, and the loop counter a u16 (`lsl`/`lsr` by 16 of the counter) (UnkStruct_020b2408::func_ov000_020aff70).
- `and` then `ands` with 255 on the same value -> the masked bit is cast, `(u8) (x & 1) == 0` (func_0201df90).
- A byte mask kept on a bit field (`and #255` early) -> cast it when read and adjust the sign right there, before any
  stores: `s32 v = (u8) x.f; if (v >= 8) v -= 16;` (UnkStruct_0218972c::func_v0).
- The index of a later loop and a sum beside it swapped (r5 / r6) -> the index is an `unsigned long`, the type of a
  subscript; `u32` and `s32` indexes are converted at each use and the converted value gets its own register
  (func_0200da60).
- A counter compared unsigned that is made before the loop as two values (an address of the loop kept in it while a
  constant address is moved out) -> the counter is `unsigned long`, not `u32` (func_0200a594).
- A small unsigned index used for several tables, taking its register before the loads beside it -> a `long` local set
  from the cast value, `long i = (u8) (a + b * 2);`; a `u8`, `s32` or `u32` index changes the registers
  (UnkStruct_02179398::func_ov071_02176a20).
- One element's address multiplied again at each use (`mla`) and one saved register more than needed, the index masked
  with `and #255` once -> the `u8` index goes into an `s32` local that all the member accesses use
  (UnkStruct_020d917c::func_ov129_020daccc).
- Locals compared through casts (`<= (u32) h`), in other registers than their declaration order gives -> give the locals
  the type of the compare and drop the cast, also when the cast names the local's own type (func_0200b104).
- A pointer passed as `(s32) p` to a parameter that should be a pointer, or the address of a loop's local built before
  each call with `add r3, sp, #n` -> the parameter is a pointer, not an s32 that gets a cast
  (UnkStruct_020d2264::func_v0, UnkStruct_020e67ec::func_ov008_020d0a58).
- Two tables four bytes apart, both indexed with the stride of one class -> two members of one array of that class; use
  its setter, `data_ov000_020cc14c[a].func_ov000_020a8de8_inline(x, y)`, the whole expression written as both arguments
  (func_ov000_020bffdc, func_ov000_020c090c, func_0201df90).
- Two byte tables one byte apart, indexed with `x * 2` -> an array of a two-byte struct indexed with `x`; the plain
  element type differs in registers from the `x * 2` form (func_ov054_02164a84).
- An index that needs `i + 1` in one place and `i` in another, or `[1].field` beside `.field` -> the array starts at
  another offset: move the array in the struct until every use is a plain `a[i].field`
  (UnkStruct_020b2408::func_ov000_020b6ecc).
- A load of a table entry moved out of the loop although the loop calls or stores -> the table is `const` in its
  declaration; the sine table is (UnkStruct_020d3018::func_ov129_020d3430).
- A difference of two table words kept over a call in a register that is not the one of a local -> the tables are
  declared `const` and the expression is written at every use; its register follows where it is first used again
  (UnkStruct_020ce2dc::func_ov128_020cfdf0).

## Calls, Parameters And Frames
- A callback call that also loads r1 -> the pointer type has a second parameter (func_ov000_020ac288). When r1 is not
  touched before the call, it is the first argument passed on (func_ov000_020b0678); a base address kept in r1 up to a
  call is the second argument (func_ov011_0212b2bc).
- A pointer loaded, tested, and called without reloading its register -> the callback takes the first argument still in
  `r0`; give the function pointer its real parameter instead of `(void)`.
- A value left in r3 (or the next argument register) up to a call through a pointer, with the pointer itself in ip ->
  the value is one more argument of the call (NNSi_G3dFuncSbc_SHP, NNSi_G3dFuncSbc_MAT).
- A block that leaves r0 alone up to a call with no arguments, `this` in r0 since the entry -> the callee is a member
  (UnkStruct_020b9ce0::func_v5). A call whose r1 is never set -> the callee has no parameter
  (UnkStruct_021330a4::func_v0).
- A call that looks like it has one argument less in a second arm: r0 can still hold the 0 stored to the stack just
  before, so the first argument is 0, not the other arm's value.
- A parameter register that nothing reuses although registers are short -> the parameter is passed on to a later call,
  also through a member pointer (func_02015294, func_02015b38).
- A second call with no load of its first argument -> it takes the result of the first call: a local (`r = f(0x1000, s);
  t = r; u = f(r, w);`) (UnkStruct_020b2408::func_ov000_020ad690).
- Argument registers rotated at one call -> compare the call with what the callee stores each parameter into; the
  arguments may be in another order (UnkStruct_020dbc74::func_ov129_020dd614).
- A call result tested and passed to the next call of a loop condition -> its own local, `while ((w = f(a, m, z)) != -1
  && g(c, m, w) != 0)`, while the size argument keeps its register (func_02008a6c).
- Arguments of a call prepared in pieces around two `cond ? a : b` arguments (`sub` and `eor` first, their `and #255`
  later) -> each piece in its own local before the call, the narrowing one in a `u8` local placed before the last
  conditional; the local of the first piece declared before the others (UnkStruct_0216cda4::func_ov054_02153604).
- The address of the second argument loaded before the address of the first one -> a `cond ? x : x` with the same value
  in both arms as that argument: the value is still worked out first (func_ov130_02123824; also the first argument, an
  address made before the stores that precede the call: Unk020f8e78::func_ov010_020f92ac).
- A value computed before the vector copy that precedes its call -> a local for the value (func_ov054_021581fc).
- A frame that nothing is stored to -> objects of a class with a destructor, default constructed and filled field by
  field, keep their stack slots while their fields live in registers; the slot sizes say which classes
  (func_ov054_02154b8c, func_ov054_02164744).
- `sub sp` larger than the spills by the size of a small class, nothing stored there -> the sums are members of local
  objects of that class (12 bytes for `UnkStruct_020391e8`), one object per use. A position kept in its own register or
  stack slot and read with both offsets is a pointer local to the member.
- 16 bytes of frame that nothing touches and stack parameters loaded after the first call, not at entry -> two pair
  objects with an empty destructor, one made from the parameters (`Pair q(d, e); p += q;`); a `+=` that reads the other
  pair through getters puts the two loaded values after the loop's stepped address
  (UnkStruct_020fc7e8::func_ov129_020fe63c).
- Many 8-byte frame slots above the locals that nothing writes, a sum made as `add rX, product, base`, `smull` inside a
  loop by values kept on the stack -> each pair is a local of a class with an empty destructor, in a block of its own,
  changed by inlines that return a reference to it (`f(g(t, k), x, y)`) (func_ov010_020f73d8).
- A class temporary in the wrong stack slot -> temporaries of calls made inside a static inline come after the
  function's own; put the call, its array or its vector in one (UnkStruct_020daaec::func_v0, func_ov129_0210a1ac).
- A pair passed by address sits in the frame above pairs declared later, below the pairs of later calls -> it is a
  temporary in the call (`f(&T(d, e), &h)`), and so are the copies passed to the later calls (`&T(t)`); temporaries come
  after all declared objects (UnkStruct_0210d5cc::func_ov129_0210dfb8).
- Temporaries passed by address are copy built from the member objects: `f(&C(m[0]), &C(m[3]))`
  (UnkStruct_0218972c::func_v0).

## Inlines
- The same two members tested twice with no load shared (and the index shifted again) -> two inlines whose index
  parameters have different types (`s32` and `u8`), one with a flag and one that returns the `&&`
  (UnkStruct_020dbc74::func_ov129_020dd614).
- A byte made from a byte with a special case, twice for the same pair of values -> an inline with a `u8` result and two
  returns, called at each compare (UnkStruct_020d917c::func_ov129_020da8c8).
- A masked member loaded before a table read that it is compared with -> the masked read is a static inline
  (func_ov010_02114e9c).
- A table entry address formed first and the field loaded from it (`add r1, base, c, lsl #4; ldr [r1, #8]`) where the
  direct index folds the offset into the literal -> an inline that returns the entry's address, `f(c)->y`
  (UnkStruct_020b2408::func_ov000_020b2408).
- A member's address at a small offset in each turn of a loop stepped in a pointer of its own -> the address from a
  static inline that takes the element (`&p->m`), `add r1, r8, #4` at each use (UnkStruct_020d2264::func_v15), or an
  element pointer used for that argument only (UnkStruct_021446e4::func_v15).
- A call's last address sum made without a copy (`add r0, r0, r7; add r1, r0, #2`, not `mov r1, r0` first) and the value
  moved to r0 after it -> a static inline that takes the address first and the value second and swaps them in its call
  (UnkStruct_020ee5b0::func_ov128_020efb20, MIi_CpuClear16).
- A call that builds a vector and takes the handle and scalars -> an inline helper that builds the vector and calls
  (func_02022890 from UnkStruct_02138bc8::func_v6).
- Constants loaded into registers and then used in arithmetic that could have been folded (`mov r2, #31`, `sub r2, r2,
  #31`) -> an inline that changes its own parameter step by step (`a -= 31; a *= b; a >>= 16;`), called with constants.
- Two paths of one function that each set a result and share their last `mov r, #0`, the other early failures keeping
  their own `movhi`/`b` -> each path is an inline returning the result, with an early `return 0` for the middle test and
  one `return 0` at its end (NNS_GfdAllocFrmPlttVram).
- Model file code (model set, model, material set, entry of a dictionary) -> small inlines for each step, the dictionary
  entry by index among them (a constant index folds to the fixed offset), one set of locals for all blocks
  (func_020207f4).
- Two fields loaded last-first (`ldrsh [g, #6]` then `ldrsh [g, #4]`), both before the stores to two global arrays -> an
  inline that takes the values, `f(2, g->x, g->y)` with `a[i] = x; b[i] = y;` in it; direct `a[2] = g->x;` keeps each
  load behind the store before it (UnkStruct_020b2408::func_ov000_020ad270).
- Members loaded ahead of three stores to one register, the stores in reverse of the loads (one load of the base
  pointer, then all loads, then the stores) -> an inline that takes the three values and stores them
  (UnkStruct_021702c8::func_ov054_02165cb8, UnkStruct_020f601c::func_ov010_020f60f0,
  UnkStruct_021863d8::func_ov097_021863d8; func_020514e8, func_02051870, func_02050b8c, func_0205103c).
- A register written with several fields packed by `orr`, a shift pair or a load between them earlier than a one-line
  expression puts it -> an inline that takes every field as its own argument, constants included (`inline(a->x, 0, 3,
  a->y, n >> 5, 0)`) (func_020514e8, func_02051870, func_02050b8c, func_0205103c).
- Fields loaded far ahead of their first use, between the steps of a packed register write (`ldrsh` of a factor, `ldr`
  of a pointer member) -> each is a local set before the write (`t = r->x; w = a->y;`), and the rounded product uses the
  local (SPLDraw_Child_Billboard, SPLDraw_Billboard, func_02051bf8).
- Two table entries at `i` and `i + 1` passed to a call -> the index is a local set before the other stores (`i = (x >>
  4) * 2;`), one shift shared by both (func_020514e8).
- Four pairs of writes built from corner values -> one inline for each register pair taking plain `(x, y)` s16
  parameters, called with `c - 0x1000` and `c + 0x1000` written out each time (SPLUtil_DrawXYPlane).
- A word that four fields are taken from in a late saved register, its fields in r1, r2, r3 after it, the mask of the
  word between the second and third field -> bit-field reads (`o->m`) passed as the arguments of one inline, no local
  for the word (func_ov130_02126780, func_ov130_0212632c, func_ov130_02125c28).
- Draw functions: runs of `lsl #16; lsr #16; orr ..., lsl #16` stored to `reg_G3_TEXCOORD` and `reg_G3_VTX_*` -> three
  inlines with `s16` parameters that cast to `(u16)` and store (a pair, a pair and a third value, a pair), the texcoord
  constants split into their two halves, the values in `s16` locals from signed members, no packed `u16` or `u32`
  locals, the last position in a local of its own (UnkStruct_0217db60::func_ov090_0217db60,
  UnkStruct_0217e9fc::func_ov090_0217e9fc, UnkStruct_ov049_02146c60::func_ov049_02146c60,
  UnkStruct_0217e190::func_ov090_0217e190, UnkStruct_0217f418::func_ov088_0217f418,
  UnkStruct_ov060_021726c0::func_ov060_021726c0, UnkStruct_020daf10::func_ov010_020daf10,
  Unk020f8e78::func_ov010_020f9434). Where the first use must not go through an inline, its store is written out and the
  local is `s32` (UnkStruct_0217e190::func_ov090_0217e190).
- A vertex member loaded before the texcoord member whose store comes first -> one inline that takes the texcoord and
  the vertex pair and stores both (Unk0218258cA::func_ov088_02180d2c).
- Two coordinates packed into one register word where the y half is converted first and finished last -> both in `s16`
  locals declared once for the whole function and set again for every point, y before x (`y = p.y >> 6; x = p.x >> 6; v
  = (u16) x | ((u16) y << 16);`); locals in an inner block, or an inline, fold back into the expression
  (UnkStruct_02160bd4::func_ov054_02160678).
- A scroll register written from a position -> x and y as whole numbers into locals first, combined in each register
  write, `(x & 0x1ff) | (y << 16 & 0x1ff0000)`; the repeated expression is shared (UnkStruct_0215ae64::func_v0).
- Two bytes stored through the address of a byte array member -> a small clearing inline with a stepped pointer
  (UnkStruct_0218258c::func_v0).
- `cmp` with the local on the left and the freshly loaded global on the right can come from a helper inline that returns
  the global: `while (f == helper())`.

## Classes, Constructors, Destructors And Vtables
- Two words compared, the second only when the first is not zero -> `==` on a pointer to member, through an inline that
  takes the member pointer by value (func_ov010_020fcacc, func_ov000_020ac288). The member by pointer and the constant
  by value where the second words are read through pointers (UnkStruct_02170144::func_ov054_02162c44,
  UnkStruct_02170144::func_v9, UnkStruct_0214bcec::func_v9).
- A member function pointer compared with a copied constant, registers rotated -> the compare in an inline that takes
  the constant by value, the member first, and the later flag declared before the `s8` value
  (UnkStruct_020d0be4::func_ov010_020d475c).
- A parameter read as `ldr r1, [sp, #32]` for its second word but `add r1, sp, #28; ldrne r2, [r1]` for its first, with
  `asr #1`, `ands #1` and a table load -> a pointer to member function called with `(a->*c)()`, not a struct of two
  words; constants such as `{0x20, 1}` beside it are `&Class::func_v8` (offset of the virtual function, low bit set)
  (func_01ffd524).
- `this` and a pointer local swapped (r4 / r5) in a function with calls through a vtable -> a real virtual call, not a
  call through a cast member of the table (UnkStruct_020ba4b8::func_ov129_020bb3ac).
- A small function that keeps its argument in `r0` to the end and loads a zero into another register returns `this`: a
  destructor. Give the argument's type a class with that destructor; the calls in the owner's destructor go away
  (members and bases are destroyed automatically).
- A constructor that fills members in order before its own stores -> the members and bases get inline constructors and
  the initializer list; a member whose fields are reached through `add r0, rN, #off` after the first store copies `this`
  into a local pointer in its inline.
- Three members stored twice into a new object and the vtable word stored only after them -> a constructor whose base
  class constructor copies the members (`: Base(*a) {}`), followed by `v = v;` (UnkStruct_02133a9c::func_v49).
- A local with a vtable store at each return -> a real class with an inline destructor; a member copy from an array of
  the class is one assignment (func_0200ce10, func_0200c7d4).
- A vtable address kept in one register for several locals -> the locals declared together (default constructed) and
  filled later, not built one at a time (func_ov109_0218b01c).
- A class local's vtable store late among the first statements -> declare it after the other locals are set.
- A local class whose members are stored, shifted and stored one after the other -> four statements in that order (set,
  shift, set, shift), not a constructor call with the shifts after it.
- In a start-up function, class objects built one after the other where only the first stores its members from shared
  registers, and each later one loads its address first and stores each member right after its load -> one array with an
  initializer list (`T data[2] = { T(1, 2), T(3, 4) };`), also when each has its own destructor registration.

## Vectors And Value Types
- A frame larger by 12 to 16 bytes per pair that nothing reads, two products made and stored together in a loop, the two
  table values loaded before both -> the two values are a pair object (`T w(x, y); *p = w;`), its members added
  afterwards; a scaled sine and cosine kept through a loop too; loop ends and the table values in locals of their own
  (UnkStruct_020ccb50::func_ov010_020cccf8, UnkStruct_021847cc::func_ov090_02184890).
- A 2x2 matrix from an angle and a scale: both products, then four stores -> `data_02080304_inline4` of
  `autoload_2/data_02080304.h`: the sine and cosine read in `s32` inlines of a `u16` angle and **all four** members
  written as products (`o[2]` a negated product, not `-o[1]`); the repeated products are merged. Set the values that the
  next call takes (index, x, y) in locals before it (UnkStruct_020dbc74::func_ov129_020dc76c,
  UnkStruct_020e1544::func_ov128_020deb24, func_ov129_020b8c9c, and six more).
- A pointer copied before the first of two member stores and stepped between them (`mov r1, r4; ...; add r4, r4, #12;
  str r0, [r1, #8]`) -> a class copy with the steps in it, `*p++ = *q++` (UnkStruct_02160bd4::func_ov054_02161664,
  UnkStruct_02161f04::func_ov054_021617fc).
- A vector built from values, a later load between its stores and a value made after the first store -> the empty inline
  constructor and three member stores, the second from a local (UnkStruct_0214ab14::func_ov042_0214b6d8).
- The copy of an array element made through the element's own pointer in a register -> the copy constructor
  `b(mUnk_18[i])`, not a constructor with both members (UnkStruct_020d0f3c::func_ov128_020d1844,
  UnkStruct_020e0b50::func_ov129_020e12d0).
- A value set in an inner block that has the first stack slot -> declare it above the loop
  (UnkStruct_020d0f3c::func_ov128_020d1844, UnkStruct_020e0b50::func_ov129_020e12d0).
- Two values loaded together before the first store, each used once -> set each local twice so that the load stays where
  it is written (`x = a; y = b; x = m + (x << 12); p = x; y = n + (y << 12); q = y;`), the later reads of the same
  members through inlines so that they are loaded again (UnkStruct_020e1544::func_ov128_020e4e88 and
  func_ov128_020e0554, where the later `>> 12` values also go into the local that held the first value;
  UnkStruct_020f0ae8::func_ov129_020f4128, where `c` and `b` first take the bytes and then have the members subtracted;
  UnkStruct_020f53e4::func_ov129_020f8484, where the reused local is `u32` and the compares cast it;
  UnkStruct_020d3018::func_ov129_020d3638, one pair of locals for all values, the bytes in the last part read by inlines
  that take a `u32` index).
- Two members set from the fields of one table entry, both loaded first, the second field's load in front -> a local for
  the second value before the first store, set to itself as `v = (u8) v` after it (UnkStruct_020ee5b0::func_v6,
  Unk02105e3cB::func_ov129_021071e0).
- A copied vector's members read through `add rN, base, #off`, not from the base -> a pointer to the member, then the
  copy from `*q` (UnkStruct_0212fae0::func_ov013_0212fb14, UnkStruct_021413e4::func_ov028_0213faac).
- Four words more between a test and a store of one far member, its address made once -> the store written through the
  byte offset (`*(void **) ((u8 *) this + 0xa8cc) = 0;`) (UnkStruct_020b2408::func_ov000_020baa5c).
- A vector from a call used as an argument once, its vtable stored again at once -> the call in the argument itself
  (UnkStruct_021413e4::func_ov028_0213faac).
- A copied vector's last store after the `adds`/`addne` of the next call's argument -> the absolute value of the other
  local before the copy, the copy through a pointer, the argument through a free inline that takes the pointer
  (UnkStruct_020c3294::func_ov129_020c252c, UnkStruct_020c3294::func_ov129_020c1ed0,
  UnkStruct_020c2008::func_ov128_020c0abc, UnkStruct_020c2008::func_ov128_020c0ff0).
- The vtable word copied to another register for one of several vectors made alike, a member argument loaded after the
  vector's values -> that vector and its call in an inline that takes the member and the three values
  (UnkStruct_020c3294::func_ov129_020c1ed0); all of them in such inlines when a later temporary sits below them in the
  frame (UnkStruct_020c2008::func_ov128_020c0abc).
- A returned vector copied into a member and its vtable stored again right after the copy, before other stores -> assign
  the call's result to the member (`m = f(...)`), no local (UnkStruct_0213ec04::func_v23, UnkStruct_0213ec04::func_v24,
  func_ov023_0213d53c).
- The vtable of a vector or local object stored again right after a call (that takes its address), not at the end of the
  block -> the object and that call in an inner scope of their own, `{ C v(x, y); f(&v); }`
  (UnkStruct_02100d04::func_ov129_02100d04, UnkStruct_0218258c::func_v0).
- A 16-byte frame slot above the other temporaries that nothing writes, a member set from one value three times -> the
  member is assigned a constructed vector (`m = T(k, k, k)`; UnkStruct_020c2740::func_ov128_020c39d8,
  UnkStruct_020c3ab0::func_ov129_020c4ea8).
- A 16-byte frame slot below the other vectors that nothing writes -> a vector local built from the values and then
  copied into the member, in a branch without calls; 16 bytes too many per set -> an inline setter instead of `v =
  T(...)` (func_ov010_020e85f0).
- Several 16-byte frame slots that nothing writes -> each pair of sums is a vector built in its own inner scope and
  passed by const reference to an inline, which reads both values (func_ov057_02173248, func_ov057_021735a0).
- A vector member set from three values with no frame slot -> an inline setter (x, y, z), not `m = T(a, b, c)`, which
  leaves a slot, and not three locals, which change the order of the loads (UnkStruct_021284e8::func_v42,
  func_ov010_020fcacc, func_ov010_020fe118, UnkStruct_0213ec04::func_v23).
- Two members whose values are both made first, the second stored before the first -> an inline setter (a, b)
  (UnkStruct_020a4820::func_ov010_02109614).
- Four bytes of frame below the first vector that nothing writes, two halfwords swapped -> a halfword pair (Unk02044280)
  in the swap, its members set one by one (UnkStruct_020c2740::func_ov128_020c39d8,
  UnkStruct_020c3ab0::func_ov129_020c4ea8).
- An 8-byte frame that nothing writes -> a halfword pair with a constructor and a destructor (Unk02044280;
  func_ov129_0210c440).
- A three-halfword rotation copied with ldrh, its vtable stored last -> copy construction `T b(other)`, not a
  declaration and an assignment, which loads with ldrsh (func_ov010_020fcacc).
- A two-word pair class whose vtable store comes after the first load of its values -> copy construction from the object
  (`T c(*p)`), not a set of the two members (func_ov000_020a8de8).
- A temporary's vtable stored first, then each member loaded and stored in turn -> copy construction `T(m)`, not `T(m.x,
  m.y)`, which loads both first (UnkStruct_020ee5b0::func_ov128_020eeeec).
- A vector copied through three loads and stores -> one whole-object assignment, also between array elements; a new
  object built from the three members adds stack space (func_ov033_02143208).
- A whole struct copied into a table element (`table[i] = o;`) keeps the two word stores together, before the next store
  to another table; storing the two words through the members lets that other store move in between (func_0200d2a4,
  func_0200c32c, func_0200bed4).
- Two halves of a pair copied from a fixed address -> struct copy `v[0] = *(T *) 0x027ffe48;` (func_020496c0).
- `v += w` and `u -= w` on pairs where each component of `w` is loaded once and stays in a register -> an inline for
  each with `const T &` for the second pair (func_ov129_021030ec).
- Members just compared are loaded again into two vectors for a call, and `moveq #1; movne #0; cmp #0` of its result
  stands before their vtable stores -> a static inline that takes pointers to both, copies the members one by one and
  returns the compared result (UnkStruct_020c8224::func_ov128_020c51b4).
- A matrix row copied with one direct load and then `add rX, this, #k` for the other two -> a `Vec3 *` to the row and
  three member stores (func_ov010_021152d0, func_ov010_02114e9c, UnkStruct_021284e8::func_v42).
- An array element's address stepped in a register of its own, two more spilled words around it -> a `Vec3 *` to the
  element and three member stores (UnkStruct_020d2264::func_v9).
- Objects built from two sums whose members are read in member order -> the sums in locals first, then the constructor
  call (UnkStruct_02184c9c::func_ov090_0217f82c).
- Sums that go into a class object -> each coordinate a local computed before the constructor call, and a choice between
  two addends one conditional expression (func_0200b000).
- A 4x3 block of stores where the last row's x and y are stored before the first products and the constant 0x1000 last
  -> the assignments written column by column (all `.x`, then all `.y`, then all `.z`) (func_02051bf8, func_02052340).
- `v.x = v.y = v.z = 0` stores the last member first (SPLEmitter_Update).
- Two squared fields loaded after both addresses -> local pointers to the fields
  (UnkStruct_020e1544::func_ov128_020deda4).

## Statement Order
- A zero set apart from other zeros (`mov r8, #0`, not `mov r8, rX`), or a store after a conditional -> that statement
  belongs there: move it, it stays where written (func_ov000_020aa6e0, UnkStruct_020ee5b0::func_v6).
- Many globals set from one table entry, the loads in rotated registers and the stores not in field order -> the
  statements in field order; the stores come out reordered (UnkStruct_020e67ec::func_v0).
- Values around a conditional store in r5 to r7 while r1 to r3 look free -> the store that follows the condition is
  written before the `if` (UnkStruct_020e67ec::func_v0).
- A conditional store placed late, after values made for the code that follows, and the next bit test after a spill ->
  the zero locals used further down are set after the `if` of the store, not before it
  (UnkStruct_020a6c28::func_01fff290).
- Compare of a value placed before a three-instruction sum where the sum should come first -> counters of the following
  loop that are zeroed several statements early are zeroed right before the loop instead
  (UnkStruct_020a6c28::func_ov000_020a94c8).
- `a |= b` written as its own statement before a masked store of a member, then `z |= a & mask` after it -> the `orr`
  gets the register after the one of the stored value (UnkStruct_020a6c28::func_ov000_020a94c8).
- A mask kept in r3 through a block although it is only shifted after it, with the zero of the block in r6 -> the masked
  and shifted value set in one statement between the other reads, before the conditional, its local declared first
  (UnkStruct_02184c9c::func_v0).
- A shift result spilled only after the next value is ready, the shift in r2 instead of r1 -> the conditional value
  worked out in a local before the statements that round and shift (NNSi_SndCaptureStart).
- Both coordinates loaded before the first difference and its absolute value, the second `sub` after the compare -> the
  two loads in locals, then the abs inline on the first difference (UnkStruct_02178464::func_ov069_0217743c).
- A difference's two loads before another value's compare and its `sub` after it -> the difference in a local first,
  then the other value, then the abs inline in the test (func_ov019_02135ff4).
- Two shifts and their two masks interleaved -> each shift with its mask (`s = y >> 12; t = s & 15;`) before the next
  pair's mask, a const local for the one used again (func_ov128_020eecac).
- Several table loads at the head of a function with registers that fit only in another order -> the pointers of the
  loop read first (each indexed by the same value), then the four values (two of them shifted where they are read), then
  the sums of one axis complete, then the other axis (func_ov000_0209b040).
- A sum made before a call where it comes out after it, next to its use -> one function-level variable updated in place
  (`v += v >> 2`), shared by the blocks that do the same (UnkStruct_02185244::func_ov090_02182450).
- Packed low bits gathered from several words -> the packing statement right after each load, each mask taking its own
  load; check that a register difference is not a wrong operand (getRotDataByIdx_).
- Sums and masked halfwords made before a call for stores after it, while the variable they use is already stepped in
  place -> step the variable in place between the stores; the old value's parts are reused
  (UnkStruct_021863d8::func_ov097_021863d8).
- A member read for a sum and again for the next call's copy, both loads in front of the sum -> the flag set after it in
  the code is set before the sum in the source (UnkStruct_0210d5cc::func_ov129_0210dfb8).
- A load that comes after a pointer is set up for a loop -> set the loop pointer before the last zero store
  (func_ov000_020ac288).
- Two halvings at the end of both arms in the wrong order, each half also used as a shifted operand before -> a local
  for each half, made before the first use in that order, not a shift at the end
  (UnkStruct_0217bac8::func_ov079_0217b558).
- Two limits set before a loop, the first from a `?:` and the second from the next field -> store the fields first, then
  compute both limits as expressions.
- A difference that the last block reads before the calls -> a local declared at the top of that block.
- A packed value written before a test and again inside the branch, written out in full in both places instead of kept
  in a local, is kept in a register that is picked after the byte read and the shifted half.
- A store at `base + (a - b)` that loads `b`, then `a`, then `base` into consecutive registers -> all three in locals in
  that order, the difference added to the base local (`v = p->f; c = (u32) fn; z = q->g; z += c - v; *(u32 *) z = k;`).
- `str r2, [r1]` with `add r1, r1, #4` right after it and no `str r2, [r1], #4` -> another statement stands between the
  store and the pointer step (`*p = x; v += 0x10; p++;`).
- A post-indexed load `ldr rX, [rY], #4` in a block whose values stand in their source order (three loads of a vector x,
  y, z, then their shifts) -> the read and the step are two statements, `x = *p; p++;`, not `x = *p++`
  (UnkStruct_020c2740::func_ov128_020c2a14, UnkStruct_020c3ab0::func_ov129_020c3d84).
- `mov r, #0` before a search loop although the variable is already 0 there -> `g = 0;` written again (func_02005eb0).
- A test of a point against a rectangle -> the far edges computed first, then a pointer to the point and its two fields,
  then one `&&` chain on the array elements (func_ov000_02098908, func_ov079_0217af9c).

## Data Order
- The 8 byte member-pointer constants of a file are `&Class::func` written at their uses, the functions in descending
  address order; the order of the constants then follows from the source.
- Constants in an order that needs one more 8 byte object before the first definition of the file, with no room for it
  in the output -> the file had an object that nothing reads, which the link drops: a `static const` of that size before
  the first definition (ov096, ov106).
- A constant made before those of every other function while its function is the last one in the output -> that function
  is an inline defined above the others (ov070 `func_v46`).
- A file-scope definition (the entry, a table) takes its place among the constants by where it stands in the file ->
  move it between functions (ov099: the entry first).
