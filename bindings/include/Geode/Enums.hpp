#pragma once

#ifndef BINDINGS_VERSIONED_ONLY

// Needed for GEODE_IS_MACOS
#include <Geode/platform/cplatform.h>

struct TodoReturnPlaceholder;
using TodoReturn = TodoReturnPlaceholder;

// thanks pie
enum class SearchType {
    Search = 0,
    Downloaded = 1,
    MostLiked = 2,
    Trending = 3,
    Recent = 4,
    UsersLevels = 5,
    Featured = 6,
    Magic = 7,
    Sends = 8,
    MapPack = 9,
    MapPackOnClick = 10,
    Awarded = 11,
    Followed = 12,
    Friends = 13,
    Users = 14,
    LikedGDW = 15,
    HallOfFame = 16,
    FeaturedGDW = 17,
    Similar = 18,
    Type19 = 19,
    TopListsUnused = 20,
    DailySafe = 21,
    WeeklySafe = 22,
    EventSafe = 23,
    Reported = 24,
    LevelListsOnClick = 25,
    Type26 = 26,
    Sent = 27,
    FeaturedLite = 28,
    Bonus = 29,
    StarAward = 30,
    Hyped = 31,
    DailyVault = 32,
    WeeklyVault = 33,
    EventVault = 34,
    MyLevels = 98,
    SavedLevels = 99,
    FavouriteLevels = 100,
    SmartTemplates = 101,
    MyLists = 102,
    FavouriteLists = 103
};

enum class GameObjectType {
    Solid = 0,
    Hazard = 2,
    InverseGravityPortal = 3,
    NormalGravityPortal = 4,
    ShipPortal = 5,
    CubePortal = 6,
    Decoration = 7,
    YellowJumpPad = 8,
    PinkJumpPad = 9,
    GravityPad = 10,
    YellowJumpRing = 11,
    PinkJumpRing = 12,
    GravityRing = 13,
    InverseMirrorPortal = 14,
    NormalMirrorPortal = 15,
    BallPortal = 16,
    RegularSizePortal = 17,
    MiniSizePortal = 18,
    UfoPortal = 19,
    Modifier = 20,
    Breakable = 21,
    SecretCoin = 22,
    DualPortal = 23,
    SoloPortal = 24,
    Slope = 25,
    WavePortal = 26,
    RobotPortal = 27,
    TeleportPortal = 28,
    GreenRing = 29,
    Collectible = 30,
    UserCoin = 31,
    DropRing = 32,
    SpiderPortal = 33,
    RedJumpPad = 34,
    RedJumpRing = 35,
    CustomRing = 36,
    DashRing = 37,
    GravityDashRing = 38,
    CollisionObject = 39,
    Special = 40,
    SwingPortal = 41,
    GravityTogglePortal = 42,
    SpiderOrb = 43,
    SpiderPad = 44,
    EnterEffectObject = 45,
    TeleportOrb = 46,
    AnimatedHazard = 47,
};

enum class GJGameEvent {
    None = 0,
    TinyLanding = 1,
    FeatherLanding = 2,
    SoftLanding = 3,
    NormalLanding = 4,
    HardLanding = 5,
    HitHead = 6,
    OrbTouched = 7,
    OrbActivated = 8,
    PadActivated = 9,
    GravityInverted = 10,
    GravityRestored = 11,
    NormalJump = 12,
    RobotBoostStart = 13,
    RobotBoostStop = 14,
    UFOJump = 15,
    ShipBoostStart = 16,
    ShipBoostEnd = 17,
    SpiderTeleport = 18,
    BallSwitch = 19,
    SwingSwitch = 20,
    WavePush = 21,
    WaveRelease = 22,
    DashStart = 23,
    DashStop = 24,
    Teleported = 25,
    PortalNormal = 26,
    PortalShip = 27,
    PortalBall = 28,
    PortalUFO = 29,
    PortalWave = 30,
    PortalRobot = 31,
    PortalSpider = 32,
    PortalSwing = 33,
    YellowOrb = 34,
    PinkOrb = 35,
    RedOrb = 36,
    GravityOrb = 37,
    GreenOrb = 38,
    DropOrb = 39,
    CustomOrb = 40,
    DashOrb = 41,
    GravityDashOrb = 42,
    SpiderOrb = 43,
    TeleportOrb = 44,
    YellowPad = 45,
    PinkPad = 46,
    RedPad = 47,
    GravityPad = 48,
    SpiderPad = 49,
    PortalGravityFlip = 50,
    PortalGravityNormal = 51,
    PortalGravityInvert = 52,
    PortalFlip = 53,
    PortalUnFlip = 54,
    PortalNormalScale = 55,
    PortalMiniScale = 56,
    PortalDualOn = 57,
    PortalDualOff = 58,
    PortalTeleport = 59,
    Checkpoint = 60,
    DestroyBlock = 61,
    UserCoin = 62,
    PickupItem = 63,
    CheckpointRespawn = 64,
    FallLow = 65,
    FallMed = 66,
    FallHigh = 67,
    FallVHigh = 68,
    JumpPush = 69,
    JumpRelease = 70,
    LeftPush = 71,
    LeftRelease = 72,
    RightPush = 73,
    RightRelease = 74,
    PlayerReversed = 75,
    FallSpeedLow = 76,
    FallSpeedMed = 77,
    FallSpeedHigh = 78
};

enum class PulseEffectType {
    Default = 0,
    Hsv = 1,
    Color = 2,
};
enum class TouchTriggerType {
    Normal = 0,
    ToggleOn = 1,
    ToggleOff = 2,
};
enum class PlayerButton {
    Jump = 1,
    Left = 2,
    Right = 3,
};
enum class GhostType {
    Disabled = 0,
    Enabled = 1,
};
enum class TableViewCellEditingStyle {
};
enum class UserListType {
    Friends = 0,
    Blocked = 1,
    Search = 2,
};
enum class GJErrorCode {
    NotFound = -2,
    GenericError = -1,
    UpdateApp = 3
};
enum class AccountError {
    EmailsDoNotMatch = -99,
    AlreadyLinkedToDifferentSteamAccount = -13,
    AccountDisabled = -12,
    AlreadyLinkedToDifferentAccount = -10,
    TooShortLessThan3 = -9,
    TooShortLessThan6 = -8,
    PasswordsDoNotMatch = -7,
    InvalidEmail = -6,
    InvalidPassword = -5,
    InvalidUsername = -4,
    AlreadyUsedEmail = -3,
    AlreadyUsedUsername = -2
};
enum class GJSongError {
    FailedToFetch = 1,
    NotAllowed = 2,
    DownloadCancelled = 3
};
enum class GJSongType {
    Music = -1,
    NCS = 1,
};
enum class LikeItemType {
    Unknown = 0,
    Level = 1,
    Comment = 2,
    AccountComment = 3,
    LevelList = 4
};

enum class CommentError {
    Failed = 0,
    Banned = 1
};
enum class BackupAccountError {
    BackupOrSyncFailed = -3,
    LoginFailed = -2,
    GenericError = -1
};
enum class GJMusicAction {
    DownloadOrUpdate = 2,
    UpdateSFXLibrary = 4,
    UpdateMusicLibrary = 6
};
enum class CellAction {
    Click = 1,
    Delete = 2,
    Up = 3,
    Down = 4,
    Swap = 5,
    Edit = 6,
    UnlockRecall = 9,
    ClaimRecall = 10,
};
enum class GJActionCommand {
    Stop = 0,
    Pause = 1,
    Resume = 2
};
enum class DifficultyIconType {
    ShortText = 0,
    DefaultText = 1,
    NoText = 2
};
enum class GauntletType {
    Fire = 1,
    Ice = 2,
    Poison = 3,
    Shadow = 4,
    Lava = 5,
    Bonus = 6,
    Chaos = 7,
    Demon = 8,
    Time = 9,
    Crystal = 0xA,
    Magic = 0xB,
    Spike = 0xC,
    Monster = 0xD,
    Doom = 0xE,
    Death = 0xF,
    Forest = 0x10,
    Rune = 0x11,
    Force = 0x12,
    Spooky = 0x13,
    Dragon = 0x14,
    Water = 0x15,
    Haunted = 0x16,
    Acid = 0x17,
    Witch = 0x18,
    Power = 0x19,
    Potion = 0x1A,
    Snake = 0x1B,
    Toxic = 0x1C,
    Halloween = 0x1D,
    Treasure = 0x1E,
    Ghost = 0x1F,
    Spider = 0x20,
    Gem = 0x21,
    Inferno = 0x22,
    Portal = 0x23,
    Strange = 0x24,
    Fantasy = 0x25,
    Christmas = 0x26,
    Surprise = 0x27,
    Mystery = 0x28,
    Cursed = 0x29,
    Cyborg = 0x2A,
    Castle = 0x2B,
    Grave = 0x2C,
    Temple = 0x2D,
    World = 0x2E,
    Galaxy = 0x2F,
    Universe = 0x30,
    Discord = 0x31,
    Split = 0x32,
    NCS = 0x33,
    NCS2 = 0x34,
    Space = 0x35,
    Cosmos = 0x36,
    Random = 0x37,
    Chance = 0x38,
    Future = 0x39,
    Utopia = 0x3A,
    Cinema = 0x3B,
    Love = 0x3C,
    Duality = 0x3D,
    Paradox = 0x3E
};
enum class GJMPErrorCode {
    Failed = 0
};
enum class GJTimedLevelType {
    Daily = 0,
    Weekly = 1,
    Event = 2
};
enum class SongSelectType {
    Default = 0,
    Custom = 1,
    Default2 = 2
};
enum class AudioTargetType {
    SFXChannel = 0,
    SFXGroup = 1,
    MusicChannel = 2
};
enum class FMODReverbPreset {
    Generic = 0,
    PaddedCell = 1,
    Room = 2,
    Bathroom = 3,
    Livingroom = 4,
    Stoneroom = 5,
    Auditorium = 6,
    ConvertHall = 7,
    Cave = 8,
    Arena = 9,
    Hangar = 0xA,
    CarpettedHallway = 0xB,
    Hallway = 0xC,
    StoneCorridor = 0xD,
    Alley = 0xE,
    Forest = 0xF,
    City = 0x10,
    Mountains = 0x11,
    Quarry = 0x12,
    Plain = 0x13,
    ParkingLot = 0x14,
    SewerPipe = 0x15,
    Underwater = 0x16
};
enum class DemonDifficultyType {
    HardDemon = 0,
    EasyDemon = 3,
    MediumDemon = 4,
    InsaneDemon = 5,
    ExtremeDemon = 6
};
enum class PlayerCollisionDirection {
    Top = 0,
    Bottom = 1,
    Left = 2,
    Right = 3
};
enum class ChestSpriteState {
    Locked = 1,
    Closed = 2,
    Opening = 3,
    Opened = 4
};
enum class FormatterType {
    Integer = 0,
    Float = 1
};
enum class AudioModType {
    Volume = 0,
    Pitch = 1
};
enum class GJAreaActionType {
    Move = 0,
    Rotate = 1,
    Scale = 2,
    Fade = 3,
    Tint = 4
};
enum class GJSmartDirection {
    Top = 1,
    Bottom = 2,
    Left = 3,
    Right = 4,
    TopLeft = 5,
    TopRight = 6,
    BottomLeft = 7,
    BottomRight = 8
};
enum class SmartBlockType {
    Block = 0x31,
    NormalSlope1 = 0x32,
    NormalSlope2 = 0x33,
    NormalSlope3 = 0x34,
    NormalSlope4 = 0x35,
    WideSlope1 = 0x36,
    WideSlope2 = 0x37,
    WideSlope3 = 0x38,
    WideSlope4 = 0x39,
    WideSlope5 = 0x41,
    WideSlope6 = 0x42,
    WideSlope7 = 0x43,
    WideSlope8 = 0x44,
    WideSlope9 = 0x45,
    WideSlope10 = 0x46,
    WideSlope11 = 0x47,
    WideSlope12 = 0x48,
    WideSlope13 = 0x49,
    WideSlope14 = 0x4A,
    WideSlope15 = 0x4B,
    WideSlope16 = 0x4C
};
enum class TouchTriggerControl {
    Both = 0,
    Player1 = 1,
    Player2 = 2
};
enum class AudioSortType {
    NameAscending = 0,
    NameDescending = 1,
    LengthAscending = 2,
    LengthDescending = 3,
    IDAscending = 4,
    IDDescending = 5,
    SongOrder = 6
};
enum class spriteMode {
    FrameByFrame = 1,
    PartAnim = 2
};
enum class GJAssetType {
    Song = 1,
    SFX = 2
};
enum class CommentKeyType {
    Level = 0,
    User = 1,
    LevelList = 2
};
enum class LevelLeaderboardMode {
    Time = 0,
    Points = 1
};
enum class StatKey {
    Jumps = 1,
    Attempts = 2,
    CompletedOfficialLevels = 3,
    CustomLevels = 4,
    Demons = 5,
    Stars = 6,
    MapPacks = 7,
    Coins = 8,
    DestroyedPlayers = 9,
    LikedLevels = 10,
    RatedLevels = 11,
    UserCoins = 12,
    Diamonds = 13,
    Orbs = 14,
    DailyLevels = 15,
    ShadowShards = 16,
    PoisonShards = 17,
    FireShards = 18,
    IceShards = 19,
    LavaShards = 20,
    Keys = 21,
    OrbsCollected = 22,
    EarthShards = 23,
    BloodShards = 24,
    MetalShards = 25,
    LightShards = 26,
    SoulShards = 27,
    Moons = 28,
    DiamondShards = 29,
    FirePath = 30,
    IcePath = 31,
    PoisonPath = 32,
    ShadowPath = 33,
    LavaPath = 34,
    EarthPath = 35,
    BloodPath = 36,
    MetalPath = 37,
    LightPath = 38,
    SoulPath = 39,
    Gauntlets = 40,
    ListsRewards = 41,
    Insanes = 42,
    WraithKeys = 43,
};
enum class TextStyleType {
    Colored = 1,
    Instant = 2,
    Shake = 3,
    Delayed = 4
};
enum class InputValueType {
    Default = 0,
    Float = 1,
    Int = 2,
    Uint = 3,
};
enum class GJInputStyle {
    // Golden label
    GoldLabel = 0,
    // chatFont label
    ChatLabel = 1,
};
enum class GJDifficultyName {
    Short = 0,
    Long = 1
};
enum class GJFeatureState {
    None = 0,
    Featured = 1,
    Epic = 2,
    Legendary = 3,
    Mythic = 4
};
enum class GJKeyGroup {};
enum class GJKeyCommand {};
enum class SelectSettingType {
    StartingModeClassic = 0,
    StartingModePlatformer = 1,
    StartingSpeed = 2,
};
enum class gjParticleValue {
    MaxParticles = 1,
    Duration = 2,
    Lifetime = 3,
    LifetimeVar = 4,
    Emission = 5,
    Angle = 6,
    AngleVar = 7,
    Speed = 8,
    SpeedVar = 9,
    PosVarX = 0xA,
    PosVarY = 0xB,
    GravityX = 0xC,
    GravityY = 0xD,
    AccelRad = 0xE,
    AccelRadVar = 0xF,
    AccelTan = 0x10,
    AccelTanVar = 0x11,
    StartSize = 0x12,
    StartSizeVar = 0x13,
    EndSize = 0x14,
    EndSizeVar = 0x15,
    StartSpin = 0x16,
    StartSpinVar = 0x17,
    EndSpin = 0x18,
    EndSpinVar = 0x19,
    StartR = 0x1A,
    StartRVar = 0x1B,
    StartG = 0x1C,
    StartGVar = 0x1D,
    StartB = 0x1E,
    StartBVar = 0x1F,
    StartA = 0x20,
    StartAVar = 0x21,
    EndR = 0x22,
    EndRVar = 0x23,
    EndG = 0x24,
    EndGVar = 0x25,
    EndB = 0x26,
    EndBVar = 0x27,
    EndA = 0x28,
    EndAVar = 0x29,
    FadeIn = 0x2A,
    FadeInVar = 0x2B,
    FadeOut = 0x2C,
    FadeOutVar = 0x2D,
    FrictionP = 0x2E,
    FrictionPVar = 0x2F,
    Respawn = 0x30,
    RespawnVar = 0x31,
    StartRad = 0x32,
    StartRadVar = 0x33,
    EndRad = 0x34,
    EndRadVar = 0x35,
    RotSec = 0x36,
    RotSecVar = 0x37,
    UniformColor = 0x38,
    PositionType = 0x39,
    Blending = 0x3A,
    StartSpinEqualToEnd = 0x3B,
    StartRotationIsDir = 0x3C,
    DynamicRotation = 0x3D,
    EmitterMode = 0x3E,
    ParticleIdx = 0x3F,
    OrderSensitive = 0x40,
    StartSizeEqualToEnd = 0x41,
    StartRadiusEqualToEnd = 0x42,
    StartRGBVarSync = 0x43,
    EndRGBVarSync = 0x44,
    FrictionS = 0x45,
    FrictionSVar = 0x46,
    FrictionR = 0x47,
    FrictionRVar = 0x48
};
enum class ColorSelectType {
    Pulse = 0,
    Color = 1,
    Filter = 2
};
enum class AudioGuidelinesType {
    GuidelineCreator = 0,
    BPMFinder = 1
};
enum class SmartBrowseFilter {};
enum class GJUITouchEvent {
    Pressed = 0,
    Moved = 1,
    Ended = 2
};
enum class ObjectScaleType {
    XY = 0,
    X = 1,
    Y = 2
};

//Geode Addition
enum class ScaleButtonType : short {
    X = 0,
    Y = 1,
    XY = 2,
};

// Thanks cocoa!
#ifdef GEODE_IS_MACOS
    #undef CommentType
#endif

enum class CommentType {
    Level = 0,
    Account = 1,
    FriendRequest = 2,
    Multiplayer = 3,
    ListDescription = 4,
    ListName = 5,
    EditorSound = 6,
    ModComment = 7,
    Note = 8
};

enum class BoomListType {
    Default = 0x0,
    Stats = 0x2,
    Achievement = 0x3,
    Level = 0x4,
    Level2 = 0x5,
    Comment = 0x6,
    Comment2 = 0x7,
    Comment3 = 0x8,
    List = 0x9,
    Game = 0xa,
    Song = 0xb,
    Score = 0xc,
    MapPack = 0xd,
    CustomSong = 0xe,
    Comment4 = 0xf,
    Request = 0x10,
    Message = 0x11,
    LevelScore = 0x12,
    Artist = 0x13,
    SmartTemplate = 0x14,
    SFX = 0x15,
    SFX2 = 0x16,
    CustomMusic = 0x17,
    Options = 0x18,
    LevelList = 0x19,
    Level3 = 0x1a,
    LevelList2 = 0x1b,
    LevelList3 = 0x1c,
    Level4 = 0x1d,
    LocalLevelScore = 0x1f,
    URL = 0x20,
    FontPreview = 0x21,
    EditorSound = 0x22,
    EditorSound2 = 0x23,
    Thread = 0x24,
    Level5 = 0x25,
    CompactUser = 0x26,
    LevelList4 = 0x27,
    Notification = 0x28,
};

enum class CurrencySpriteType {
    Icon = 0,
    Orb = 1,
    Star = 2,
    Diamond = 3,
    FireShard = 4,
    IceShard = 5,
    PoisonShard = 6,
    ShadowShard = 7,
    LavaShard = 8,
    DemonKey = 9,
    EarthShard = 10,
    BloodShard = 11,
    MetalShard = 12,
    LightShard = 13,
    SoulShard = 14,
    Moon = 15,
    GoldKey = 16
};

enum class CurrencyRewardType {
    Default = 0,
    Treasure = 1
};

enum class MenuAnimationType {
    Scale = 0,
    Move = 1,
};

enum class ShopType {
    Normal = 0,
    Secret = 1,
    Community = 2,
    Mechanic = 3,
    Diamond = 4,
    Paths = 5
};

// Geode Addition
enum class ZLayer {
    B5 = -5,
    B4 = -3,
    B3 = -1,
    B2 = 1,
    B1 = 3,
    // The back part of a portal exists on a layer which is behind the player but in front of background objects
    PortalBack = 4,
    Default = 0,
    T1 = 5,
    T2 = 7,
    T3 = 9,
    T4 = 11,
};

enum class UpdateResponse {
    Unknown,
    UpToDate,
    GameVerOutOfDate,
    UpdateSuccess,
};

enum class UnlockType {
    Cube = 0x1,
    Col1 = 0x2,
    Col2 = 0x3,
    Ship = 0x4,
    Ball = 0x5,
    Bird = 0x6,
    Dart = 0x7,
    Robot = 0x8,
    Spider = 0x9,
    Streak = 0xA,
    Death = 0xB,
    GJItem = 0xC,
    Swing = 0xD,
    Jetpack = 0xE,
    ShipFire = 0xF
};

enum class SpecialRewardItem {
    FireShard = 0x1,
    IceShard = 0x2,
    PoisonShard = 0x3,
    ShadowShard = 0x4,
    LavaShard = 0x5,
    BonusKey = 0x6,
    Orbs = 0x7,
    Diamonds = 0x8,
    CustomItem = 0x9,
    EarthShard = 0xA,
    BloodShard = 0xB,
    MetalShard = 0xC,
    LightShard = 0xD,
    SoulShard = 0xE,
    GoldKey = 0xF
};

enum class EditCommand {
    SmallLeft = 1,
    SmallRight = 2,
    SmallUp = 3,
    SmallDown = 4,

    Left = 5,
    Right = 6,
    Up = 7,
    Down = 8,

    BigLeft = 9,
    BigRight = 10,
    BigUp = 11,
    BigDown = 12,

    TinyLeft = 13,
    TinyRight = 14,
    TinyUp = 15,
    TinyDown = 16,

    HalfLeft = 17,
    HalfRight = 18,
    HalfUp = 19,
    HalfDown = 20,

    FlipX = 21,
    FlipY = 22,
    RotateCW = 23,
    RotateCCW = 24,
    RotateCW45 = 25,
    RotateCCW45 = 26,
    RotateFree = 27,
    RotateSnap = 28,

    Scale = 29,
    ScaleXY = 30,
    Skew = 31
};

// Geode Addition
enum class PlaybackMode {
    Not = 0,
    Playing = 1,
    Paused = 2,
};

enum class SelectArtType {
    Background = 0,
    Ground = 1,
    Middleground = 2,
    Premade = 3
};

enum class UndoCommand {
    Delete = 1,
    New = 2,
    Paste = 3,
    DeleteMulti = 4,
    Transform = 5,
    Select = 6,
};

enum class EasingType {
    None = 0,
    EaseInOut = 1,
    EaseIn = 2,
    EaseOut = 3,
    ElasticInOut = 4,
    ElasticIn = 5,
    ElasticOut = 6,
    BounceInOut = 7,
    BounceIn = 8,
    BounceOut = 9,
    ExponentialInOut = 10,
    ExponentialIn = 11,
    ExponentialOut = 12,
    SineInOut = 13,
    SineIn = 14,
    SineOut = 15,
    BackInOut = 16,
    BackIn = 17,
    BackOut = 18,
};

enum class GJDifficulty {
    NA = -1,
    Auto = 0,
    Easy = 1,
    Normal = 2,
    Hard = 3,
    Harder = 4,
    Insane = 5,
    Demon = 6,
    DemonEasy = 7,
    DemonMedium = 8,
    DemonInsane = 9,
    DemonExtreme = 10
};

enum class GJLevelType {
    Default = 0,
    Main = 1,
    Editor = 2,
    Saved = 3,
    SearchResult = 4
};

enum class GJRewardType {
    Unknown = 0x0,
    Small = 0x1,
    Large = 0x2,
    SmallTreasure = 0x3,
    LargeTreasure = 0x4,
    Key10Treasure = 0x5,
    Key25Treasure = 0x6,
    Key50Treasure = 0x7,
    Key100Treasure = 0x8,
    Gold = 0x9
};

enum class IconType {
    Cube = 0,
    Ship = 1,
    Ball = 2,
    Ufo = 3,
    Wave = 4,
    Robot = 5,
    Spider = 6,
    Swing = 7,
    Jetpack = 8,
    DeathEffect = 98,
    Special = 99,
    Item = 100,
    ShipFire = 101,
};

enum class GJChallengeType {
    Unknown = 0,
    Orbs = 1,
    UserCoins = 2,
    Stars = 3,
    Moons = 4,
};

enum class GJScoreType {
    Top = 0,
    Creator = 1,
    Search = 2,
    LevelScore = 3
};

enum class LevelLeaderboardType {
    Friends = 0,
    Global = 1,
    Weekly = 2,
    Local = 3
};

enum class GJHttpType {
    UploadLevel = 0x1,
    GetOnlineLevels = 0x2,
    GetMapPacks = 0x3,
    DownloadLevel = 0x4,
    UpdateLevel = 0x5,
    RateStars = 0x6,
    DeleteServerLevel = 0x7,
    SetLevelStars = 0x8,
    SetLevelFeatured = 0x9,
    UpdateUserScore = 0xA,
    GetLeaderboardScores = 0xB,
    GetLevelComments = 0xC,
    UploadComment = 0xD,
    DeleteComment = 0xE,
    DeleteComments = 0xF,
    LikeItem = 0x10,
    RestoreItems = 0x11,
    SubmitUserInfo = 0x12,
    ReportLevel = 0x13,
    ReportContent = 0x14,
    GetSongInfo = 0x15,
    BackupAccount = 0x16,
    SyncAccount = 0x17,
    RegisterAccount = 0x18,
    OpenRegister = 0x19,
    LoginAccount = 0x1A,
    UpdateDescription = 0x1B,
    UploadLevelControls = 0x1C,
    DeleteLevelControls = 0x1D,
    GetLevelControls = 0x1E,
    GetAccountComments = 0x1F,
    UpdateAccountSettings = 0x20,
    GetGJUserInfo = 0x21,
    GetFriendRequests = 0x22,
    UploadFriendRequest = 0x23,
    DeleteFriendRequest = 0x24,
    AcceptFriendRequest = 0x25,
    ReadFriendRequest = 0x26,
    RemoveFriend = 0x27,
    BlockUser = 0x28,
    UnblockUser = 0x29,
    GetUserList = 0x2A,
    GetUserMessages = 0x2B,
    DownloadUserMessage = 0x2C,
    DeleteUserMessages = 0x2D,
    UploadUserMessage = 0x2E,
    GetUsers = 0x2F,
    BanUser = 0x30,
    RequestUserAccess = 0x31,
    GetLevelSaveData = 0x32,
    SuggestLevelStars = 0x33,
    GetGJRewards = 0x34,
    GetGJChallenges = 0x35,
    GetGJDailyLevelState = 0x36,
    Unknown49 = 0x37, //?
    RateDemon = 0x38,
    GetLevelLeaderboard = 0x39,
    GetGauntlets = 0x3A,
    GetTopArtists = 0x3B,
    GetAccountBackupURL = 0x3C,
    GetAccountSyncURL = 0x3D,
    NetworkTest = 0x3E,
    JoinLobby = 0x3F,
    ExitLobby = 0x40,
    GetCustomContentURL = 0x41,
    GetLevelLists = 0x42,
    UploadLevelList = 0x43,
    DeleteServerLevelList = 0x44,
    UploadEditorSound = 0x45,
    GetEditorSounds = 0x46,
    DownloadEditorSound = 0x47,
    DeleteServerEditorSound = 0x48,
    UpdateEditorSoundDescription = 0x49,
    GetNews = 0x4A,
    GetGJSecretReward = 0x4B,
    GetLevelRateInfo = 0x4C,
    RateLevelAdmin = 0x4D,
    RateLevelListAdmin = 0x4E,
    AdminDeleteUserComments = 0x4F,
    AdminCommentBan = 0x50,
    AdminCommentUnban = 0x51,
    AdminUploadBan = 0x52,
    AdminUploadUnban = 0x53,
    AdminGetUserHistory = 0x54,
    AdminGetReportedContent = 0x55,
    AdminClearReportedContent = 0x56,
    AdminGetReportQueue = 0x57,
    AdminGetAbuseInfo = 0x58,
    AdminGetAccountReview = 0x59,
    AdminCloseCase = 0x5A,
    SendThreadMessage = 0x5B,
    GetThreads = 0x5C,
    GetThreadMessages = 0x5D,
    SearchThreadMessages = 0x5E,
    UpdateThread = 0x5F,
    GetUserSearch = 0x60,
    RequestThreadMembers = 0x61,
    GetThreadInvites = 0x62,
    AdminMessageBan = 0x63,
    AdminThreadAction = 0x64,
    AdminMessageUnban = 0x65,
    AdminFreeze = 0x66,
    AdminUnfreeze = 0x67,
    GetContentStatus = 0x68,
    UploadDeathData = 0x69,
    GetDeathData = 0x6A,
    GetAudioFilesize = 0x6B,
    GetSongUsage = 0x6C,
    GetNotifications = 0x6D,
    ClaimNotificationReward = 0x6E,
    RateEditorSoundAdmin = 0x6F,
    FollowUser = 0x70,
    UnfollowUser = 0x71,
    GetFollowing = 0x72,
    SyncFollowing = 0x73,
    MuteUser = 0x74,
    UnmuteUser = 0x75,
    AdminTrendingBan = 0x76,
    AdminTrendingUnban = 0x77,
    AdminNameLock = 0x78,
    AdminNameUnlock = 0x79,
    AdminQueueMute = 0x7A,
    AdminQueueUnmute = 0x7B
};

enum class DialogChatPlacement {
    Center = 0,
    Top = 1,
    Bottom = 2,
};

enum class DialogAnimationType {
    Instant = 0,
    FromCenter = 1,
    FromLeft = 2,
    FromRight = 3,
    FromTop = 4,
    FromTop2 = 5
};

enum class GJColorIndex {
    BG = 1000,
    G1 = 1001,
    L = 1002,
    TDL = 1003,
    Obj = 1004,
    P1 = 1005,
    P2 = 1006,
    LBG = 1007,
    G2 = 1009,
    Black = 1010,
    White = 1011,
    Lighter = 1012,
    MG = 1013,
    MG2 = 1014
};

// Geode Addition
enum class ComparisonType {
    Equals = 0,
    Larger = 1,
    Smaller = 2,
};

// Geode Addition
enum class MoveTargetType {
    Both = 0,
    XOnly = 1,
    YOnly = 2,
};

enum class LeaderboardType {
    Default = 0,
    Top100 = 1,
    Global = 2,
    Creator = 3,
    Friends = 4,
};

enum class LeaderboardStat {
    Stars = 0,
    Moons = 1,
    Demons = 2,
    UserCoins = 3
};

// Geode addition
enum class GJGamemode {
    Cube = 0,
    Ship = 1,
    Ball = 2,
    UFO = 3,
    Wave = 4,
    Robot = 5,
    Spider = 6,
    Swing = 7,
};

// Wylie Addition (https://github.com/Wyliemaster/GD-Decompiled/blob/main/GD/code/headers/Layers/LevelSettingsLayer.h)
enum class Speed {
    Normal = 0,
    Slow = 1,
    Fast = 2,
    Faster = 3,
    Fastest = 4,
};

enum class CircleMode {
    Filled = 0,
    Outline = 1,
};

enum class ShipStreak {
    None = 0,
    ShipFire1 = 1,
    ShipFire2 = 2,
    ShipFire3 = 3,
    ShipFire4 = 4,
    ShipFire5 = 5,
    ShipFire6 = 6,
};

enum class TextFadeInStyle {
    Fade = 0,
    Scale = 1
};

// Geode Addition
enum class GameOptionsSetting {
    Off = -1,
    Disabled = 0,
    On = 1,
};

// Geode Addition
enum class GameObjectClassType {
    Game = 0,
    Effect = 1,
    Animated = 2,
    Enhanced = 4,
    Smart = 5,
};

// Geode addition
enum class TweenAction {
    CameraPosX = 1,
    CameraPosY = 2,
    LevelFlipProgress = 7,
    PortalY = 9,
    StaticCameraPosX = 10,
    StaticCameraPosY = 11,
    StaticExitOffsetX = 12,
    StaticExitOffsetY = 13,
    CameraZoom = 14,
    CameraOffsetX = 15,
    CameraOffsetY = 16,
    CameraAngle = 17,
    InternalCameraOffsetX = 18,
    InternalCameraOffsetY = 19,
    MiddleGroundOffsetY = 20,
    StaticTransitionProgressX = 21,
    StaticTransitionProgressY = 22,
    DualGroundProgress = 25,
};

// 2.209 Additions

enum class EditorCommand {
    Regroup = 1,
    BuildHelper = 2,
    CreateLoop = 3,
    AlignX = 4,
    AlignY = 5,
    DistributeX = 6,
    DistributeY = 7,
    SelectAll = 8,
    SelectAllLeft = 9,
    SelectAllRight = 10,
    NewGroupX = 11,
    NewGroupY = 12,
    CopyWithColor = 13,
    PasteWithColor = 14,
    CreateExtras = 15,
    UnlockLayers = 16,
    ResetUnused = 17,
    UncheckPortals = 18,
    CreateGradient = 19,
};
enum class EditorSoundBrowseMode {};
enum class EditorSoundInfoKind {};
enum class AdminDeleteScope {};
enum class KeybindCaptureMode {
    Keyboard = 0,
    Controller = 1,
};
enum class AudioViewType {};
enum class SFXFolderPickerMode {};

// Geode Addition
// action ids for handleAction. no enum in gd for these, its a plain int, dont
// swap the signature over to this
enum class GJActionID {
    // global, handled by GJKeybindManager::handleGlobalAction
    MusicVolumeUp = 1001,
    MusicVolumeDown = 1002,
    SFXVolumeUp = 1004,
    SFXVolumeDown = 1005,

    // gameplay, handled by UILayer::handleAction
    Player1Jump = 10001,
    Player2Jump = 10002,
    Player1Left = 10003,
    Player1Right = 10004,
    Player2Left = 10005,
    Player2Right = 10006,
    PlaceCheckpoint = 10007,
    DeleteCheckpoint = 10008,
    Pause = 10009,
    Retry = 10010,
    FullReset = 10011,
    TogglePracticeHitboxes = 10012,
    TogglePracticeMode = 10013,
    Reserved14 = 10014,
    Reserved15 = 10015,
    StartPosPrev = 10016,
    StartPosNext = 10017,
    StartPosNone = 10018,
    ToggleAutoCheckpoints = 10019,
    ToggleCheckpoints = 10020,
    ToggleIgnoreDamage = 10021,
    // same block, + or - 0.1 depending on the id. unknown float on the game
    // layer, then calls updateTestModeLabel
    TestModeIncrease = 10022,
    TestModeDecrease = 10023,
    ToggleHitboxOnDeath = 10024,
    ToggleDeathMarkers = 10025,
    ToggleGlobalMarkers = 10026,
    ToggleLocalMarkers = 10027,
    ToggleMarkerLabels = 10028,
    Reserved29 = 10029,
    ToggleLiveMarkers = 10030,
    ToggleHitboxTrail = 10031,
    ToggleHitboxTrailOnDeath = 10032,

    // editor, handled by EditorUI::handleAction / handleEditorAction
    Undo = 20001,
    Redo = 20002,
    Copy = 20003,
    Paste = 20004,
    Duplicate = 20005,
    DeselectAll = 20006,
    SavePos0 = 20007,
    SavePos1 = 20008,
    SavePos2 = 20009,
    SavePos3 = 20010,
    SavePos4 = 20011,
    SavePos5 = 20012,
    SavePos6 = 20013,
    SavePos7 = 20014,
    SavePos8 = 20015,
    SavePos9 = 20016,
    LoadPos0 = 20017,
    LoadPos1 = 20018,
    LoadPos2 = 20019,
    LoadPos3 = 20020,
    LoadPos4 = 20021,
    LoadPos5 = 20022,
    LoadPos6 = 20023,
    LoadPos7 = 20024,
    LoadPos8 = 20025,
    LoadPos9 = 20026,
    CreateMode = 20027,
    EditMode = 20028,
    DeleteMode = 20029,
    ViewMode = 20030,
    ZoomIn = 20031,
    ZoomOut = 20032,
    MoveViewUp = 20033,
    MoveViewDown = 20034,
    DeleteSelected = 20035,
    Transform = 20036,
    FlipX = 20037,
    FlipY = 20038,
    RotateCCW = 20039,
    RotateCW = 20040,
    MoveLeft = 20041,
    MoveRight = 20042,
    MoveUp = 20043,
    MoveDown = 20044,
    MoveLeftSmall = 20045,
    MoveRightSmall = 20046,
    MoveUpSmall = 20047,
    MoveDownSmall = 20048,
    Rotate = 20049,
    FreeMove = 20050,
    Swipe = 20051,
    Snap = 20052,
    Playback = 20053,
    PreviewLock = 20054,
    PreviewUnlock = 20055,
    PreviewMode = 20056,
    ParticleIcons = 20057,
    ShowHitboxes = 20058,
    HideInvisible = 20059,
    LinkMode = 20060,
    TraceIn = 20061,
    TraceOut = 20062,
    GroupUp = 20063,
    GroupDown = 20064,
    TargetIDUp = 20065,
    TargetIDDown = 20066,
    EditorPause = 20067,
    Playtest = 20068,
    // acts as a modifier
    Spacebar = 20069,
    RotateCCW45 = 20070,
    RotateCW45 = 20071,
    RotateSnap = 20072,
    ShowScale = 20073,
    ShowScaleXY = 20074,
    EditObject = 20078,
    EditGroup = 20079,
    EditSpecial = 20080,
    CopyValues = 20081,
    PasteState = 20082,
    PasteColor = 20083,
    GridSizeCycleUp = 20084,
    GridSizeCycleDown = 20085,
    SaveLevel = 20086,
    PausePlaytest = 20087,
    BuildHelper = 20088,
    CreateLoop = 20089,
    DistributeX = 20090,
    DistributeY = 20091,
    SelectAll = 20092,
    SelectAllLeft = 20093,
    SelectAllRight = 20094,
    MoveLeftHalf = 20095,
    MoveRightHalf = 20096,
    MoveUpHalf = 20097,
    MoveDownHalf = 20098,
    MoveLeftQuarter = 20099,
    MoveRightQuarter = 20100,
    MoveUpQuarter = 20101,
    MoveDownQuarter = 20102,
    MoveLeftTiny = 20103,
    MoveRightTiny = 20104,
    MoveUpTiny = 20105,
    MoveDownTiny = 20106,
    MoveLeftBig = 20107,
    MoveRightBig = 20108,
    MoveUpBig = 20109,
    MoveDownBig = 20110,
    PrevBuildTab = 20112,
    NextBuildTab = 20113,
    ScrollUp = 20114,
    ScrollDown = 20115,
    HideUI = 20116,
    NextMoveStep = 20117,
    GridSizeToggle = 20118,
    OpenCommandMenu = 20119,
    AlignX = 20120,
    AlignY = 20121,
    CreateGradient = 20122,
    Regroup = 20123,
    NewGroupX = 20124,
    NewGroupY = 20125,
    CopyPlusColor = 20126,
    PastePlusColor = 20127,
    CreateExtras = 20128,
    UnlockLayers = 20129,
    ResetUnusedColors = 20130,
    UncheckPortals = 20131,
    EditColor = 20132,
    GoToLayer = 20133,
    GoToBaseLayer = 20134,
    GoToFreeLayer = 20135,
    LockLayer = 20136,
    GroupSticky = 20137,
    UngroupSticky = 20138,
    FindObject = 20140,
    ResetFilter = 20141,
    DeleteSelectedType = 20142,
    NewCustomItem = 20143,
    ExportLevel = 20144,
    GridSizePlusOne = 20145,
    GridSizeMinusOne = 20146,
    WarpLockScale = 20147,
    WarpOppositeAnchor = 20148,
    WarpGridSnap = 20149,
    WarpFreeRotate = 20150,
    OpenKeybindings = 20151,
    OpenEditorSFX = 20152,
    LDM = 20153,
    PreviewAnims = 20154,
    PreviewParticles = 20155,
    PreviewShaders = 20156,
    ShowGround = 20157,
    ObjectInfo = 20158,
    ShowGrid = 20159,
    SelectFilter = 20160,
    IgnoreDamage = 20161,
    EffectLines = 20162,
    DurationLines = 20163,
    SongGuidelines = 20164,
    BPMLines = 20165,
    KeyframeLines = 20166,
    LocalDeathMarkers = 20167,
    GlobalDeathMarkers = 20168,
    DeathMarkerLabels = 20169,
    GroupIDFilter = 20170,
    ColorFilter = 20171,
    FindNext = 20172,
    FindPrevious = 20173,
    MoveLeftSelected = 20174,
    MoveRightSelected = 20175,
    MoveUpSelected = 20176,
    MoveDownSelected = 20177,
    MoveLeftCustom = 20178,
    MoveRightCustom = 20179,
    MoveUpCustom = 20180,
    MoveDownCustom = 20181,
    WarpAnchorSnap = 20182,
    LiveTraceIn = 20183,
    LiveTraceOut = 20184,
    CenterOnSelection = 20185,
    CenterCross = 20186,
    ObjectOptions = 20187,
};

// Geode Addition
// GJKeybindManager::groupForAction, which is just id / 10000
// used to check keybind conflicts
// 0 conflicts with all
enum class GJActionGroup {
    Global = 0,
    Gameplay = 1,
    Editor = 2,
};

namespace GameVar {
    constexpr auto FollowPlayer = "0001";
    constexpr auto PlaytestMusic = "0002";
    constexpr auto Swipe = "0003";
    constexpr auto FreeMove = "0004";
    constexpr auto DeleteFilter = "0005";
    constexpr auto CustomDeleteFilter = "0006";
    constexpr auto EnableRotate = "0007";
    constexpr auto EnableSnap = "0008";
    constexpr auto IgnoreDamage = "0009";
    constexpr auto Flip2PlayerControls = "0010";
    constexpr auto AlwaysLimitControls = "0011";
    constexpr auto ShownCommentRules = "0012";
    constexpr auto IncreaseUndoRedo = "0013";
    constexpr auto DisableExplosionShake = "0014";
    constexpr auto FlipPauseButton = "0015";
    constexpr auto ShownMusicTOS = "0016";
    constexpr auto NoSongLimit = "0018";
    constexpr auto SongsInMemory = "0019";
    constexpr auto HigherAudioQuality = "0022";
    constexpr auto SmoothFix = "0023";
    constexpr auto ShowCursor = "0024";
    constexpr auto WindowedMode = "0025";
    constexpr auto AutoRetry = "0026";
    constexpr auto AutoCheckpoints = "0027";
    constexpr auto DisableThumbstick = "0028";
    constexpr auto ShownLevelOptions = "0029";
    constexpr auto VerticalSync = "0030";
    constexpr auto ForceTimer = "0032";
    constexpr auto ChangeCustomSongsLocation = "0033";
    constexpr auto EnableGameCenter = "0034";
    constexpr auto SmallGridStep = "0035";
    constexpr auto PreviewMode = "0036";
    constexpr auto ShowGround = "0037";
    constexpr auto ShowGrid = "0038";
    constexpr auto GridOnTop = "0039";
    constexpr auto ShowPercentage = "0040";
    constexpr auto ShowObjectInfo = "0041";
    constexpr auto IncreaseMaxLevels = "0042";
    constexpr auto EffectLines = "0043";
    constexpr auto DrawTriggerBoxes = "0044";
    constexpr auto DebugDrawEditor = "0045";
    constexpr auto PlaytestNoUI = "0046";
    constexpr auto ShownLevelProfile = "0047";
    constexpr auto ShownMyProfile = "0048";
    constexpr auto EditorButtonsPerRow = "0049";
    constexpr auto EditorButtonRows = "0050";
    constexpr auto ShownNewgroundsDisclaimer = "0051";
    constexpr auto FastReset = "0052";
    constexpr auto ShownMoreGames = "0053";
    constexpr auto CheckIfServerOnline = "0055";
    constexpr auto DisableObjectAlert = "0056";
    constexpr auto HoldToSwipe = "0057";
    constexpr auto DurationLines = "0058";
    constexpr auto SwipeCycleMode = "0059";
    constexpr auto DefaultMiniIcon = "0060";
    constexpr auto SwitchSpiderDashCol = "0061";
    constexpr auto SwitchDashFireCol = "0062";
    constexpr auto ShownCoinDisclaimer = "0063";
    constexpr auto SelectFilter = "0064";
    constexpr auto EnableMoveOptimization = "0065";
    constexpr auto IncreaseDrawCapacity = "0066";
    constexpr auto IncreaseStartPosAccuracy = "0067";
    constexpr auto QuickCheckpoints = "0068";
    constexpr auto SortCommentsByLikes = "0069";
    constexpr auto ShownUnlistedDisclaimer = "0070";
    constexpr auto HidePracticeButtons = "0071";
    constexpr auto DisableGravityEffect = "0072";
    constexpr auto NewCompletedFilter = "0073";
    constexpr auto ShowRestartButton = "0074";
    constexpr auto DisableComments = "0075";
    constexpr auto DisableAccountComments = "0076";
    constexpr auto OnlyAllowFeatured = "0077";
    constexpr auto HideBackground = "0078";
    constexpr auto PlaytestNoGrid = "0079";
    constexpr auto DisableShakeOld = "0081";
    constexpr auto DisableHighObjectAlert = "0082";
    constexpr auto DisableSongAlert = "0083";
    constexpr auto ManualLevelOrder = "0084";
    constexpr auto SmallComments = "0088";
    constexpr auto ExtendedComments = "0089";
    constexpr auto AutoLoadComments = "0090";
    constexpr auto LocalLevelsFolder = "0091";
    constexpr auto SavedLevelsFolder = "0092";
    constexpr auto IncreaseLocalLevelPages = "0093";
    constexpr auto MorePageComments = "0094";
    constexpr auto DoNot = "0095";
    constexpr auto SwitchWaveTrailCol = "0096";
    constexpr auto LinkControls = "0097";
    constexpr auto LeaderboardType = "0098";
    constexpr auto ShowLeaderboardPercentage = "0099";
    constexpr auto EnableDeathEffect = "0100";
    constexpr auto ForceSmoothFix = "0101";
    constexpr auto PlaytestSmoothFix = "0102";
    constexpr auto LayerLocking = "0103";
    constexpr auto RecordOrder = "0104";
    constexpr auto StartPosPlayback = "0105";
    constexpr auto ShowMeltdownPromo = "0106";
    constexpr auto LowDetail = "0108";
    constexpr auto ShowInfoLabel = "0109";
    constexpr auto FastEditorPreview = "0110";
    constexpr auto IncreaseScale = "0112";
    constexpr auto JumpL = "0113";
    constexpr auto ShowFPS = "0115";
    constexpr auto UnlockFPS = "0116";
    constexpr auto PreviewParticles = "0117";
    constexpr auto PreviewAnimations = "0118";
    constexpr auto DisableLevelSaving = "0119";
    constexpr auto HideInvisible = "0121";
    constexpr auto DisableMenuMusic = "0122";
    constexpr auto NormalMusicInEditor = "0125";
    constexpr auto PercentageDecimals = "0126";
    constexpr auto SaveGauntlets = "0127";
    constexpr auto LockCursor = "0128";
    constexpr auto DisablePortalGuide = "0129";
    constexpr auto OrbGuide = "0130";
    constexpr auto UseNearbyAsReference = "0131";
    constexpr auto DontDelete = "0132";
    constexpr auto GroupIDFilter = "0133";
    constexpr auto HideAttempts = "0134";
    constexpr auto HideAttemptsNormal = "0135";
    constexpr auto ExtraLDM = "0136";
    constexpr auto HideParticleIcons = "0137";
    constexpr auto ColorIDFilter = "0139";
    constexpr auto DisableOrbScale = "0140";
    constexpr auto DisableTriggerOrbScale = "0141";
    constexpr auto ReduceAudioQuality = "0142";
    constexpr auto AutoPlaySFX = "0143";
    constexpr auto AudioVisualiser = "0144";
    constexpr auto ShowTime = "0145";
    constexpr auto DisableCheckpoints = "0146";
    constexpr auto SearchSFXFolderName = "0147";
    constexpr auto SFXCompactMode = "0148";
    constexpr auto ShowClicks = "0149";
    constexpr auto AutoPause = "0150";
    constexpr auto StartOptimization = "0151";
    constexpr auto HidePlayerPath = "0152";
    constexpr auto PlayerExplode = "0153";
    constexpr auto DisableShaderAntiAliasing = "0155";
    constexpr auto DisablePasteStateGroups = "0156";
    constexpr auto ShownLevelDisclaimer = "0157";
    constexpr auto PreviewShaders = "0158";
    constexpr auto IncreaseAudioBuffer = "0159";
    constexpr auto EnableQuickKeys = "0163";
    constexpr auto LeaderboardMode = "0164";
    constexpr auto DebugDrawPractice = "0166";
    constexpr auto ConfirmExit = "0167";
    constexpr auto FastMenu = "0168";
    constexpr auto SmallWarpButtons = "0169";
    constexpr auto BorderlessFullscreen = "0170";
    constexpr auto DisablePlayerHitbox = "0171";
    constexpr auto DisableShake = "0172";
    constexpr auto IgnoreDamageLevel = "0173";
    constexpr auto HidePlaytestText = "0174";
    constexpr auto BorderlessFix = "0175";
    constexpr auto ClickOnSteps = "0176";
    constexpr auto ClickBetweenSteps = "0177";
    constexpr auto ParticlesPerfLog = "0178";
    constexpr auto HitboxOnDeath = "0179";
    constexpr auto LinkControlsQuickToggle = "0180";
    constexpr auto StaticTraceArrows = "0181";
    constexpr auto KeyframeLines = "0182";
    [[deprecated("Use DisableSpeedhackAudio instead")]]
    constexpr auto SpeedhackAudio = "0183";
    constexpr auto DisableSpeedhackAudio = "0183";
    constexpr auto AutoSaveUnk0 = "0185";
    constexpr auto AutoSaveUnk1 = "0186";
    constexpr auto AutoSaveUnk2 = "0187";
    constexpr auto TransformOppositeAnchor = "0188";
    constexpr auto TransformGridSnap = "0189";
    constexpr auto TransformFreeRotation = "0190";
    constexpr auto LegacyMoveMenu = "0191";
    constexpr auto DisableAutoSavePlatformer = "0192";
    constexpr auto CustomGridSize = "0193";
    constexpr auto CustomGridSizeEnabled = "0194";
    constexpr auto DisableZoomLabel = "0195";
    constexpr auto DisablePlayerTrail = "0196";
    constexpr auto DisableWaveTrail = "0197";
    constexpr auto ResetLevelIntUnk = "0198";
    constexpr auto DeathTrackerAutoScroll = "0199";
    constexpr auto DeathMarkersLocal = "0200";
    constexpr auto DeathMarkersAnimated = "0201";
    constexpr auto DeathMarkersGlobal = "0202";
    constexpr auto DisableAutoCreatorControls = "0203";
    constexpr auto DeathMarkersColoured = "0204";
    constexpr auto DeathMarkersFrequency = "0205";
    constexpr auto DeathMarkersSound = "0206";
    constexpr auto DeathMarkersDisabled = "0207";
    constexpr auto DeathMarkersLabeled = "0208";
    constexpr auto EditorLDM = "0209";
    constexpr auto DeathMarkersLimited = "0210";
    constexpr auto DeathMarkersTimescale = "0211";
    constexpr auto SkipDeathTriggers = "0212";
    constexpr auto HitboxTrailInPractice = "0213";
    constexpr auto HitboxTrailOnDeath = "0214";
    constexpr auto HitboxTrailPlaytest = "0215";
    constexpr auto DeathMarkersLive = "0216";
    constexpr auto HitboxTrailHighlight = "0217";
    constexpr auto SafeMode = "0218";
    constexpr auto OfflineMode = "0219";
    constexpr auto ParentalControlUnk1 = "0222";
    constexpr auto ParentalControlUnk2 = "0223";
    constexpr auto ParentalControlUnk3 = "0224";
    constexpr auto ParentalControlUnk4 = "0225";
    constexpr auto ParentalControlUnk5 = "0226";
    constexpr auto ParentalControlUnk6 = "0227";
    constexpr auto ParentalControlLock = "0228";
    constexpr auto TransformLockScale = "0229";
    constexpr auto FindObjectID = "0230";
    constexpr auto FindObjectApplyFilters = "0231";
    constexpr auto FindObjectUnk = "0232";
    constexpr auto EditorHideCustomSFXName = "0233";
    constexpr auto NoAutoCheckpointsForStartPos = "0234";
    constexpr auto HideModButtons = "0235";
    constexpr auto AutoSaveBackupCap = "0236";
    constexpr auto NoPlatformerSaveBackup = "0237";
    constexpr auto EditorMoveStep = "0238";
    constexpr auto NotificationsMask = "0239";
    constexpr auto PublicAlerts = "0240";
    constexpr auto HasSyncedFollowing = "0241";
    constexpr auto DisableAnchorSnap = "0242";
    constexpr auto DisableMessaging = "0243";
    constexpr auto ParentalControlUnk7 = "0244";
    constexpr auto DisablePinch = "0245";
    constexpr auto MessagingRulesAgreed = "0246";
    constexpr auto UseLegacyMove = "0247";
    constexpr auto HideCenterCross = "0248";
    constexpr auto LegacyPauseProgress = "0249";
}

// frozen archaic versions of enums

#if GEODE_COMP_GD_VERSION < 22080
enum class LeaderboardState {
    Default = 0,
    Top100 = 1,
    Global = 2,
    Creator = 3,
    Friends = 4,
};
#endif

#endif
