    .section .data
    .balign 4

// Data of overlay 129 up to the first virtual table: one 4-byte number, then 29
//   constants of 8 bytes each. Each constant is a pointer to a member function: the address of the function, then a
//   zero word.
// Kept as asm: these 30 objects must stand in this address order. The C file that uses them cannot give them this
//   order, so they are defined here and that file declares them extern.

    .extern _ZN12TeamRoulette19AdvanceSlideAndTickEv
    .extern _ZN12TeamRoulette27AdvanceHoldThenStartPlayersEv
    .extern _ZN12TeamRoulette29AdvanceTickThenEnterHoldStateEv
    .extern _ZN18UnkStruct_021087ac10NopHandlerEv
    .extern _ZN18UnkStruct_021087ac26AdvanceSecondsThenEnterEndEv
    .extern _ZN18UnkStruct_021087ac29AdvanceCountdownThenEnterMainEv
    .extern _ZN18UnkStruct_021087ac30AdvanceEndTimerThenEnterResultEv
    .extern _ZN18UnkStruct_021087ac33AdvanceRouletteThenEnterCountdownEv
    .extern _ZN6Supply10NopHandlerEv
    .extern _ZN6Supply19func_ov129_02109bf4Ev
    .extern _ZN6Supply30AdvanceScaleDownThenEnterReadyEv
    .extern _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .extern _ZN6Supply32AdvanceScaleUpThenEnterScaleDownEv
    .extern _ZN7Thrower10NopHandlerEv
    .extern _ZN7Thrower19func_ov129_0210b1fcEv
    .extern _ZN7Thrower22AdvanceRotationToFrontEv
    .extern _ZN7Thrower31AdvanceThrowThenEnterReadyOrRunEv
    .extern _ZN7Thrower31AdvanceTouchThenEnterRunOrThrowEv
    .extern _ZN7Thrower32AdvanceRunToTargetThenEnterStandEv
    .extern _ZN7Thrower32AdvanceStruckThenEnterReadyOrRunEv
    .extern _ZN7Thrower35AdvanceRunTowardTouchThenEnterReadyEv

    .global data_ov129_0211b5ac
data_ov129_0211b5ac:
    // 4-byte number, value 0x28
    .word 0x28
    .global gAdvanceRouletteFunc
gAdvanceRouletteFunc:
    // pointer to member function AdvanceRouletteThenEnterCountdown of UnkStruct_021087ac
    .word _ZN18UnkStruct_021087ac33AdvanceRouletteThenEnterCountdownEv
    .word 0x0
    .global gAdvanceTouchNearInMissileFunc
gAdvanceTouchNearInMissileFunc:
    // pointer to member function AdvanceTouchNearThenEnterBurst of Supply
    .word _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .word 0x0
    .global gSupplyNopHandlerFunc
gSupplyNopHandlerFunc:
    // pointer to member function NopHandler of Supply
    .word _ZN6Supply10NopHandlerEv
    .word 0x0
    .global gAdvanceSlideAndTickFunc
gAdvanceSlideAndTickFunc:
    // pointer to member function AdvanceSlideAndTick of TeamRoulette
    .word _ZN12TeamRoulette19AdvanceSlideAndTickEv
    .word 0x0
    .global data_ov129_0211b5d0
data_ov129_0211b5d0:
    // pointer to member function func_ov129_02109bf4 of Supply
    .word _ZN6Supply19func_ov129_02109bf4Ev
    .word 0x0
    .global data_ov129_0211b5d8
data_ov129_0211b5d8:
    // pointer to member function func_ov129_02109bf4 of Supply
    .word _ZN6Supply19func_ov129_02109bf4Ev
    .word 0x0
    .global gAdvanceTouchNearInPushFunc
gAdvanceTouchNearInPushFunc:
    // pointer to member function AdvanceTouchNearThenEnterBurst of Supply
    .word _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .word 0x0
    .global gNopHandlerAfterResultFunc
gNopHandlerAfterResultFunc:
    // pointer to member function NopHandler of UnkStruct_021087ac
    .word _ZN18UnkStruct_021087ac10NopHandlerEv
    .word 0x0
    .global gAdvanceRotationToFrontFunc
gAdvanceRotationToFrontFunc:
    // pointer to member function AdvanceRotationToFront of Thrower
    .word _ZN7Thrower22AdvanceRotationToFrontEv
    .word 0x0
    .global gAdvanceSecondsThenEnterEndFunc
gAdvanceSecondsThenEnterEndFunc:
    // pointer to member function AdvanceSecondsThenEnterEnd of UnkStruct_021087ac
    .word _ZN18UnkStruct_021087ac26AdvanceSecondsThenEnterEndEv
    .word 0x0
    .global gAdvanceEndTimerThenEnterResultFunc
gAdvanceEndTimerThenEnterResultFunc:
    // pointer to member function AdvanceEndTimerThenEnterResult of UnkStruct_021087ac
    .word _ZN18UnkStruct_021087ac30AdvanceEndTimerThenEnterResultEv
    .word 0x0
    .global gAdvanceHoldThenStartPlayersFunc
gAdvanceHoldThenStartPlayersFunc:
    // pointer to member function AdvanceHoldThenStartPlayers of TeamRoulette
    .word _ZN12TeamRoulette27AdvanceHoldThenStartPlayersEv
    .word 0x0
    .global gAdvanceRunToTargetInClampFunc
gAdvanceRunToTargetInClampFunc:
    // pointer to member function AdvanceRunToTargetThenEnterStand of Thrower
    .word _ZN7Thrower32AdvanceRunToTargetThenEnterStandEv
    .word 0x0
    .global gNopHandlerInClampFunc
gNopHandlerInClampFunc:
    // pointer to member function NopHandler of Thrower
    .word _ZN7Thrower10NopHandlerEv
    .word 0x0
    .global gAdvanceScaleUpInDrawFunc
gAdvanceScaleUpInDrawFunc:
    // pointer to member function AdvanceScaleUpThenEnterScaleDown of Supply
    .word _ZN6Supply32AdvanceScaleUpThenEnterScaleDownEv
    .word 0x0
    .global data_ov129_0211b628
data_ov129_0211b628:
    // pointer to member function func_ov129_0210b1fc of Thrower
    .word _ZN7Thrower19func_ov129_0210b1fcEv
    .word 0x0
    .global gAdvanceScaleUpFunc
gAdvanceScaleUpFunc:
    // pointer to member function AdvanceScaleUpThenEnterScaleDown of Supply
    .word _ZN6Supply32AdvanceScaleUpThenEnterScaleDownEv
    .word 0x0
    .global gNopHandlerInContactFunc
gNopHandlerInContactFunc:
    // pointer to member function NopHandler of Thrower
    .word _ZN7Thrower10NopHandlerEv
    .word 0x0
    .global gAdvanceTickThenEnterHoldStateFunc
gAdvanceTickThenEnterHoldStateFunc:
    // pointer to member function AdvanceTickThenEnterHoldState of TeamRoulette
    .word _ZN12TeamRoulette29AdvanceTickThenEnterHoldStateEv
    .word 0x0
    .global gAdvanceThrowFunc
gAdvanceThrowFunc:
    // pointer to member function AdvanceThrowThenEnterReadyOrRun of Thrower
    .word _ZN7Thrower31AdvanceThrowThenEnterReadyOrRunEv
    .word 0x0
    .global gAdvanceTouchNearThenEnterBurstFunc
gAdvanceTouchNearThenEnterBurstFunc:
    // pointer to member function AdvanceTouchNearThenEnterBurst of Supply
    .word _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .word 0x0
    .global gAdvanceStruckFunc
gAdvanceStruckFunc:
    // pointer to member function AdvanceStruckThenEnterReadyOrRun of Thrower
    .word _ZN7Thrower32AdvanceStruckThenEnterReadyOrRunEv
    .word 0x0
    .global gAdvanceRunTowardTouchFunc
gAdvanceRunTowardTouchFunc:
    // pointer to member function AdvanceRunTowardTouchThenEnterReady of Thrower
    .word _ZN7Thrower35AdvanceRunTowardTouchThenEnterReadyEv
    .word 0x0
    .global gAdvanceTouchFunc
gAdvanceTouchFunc:
    // pointer to member function AdvanceTouchThenEnterRunOrThrow of Thrower
    .word _ZN7Thrower31AdvanceTouchThenEnterRunOrThrowEv
    .word 0x0
    .global gAdvanceRunToTargetFunc
gAdvanceRunToTargetFunc:
    // pointer to member function AdvanceRunToTargetThenEnterStand of Thrower
    .word _ZN7Thrower32AdvanceRunToTargetThenEnterStandEv
    .word 0x0
    .global gNopHandlerInStandFunc
gNopHandlerInStandFunc:
    // pointer to member function NopHandler of Thrower
    .word _ZN7Thrower10NopHandlerEv
    .word 0x0
    .global gAdvanceCountdownThenEnterMainFunc
gAdvanceCountdownThenEnterMainFunc:
    // pointer to member function AdvanceCountdownThenEnterMain of UnkStruct_021087ac
    .word _ZN18UnkStruct_021087ac29AdvanceCountdownThenEnterMainEv
    .word 0x0
    .global gAdvanceSlideAndTickInDrawFunc
gAdvanceSlideAndTickInDrawFunc:
    // pointer to member function AdvanceSlideAndTick of TeamRoulette
    .word _ZN12TeamRoulette19AdvanceSlideAndTickEv
    .word 0x0
    .global gAdvanceScaleDownThenEnterReadyFunc
gAdvanceScaleDownThenEnterReadyFunc:
    // pointer to member function AdvanceScaleDownThenEnterReady of Supply
    .word _ZN6Supply30AdvanceScaleDownThenEnterReadyEv
    .word 0x0
