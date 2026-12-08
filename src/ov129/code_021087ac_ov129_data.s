    .section .data
    .balign 4

// Data of overlay 129 from 0x0211b5ac up to the first virtual table (0x0211b698): one 4-byte number, then 29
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
    .global data_ov129_0211b5b0
data_ov129_0211b5b0:
    // pointer to member function UnkStruct_021087ac::AdvanceRouletteThenEnterCountdown()
    .word _ZN18UnkStruct_021087ac33AdvanceRouletteThenEnterCountdownEv
    .word 0x0
    .global data_ov129_0211b5b8
data_ov129_0211b5b8:
    // pointer to member function Supply::AdvanceTouchNearThenEnterBurst()
    .word _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .word 0x0
    .global data_ov129_0211b5c0
data_ov129_0211b5c0:
    // pointer to member function Supply::NopHandler()
    .word _ZN6Supply10NopHandlerEv
    .word 0x0
    .global data_ov129_0211b5c8
data_ov129_0211b5c8:
    // pointer to member function TeamRoulette::AdvanceSlideAndTick()
    .word _ZN12TeamRoulette19AdvanceSlideAndTickEv
    .word 0x0
    .global data_ov129_0211b5d0
data_ov129_0211b5d0:
    // pointer to member function Supply::func_ov129_02109bf4()
    .word _ZN6Supply19func_ov129_02109bf4Ev
    .word 0x0
    .global data_ov129_0211b5d8
data_ov129_0211b5d8:
    // pointer to member function Supply::func_ov129_02109bf4()
    .word _ZN6Supply19func_ov129_02109bf4Ev
    .word 0x0
    .global data_ov129_0211b5e0
data_ov129_0211b5e0:
    // pointer to member function Supply::AdvanceTouchNearThenEnterBurst()
    .word _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .word 0x0
    .global data_ov129_0211b5e8
data_ov129_0211b5e8:
    // pointer to member function UnkStruct_021087ac::NopHandler()
    .word _ZN18UnkStruct_021087ac10NopHandlerEv
    .word 0x0
    .global data_ov129_0211b5f0
data_ov129_0211b5f0:
    // pointer to member function Thrower::AdvanceRotationToFront()
    .word _ZN7Thrower22AdvanceRotationToFrontEv
    .word 0x0
    .global data_ov129_0211b5f8
data_ov129_0211b5f8:
    // pointer to member function UnkStruct_021087ac::AdvanceSecondsThenEnterEnd()
    .word _ZN18UnkStruct_021087ac26AdvanceSecondsThenEnterEndEv
    .word 0x0
    .global data_ov129_0211b600
data_ov129_0211b600:
    // pointer to member function UnkStruct_021087ac::AdvanceEndTimerThenEnterResult()
    .word _ZN18UnkStruct_021087ac30AdvanceEndTimerThenEnterResultEv
    .word 0x0
    .global data_ov129_0211b608
data_ov129_0211b608:
    // pointer to member function TeamRoulette::AdvanceHoldThenStartPlayers()
    .word _ZN12TeamRoulette27AdvanceHoldThenStartPlayersEv
    .word 0x0
    .global data_ov129_0211b610
data_ov129_0211b610:
    // pointer to member function Thrower::AdvanceRunToTargetThenEnterStand()
    .word _ZN7Thrower32AdvanceRunToTargetThenEnterStandEv
    .word 0x0
    .global data_ov129_0211b618
data_ov129_0211b618:
    // pointer to member function Thrower::NopHandler()
    .word _ZN7Thrower10NopHandlerEv
    .word 0x0
    .global data_ov129_0211b620
data_ov129_0211b620:
    // pointer to member function Supply::AdvanceScaleUpThenEnterScaleDown()
    .word _ZN6Supply32AdvanceScaleUpThenEnterScaleDownEv
    .word 0x0
    .global data_ov129_0211b628
data_ov129_0211b628:
    // pointer to member function Thrower::func_ov129_0210b1fc()
    .word _ZN7Thrower19func_ov129_0210b1fcEv
    .word 0x0
    .global data_ov129_0211b630
data_ov129_0211b630:
    // pointer to member function Supply::AdvanceScaleUpThenEnterScaleDown()
    .word _ZN6Supply32AdvanceScaleUpThenEnterScaleDownEv
    .word 0x0
    .global data_ov129_0211b638
data_ov129_0211b638:
    // pointer to member function Thrower::NopHandler()
    .word _ZN7Thrower10NopHandlerEv
    .word 0x0
    .global data_ov129_0211b640
data_ov129_0211b640:
    // pointer to member function TeamRoulette::AdvanceTickThenEnterHoldState()
    .word _ZN12TeamRoulette29AdvanceTickThenEnterHoldStateEv
    .word 0x0
    .global data_ov129_0211b648
data_ov129_0211b648:
    // pointer to member function Thrower::AdvanceThrowThenEnterReadyOrRun()
    .word _ZN7Thrower31AdvanceThrowThenEnterReadyOrRunEv
    .word 0x0
    .global data_ov129_0211b650
data_ov129_0211b650:
    // pointer to member function Supply::AdvanceTouchNearThenEnterBurst()
    .word _ZN6Supply30AdvanceTouchNearThenEnterBurstEv
    .word 0x0
    .global data_ov129_0211b658
data_ov129_0211b658:
    // pointer to member function Thrower::AdvanceStruckThenEnterReadyOrRun()
    .word _ZN7Thrower32AdvanceStruckThenEnterReadyOrRunEv
    .word 0x0
    .global data_ov129_0211b660
data_ov129_0211b660:
    // pointer to member function Thrower::AdvanceRunTowardTouchThenEnterReady()
    .word _ZN7Thrower35AdvanceRunTowardTouchThenEnterReadyEv
    .word 0x0
    .global data_ov129_0211b668
data_ov129_0211b668:
    // pointer to member function Thrower::AdvanceTouchThenEnterRunOrThrow()
    .word _ZN7Thrower31AdvanceTouchThenEnterRunOrThrowEv
    .word 0x0
    .global data_ov129_0211b670
data_ov129_0211b670:
    // pointer to member function Thrower::AdvanceRunToTargetThenEnterStand()
    .word _ZN7Thrower32AdvanceRunToTargetThenEnterStandEv
    .word 0x0
    .global data_ov129_0211b678
data_ov129_0211b678:
    // pointer to member function Thrower::NopHandler()
    .word _ZN7Thrower10NopHandlerEv
    .word 0x0
    .global data_ov129_0211b680
data_ov129_0211b680:
    // pointer to member function UnkStruct_021087ac::AdvanceCountdownThenEnterMain()
    .word _ZN18UnkStruct_021087ac29AdvanceCountdownThenEnterMainEv
    .word 0x0
    .global data_ov129_0211b688
data_ov129_0211b688:
    // pointer to member function TeamRoulette::AdvanceSlideAndTick()
    .word _ZN12TeamRoulette19AdvanceSlideAndTickEv
    .word 0x0
    .global data_ov129_0211b690
data_ov129_0211b690:
    // pointer to member function Supply::AdvanceScaleDownThenEnterReady()
    .word _ZN6Supply30AdvanceScaleDownThenEnterReadyEv
    .word 0x0
