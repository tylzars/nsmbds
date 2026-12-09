# Codebase

What is where in this repository. The game code is split the way the ROM is: the main program (`main`), the
autoload blocks the start code copies into place (`itcm`, `autoload_2`, `autoload_3`) and the overlays `ovNNN`.
Every folder under `src/` has a header folder of the same name under `include/`. The class names listed for an area
are the named classes and structs its headers declare (placeholder names left out).

## Top level

- `src/`: game C++ sources, one folder per code area (below).
- `include/`: game headers, one folder per code area, plus shared headers (`types.h`, `registers.h`, `fixed12.h`).
- `libs/`: library code linked into the game: `libs/NitroSDK`, `libs/NitroSystem`, `libs/msl`, `libs/spl`,
  and the library parts of `libs/itcm` and `libs/autoload_2`.
- `config/`: the build layout per region (`config/usa`): code areas, delinks, symbols and relocations.
- `tools/`: build and check scripts (`configure.py` writes the build, `progress.py` the progress numbers).
- `docs/`: `decompiling.md`, `matching.md`, `compiler.md` and this file.
- `extract/`: where the ROM is extracted for the build (see `INSTALL.md`).
- `progress/`: progress data per region.

## Libraries

- `libs/NitroSDK`: modules `card`, `cp`, `dgt`, `fs`, `fx`, `gx`, `init`, `math`, `mi`, `os`, `pxi`, `rtc`, `snd`,
  `spi`, `wm`.
- `libs/NitroSystem`: modules `fnd`, `g2d`, `g3d`, `gfd`, `snd`.
- `libs/autoload_2`.
- `libs/itcm`.
- `libs/msl`.
- `libs/spl`.

## Code areas

| Area | Source files | Named classes and structs (first ones) |
|---|---|---|
| `src/autoload_2` (`include/autoload_2`) | 12 | TouchPoint, ObjectLink, LinkList, ObjectPriorityLink, ObjectIdLink, ObjectTreeLink and 2 more |
| `src/autoload_3` (`include/autoload_3`) | 61 | - |
| `src/itcm` (`include/itcm`) | 9 | - |
| `src/main` (`include/main`) | 85 | RotationAngles, Rotation, PointLine, AngleLine, TwoPointLine, ThreePartLine and 90 more |
| `src/ov000` (`include/ov000`) | 17 | ColliderObject, ReactiveObject, EntryScanRange, CourseScene, TileRunWriter, TileRunScan and 21 more |
| `src/ov001` (`include/ov001`) | 9 | StartupScreen, NoLevelFade |
| `src/ov002` (`include/ov002`) | 1 | EntryMenuProcess |
| `src/ov004` (`include/ov004`) | 2 | DropSlot, GameOverScreen |
| `src/ov005` (`include/ov005`) | 1 | SaveResetScene |
| `src/ov006` (`include/ov006`) | 1 | - |
| `src/ov007` (`include/ov007`) | 1 | - |
| `src/ov008` (`include/ov008`) | 19 | WorldMapScene, WorldMapCharacterModel, WorldMap, NodeTileWriter, NodeMarker, NodeCursor and 18 more |
| `src/ov009` (`include/ov009`) | 18 | TouchRectTable, TitleMenu, ViewOscillation, BackgroundPriority, WindowSwitch, TransitionRequest and 16 more |
| `src/ov010` (`include/ov010`) | 74 | HangingStrip, TipCurveStrip, BulgeCurveStrip, PointValue, ModelObject, AnimatedModelObject and 70 more |
| `src/ov011` (`include/ov011`) | 5 | SlotPlayerState, CapKindRow, ApproachPoint, CapModel, ShellModel, CharacterModel |
| `src/ov012` (`include/ov012`) | 4 | GoalFlag, Yajirusi, SFlag, TileFollowerPlatform |
| `src/ov013` (`include/ov013`) | 3 | BoundEdgeOffsetTable, KoopaNew, RecoilSpeedTable, ObjectParamTable, CarryHeightTable, Koopafire and 1 more |
| `src/ov014` (`include/ov014`) | 1 | Kuribo |
| `src/ov015` (`include/ov015`) | 1 | BossPackun |
| `src/ov016` (`include/ov016`) | 1 | SandWorm |
| `src/ov017` (`include/ov017`) | 2 | ThunderJugemLightning, ThunderJugem |
| `src/ov018` (`include/ov018`) | 1 | Bosspuku |
| `src/ov019` (`include/ov019`) | 1 | ScrollLimitTracker, Chorotank |
| `src/ov020` (`include/ov020`) | 4 | TravelSpeedRow, PlatformVelocityRecord, TravelLeg, DamagingEdgeMover, PickupCoin, PlatformCreationRecord and 2 more |
| `src/ov022` (`include/ov022`) | 1 | GoombaOrBombheiCreator |
| `src/ov023` (`include/ov023`) | 2 | Sanbo, FSnake |
| `src/ov024` (`include/ov024`) | 3 | Karon, LargeKaron, Dossun, DossunBig, Firebar1 |
| `src/ov025` (`include/ov025`) | 5 | CoinTrailPukupuku, ObjWakame, Gesso, GessoChild, PukupukuCreator, Pukupuku |
| `src/ov026` (`include/ov026`) | 1 | Hanabi |
| `src/ov027` (`include/ov027`) | 1 | Basabasa |
| `src/ov028` (`include/ov028`) | 1 | KoopaJr |
| `src/ov032` (`include/ov032`) | 1 | VPakkun |
| `src/ov033` (`include/ov033`) | 1 | SegmentColliderRow, Wiggler |
| `src/ov034` (`include/ov034`) | 2 | NetNokonoko, Battan |
| `src/ov035` (`include/ov035`) | 2 | BombMenbo, Bakudan |
| `src/ov036` (`include/ov036`) | 1 | Donketu |
| `src/ov038` (`include/ov038`) | 2 | Crow, CrowCreator |
| `src/ov040` (`include/ov040`) | 4 | PeachAndSign, KoopaKey, PositionMarker |
| `src/ov042` (`include/ov042`) | 6 | KillerCreator, KillerCannon, MagnumBattery, Killer, MagKiller, ObjRotCannon and 2 more |
| `src/ov043` (`include/ov043`) | 1 | ParabolaSet |
| `src/ov046` (`include/ov046`) | 1 | Bakubaku |
| `src/ov047` (`include/ov047`) | 1 | SpeedScaledPathFollower, Dossy |
| `src/ov048` (`include/ov048`) | 3 | WRift, BalanceA, SurfaceRebounder |
| `src/ov049` (`include/ov049`) | 2 | PlainRideHeightStalkBodyDrawer, PlainRideHeightDrawer, PlainRideHeightMushroom |
| `src/ov050` (`include/ov050`) | 1 | SurfaceJumper |
| `src/ov052` (`include/ov052`) | 15 | TwoPlayerCourseIntroScreen, WinMarksLayout, LifeIconsLayout, CoinIconsLayout, SlidingButton, LabeledButton and 13 more |
| `src/ov053` (`include/ov053`) | 1 | - |
| `src/ov054` (`include/ov054`) | 40 | CourseIntroScreen, ObjE3Ring, RedCoin, StarCoin, JumpStep, TileBlock and 37 more |
| `src/ov055` (`include/ov055`) | 1 | - |
| `src/ov056` (`include/ov056`) | 2 | ThrowingBros, FireBros, BoomerangBros, SledgeBros |
| `src/ov057` (`include/ov057`) | 4 | WPileQuad, WanwanAnchor, ChainLink, WanwanChain, Wanwan |
| `src/ov058` (`include/ov058`) | 2 | Togepuku, TogepukuCreator |
| `src/ov059` (`include/ov059`) | 6 | BellowsCorkParent, ObjBellows, ObjCork |
| `src/ov060` (`include/ov060`) | 2 | CloudSurfaceDrawer, CloudPlatform |
| `src/ov066` (`include/ov066`) | 2 | JugemCreator, Jugem |
| `src/ov067` (`include/ov067`) | 1 | BigPukupuku |
| `src/ov068` (`include/ov068`) | 3 | Met, TogeMetBody, Bilikyu |
| `src/ov069` (`include/ov069`) | 1 | Gorem |
| `src/ov070` (`include/ov070`) | 3 | KeronpaCreator, Keronpa, KeronpaBody |
| `src/ov071` (`include/ov071`) | 4 | Finger, FingerTarget, Kabochan, BalloonTeresa, ModelBalloonTeresa |
| `src/ov077` (`include/ov077`) | 1 | Wakaba |
| `src/ov078` (`include/ov078`) | 2 | Hojiro, HojiroCreator |
| `src/ov079` (`include/ov079`) | 2 | Moray, MorayBig |
| `src/ov080` (`include/ov080`) | 3 | Gasagoso, GasagosoCreator, Gamaguchi |
| `src/ov081` (`include/ov081`) | 2 | Pakkun |
| `src/ov082` (`include/ov082`) | 2 | IYukidama, Gabon |
| `src/ov086` (`include/ov086`) | 2 | WheelLift, SandTornado |
| `src/ov087` (`include/ov087`) | 3 | CurrentParticle, WMaruta, WaterCurrent, WaterlandUzu |
| `src/ov088` (`include/ov088`) | 8 | MirroredLinePair, Swing, AJiku, LiftDrawer, ShiftingLift, RiderStartedQuad and 1 more |
| `src/ov089` (`include/ov089`) | 3 | FallingQuadPlatform, Seesaw, WCannon |
| `src/ov090` (`include/ov090`) | 9 | AngledCapDrawer, StalkBand, RockingMushroomDrawer, SpringCapDrawer, SpringMushroomDrawer, PulsingCapDrawer and 13 more |
| `src/ov091` (`include/ov091`) | 2 | WaveSurface, SineWaveSurface |
| `src/ov096` (`include/ov096`) | 3 | WTuta, Kuruma4Line, Kuruma4, Barrel |
| `src/ov097` (`include/ov097`) | 6 | PointRecord, SunaSurface, HeightBump, ThreePartHeightBand, HeightBumpSurface, WBouDrawer and 1 more |
| `src/ov098` (`include/ov098`) | 4 | SaggingRope, MHole |
| `src/ov099` (`include/ov099`) | 2 | PuyoLift, FlagRamp |
| `src/ov100` (`include/ov100`) | 7 | StopRecord, StopTable, LiftLineSet, Lift, RectLift, TriLift and 4 more |
| `src/ov101` (`include/ov101`) | 3 | Burner1x3, Burner1x6, ITekkyu |
| `src/ov106` (`include/ov106`) | 2 | SPulley |
| `src/ov107` (`include/ov107`) | 1 | PendulumChain |
| `src/ov108` (`include/ov108`) | 1 | Crasher |
| `src/ov109` (`include/ov109`) | 2 | PathTileChainElement, PathTileChainEnd, PathTileChain |
| `src/ov110` (`include/ov110`) | 1 | WAwa |
| `src/ov111` (`include/ov111`) | 1 | GrowingBlock |
| `src/ov116` (`include/ov116`) | 3 | SurfaceDrawer, SinkingSurface, Mominoki |
| `src/ov117` (`include/ov117`) | 2 | IDokanYajirushi, WBen |
| `src/ov118` (`include/ov118`) | 4 | FlagEntrance, SavageLift, WTurntableCreationWord, WTurntable, Segment, Dip and 1 more |
| `src/ov119` (`include/ov119`) | 3 | PathWiggler |
| `src/ov120` (`include/ov120`) | 1 | ITestKuiGroup, ITestKui |
| `src/ov121` (`include/ov121`) | 3 | IronBall, BigIronBall, IronBallStarter |
| `src/ov123` (`include/ov123`) | 2 | ChildBlock |
| `src/ov126` (`include/ov126`) | 1 | PlainEntryTab, BgScrollPopupMenu, PlainEntryPickPopupMenu, BgVBlankWriter, PlainEntryPickScreen |
| `src/ov127` (`include/ov127`) | 77 | Camera, FallingPart, PartDropper, ContactTarget, Floater, Character and 5 more |
| `src/ov128` (`include/ov128`) | 52 | LaneBridgeScene, PieceZoneScene, StackedNumberPopup, PairCard, MistakeIcon, PairScene and 47 more |
| `src/ov129` (`include/ov129`) | 103 | PlayerCycle, Card, PenMarker, PenMarkers, MultiCharacter, MultiRibbon and 61 more |
| `src/ov130` (`include/ov130`) | 24 | ModelFile, FrameSequence, ModelRenderDefaultScale, ModelRenderDefaultScaleAnimation, MaterialShapeModel, ModelRenderDefaultScaleBlend and 44 more |
