/* =============================================================
/*  dumped by aimbot.h on discord
/* -------------------------------------------------------------
/*  Roblox Version   : version-c1f9d027352b4852
/*  Dumped At        : 04:43 19/12/2026
/*  Time To Dump     : 43.05s
/*  Total Offsets    : 501
/*  Total FFlags     : 15540
/*  Validated        : 501 ok, 12 unavailable
/* =============================================================
*/

namespace Offsets {
    public static class Info {
        public static string ClientVersion = "version-c1f9d027352b4852";
    }

    public static class AnimationTrack {
         public const long Animation = 0xa0;
         public const long Animator = 0xf8;
         public const long IsPlaying = 0xa68;
         public const long Looped = 0xcd;
         public const long Speed = 0xbc;
         public const long TimePosition = 0xc0;
    }

    public static class Animator {
         public const long ActiveAnimations = 0x940;
    }

    public static class Atmosphere {
         public const long Color = 0xa0;
         public const long Decay = 0xac;
         public const long Density = 0xb8;
         public const long Glare = 0xbc;
         public const long Haze = 0xc0;
         public const long Offset = 0xc4;
    }

    public static class Attachment {
         public const long Position = 0xac;
    }

    public static class Attribute {
         public const long ToNext = 0x10;
         public const long ToNextAlt = 0x0;
         public const long ToValue = 0x20;
         public const long ToValueAlt = 0x30;
    }

    public static class BasePart {
         public const long CastShadow = 0x120;
         public const long ClusterNode = 0x180;
         public const long Color3 = 0x12;
         public const long LocalTransparencyModifier = 0x110;
         public const long Locked = 0x121;
         public const long Massless = 0x122;
         public const long Primitive = 0x178;
         public const long Reflectance = 0xf4;
         public const long Shape = 0x1c0;
         public const long Transparency = 0x118;
    }

    public static class Beam {
         public const long Attachment0 = 0x148;
         public const long Attachment1 = 0x158;
         public const long Brightness = 0x168;
         public const long CurveSize0 = 0x16c;
         public const long CurveSize1 = 0x170;
         public const long LightEmission = 0x174;
         public const long LightInfluence = 0x178;
         public const long Texture = 0x128;
         public const long TextureLength = 0x184;
         public const long TextureSpeed = 0x18c;
         public const long Width0 = 0x190;
         public const long Width1 = 0x194;
         public const long ZOffset = 0x198;
    }

    public static class BloomEffect {
         public const long Enabled = 0x98;
         public const long Intensity = 0xa0;
         public const long Size = 0xa4;
         public const long Threshold = 0xa8;
    }

    public static class BlurEffect {
         public const long Enabled = 0x98;
         public const long Size = 0xa0;
    }

    public static class ByteCode {
         public const long Pointer = 0x10;
         public const long Size = 0x20;
    }

    public static class CachedItem {
         public const long FileMeshData = 0x40;
    }

    public static class Camera {
         public const long CFrame = 0xc0;
         public const long CameraSubject = 0xb0;
         public const long CameraType = 0x120;
         public const long FieldOfView = 0x128;
         public const long Focus = 0xf0;
         public const long ImagePlaneDepth = 0x2d4;
         public const long Position = 0xe4;
         public const long Rotation = 0xc0;
         public const long Viewport = 0x284;
         public const long ViewportSize = 0x2c4;
    }

    public static class CharacterMesh {
         public const long BaseTextureId = 0xb0;
         public const long BodyPart = 0x130;
         public const long MeshId = 0xe0;
         public const long OverlayTextureId = 0x110;
    }

    public static class ClickDetector {
         public const long MaxActivationDistance = 0xd0;
         public const long MouseIcon = 0xb0;
    }

    public static class Closure {
         public const long isC = 0x4;
         public const long proto = 0x10;
    }

    public static class Clothing {
         public const long Color3 = 0x108;
         public const long Template = 0xe8;
    }

    public static class ColorCorrectionEffect {
         public const long Brightness = 0xdc;
         public const long Contrast = 0xe4;
         public const long Enabled = 0x98;
         public const long Saturation = 0xe8;
         public const long TintColor = 0xd0;
    }

    public static class ColorGradingEffect {
         public const long Enabled = 0x98;
         public const long TonemapperPreset = 0xa0;
    }

    public static class DataModel {
         public const long CreatorId = 0x198;
         public const long GameId = 0x1a0;
         public const long GameLoaded = 0x5e8;
         public const long JobId = 0x108;
         public const long PlaceId = 0x1a8;
         public const long PlaceVersion = 0x1c4;
         public const long PrimitiveCount = 0x460;
         public const long ServerIP = 0x5d0;
         public const long ToRenderView1 = 0x1e0;
         public const long ToRenderView2 = 0x8;
         public const long ToRenderView3 = 0x28;
         public const long Workspace = 0x168;
    }

    public static class DepthOfFieldEffect {
         public const long Enabled = 0x98;
         public const long FarIntensity = 0xa0;
         public const long FocusDistance = 0xa4;
         public const long InFocusRadius = 0xa8;
         public const long NearIntensity = 0xac;
    }

    public static class DeviceD3D11Gfx {
         public const long ContextObj = 0x1f0;
         public const long ContextObjDrawSlot = 0x1b;
         public const long ContextObjToContext = 0x18;
         public const long ContextObjVTableRva = 0x75b2cf8;
         public const long ContextPtr = 0x1a0;
         public const long DevicePtr = 0x198;
         public const long SwapChainDevice = 0xd8;
         public const long SwapChainPtr = 0x80;
         public const long VTableRva = 0x75b2850;
    }

    public static class DragDetector {
         public const long ActivatedCursorIcon = 0x188;
         public const long CursorIcon = 0xb0;
         public const long MaxActivationDistance = 0xd0;
         public const long MaxDragAngle = 0x270;
         public const long MaxDragTranslation = 0x234;
         public const long MaxForce = 0x274;
         public const long MaxTorque = 0x278;
         public const long MinDragAngle = 0x27c;
         public const long MinDragTranslation = 0x240;
         public const long ReferenceInstance = 0x1b8;
         public const long Responsiveness = 0x288;
    }

    public static class FakeDataModel {
         public const long Pointer = 0x940d350;
         public const long RealDataModel = 0x1f8;
    }

    public static class FastCluster {
         public const long BindingSubobject = 0xa8;
         public const long EntityBegin = 0x48;
         public const long EntityEnd = 0x50;
         public const long MaterialColor = 0x24;
         public const long MaterialFillMode = 0x11;
         public const long MaterialFlags = 0x20;
         public const long MaterialMatFlags = 0x18;
         public const long MaterialParam = 0x1c;
         public const long MaterialStride = 0x88;
         public const long Subobject = 0x90;
         public const long TechniqueBegin = 0x0;
         public const long TechniqueEnd = 0x8;
         public const long VTableRva = 0x7617458;
         public const long VTableRvaSub = 0x7617598;
    }

    public static class FastClusterBinding {
         public const long Cluster = 0x60;
         public const long Owner = 0x10;
         public const long VTableRva = 0x76183e0;
    }

    public static class FastClusterEntity {
         public const long AlphaByte = 0x14;
         public const long BBoxMaxX = 0xa4;
         public const long BBoxMaxY = 0xa8;
         public const long BBoxMaxZ = 0xac;
         public const long BBoxMinX = 0x98;
         public const long BBoxMinY = 0x9c;
         public const long BBoxMinZ = 0xa0;
         public const long ContextPtr = 0x8;
         public const long DecalMaterialPtr = 0x48;
         public const long MaterialPtr = 0x20;
         public const long MeshVTableRva = 0x75b3058;
         public const long PrimitiveIndexArrayPtr = 0x80;
         public const long RenderQueueId = 0x10;
         public const long TechniqueArrayPtr = 0x70;
         public const long VTableRva = 0x76184c0;
    }

    public static class FileMeshData {
         public const long AABBMax = 0x18c;
         public const long AABBMin = 0x180;
         public const long FaceStride = 0xc;
         public const long Faces = 0x30;
         public const long FacesEnd = 0x38;
         public const long VertexStride = 0x20;
         public const long Vertices = 0x0;
         public const long VerticesEnd = 0x8;
    }

    public static class GCObject {
         public const long FIXEDBIT = 0x3;
         public const long marked = 0x1;
         public const long memcat = 0x2;
         public const long tt = 0x0;
    }

    public static class GeometryD3D11 {
         public const long VTableRva = 0x75b3058;
    }

    public static class GuiBase2D {
         public const long AbsolutePosition = 0xf4;
         public const long AbsoluteRotation = 0xd0;
         public const long AbsoluteSize = 0xfc;
    }

    public static class GuiObject {
         public const long BackgroundColor3 = 0x2d8;
         public const long BackgroundTransparency = 0x2fc;
         public const long BorderColor3 = 0x2e4;
         public const long Image = 0x670;
         public const long LayoutOrder = 0x314;
         public const long Position = 0x2a8;
         public const long RichText = 0x7d0;
         public const long Rotation = 0xd0;
         public const long ScreenGui_Enabled = 0x404;
         public const long Size = 0x2c8;
         public const long Text = 0xa38;
         public const long TextColor3 = 0xae8;
         public const long Visible = 0x827;
         public const long ZIndex = 0x33c;
    }

    public static class Humanoid {
         public const long AutoJumpEnabled = 0x1cc;
         public const long AutoRotate = 0x1cd;
         public const long AutomaticScalingEnabled = 0x1ce;
         public const long BreakJointsOnDeath = 0x1d0;
         public const long CameraOffset = 0x110;
         public const long DisplayDistanceType = 0x174;
         public const long DisplayName = 0xa0;
         public const long EvaluateStateMachine = 0x1d1;
         public const long FloorMaterial = 0x178;
         public const long Health = 0x184;
         public const long HealthDisplayDistance = 0x17c;
         public const long HealthDisplayType = 0x180;
         public const long HipHeight = 0x188;
         public const long HumanoidRootPart = 0x460;
         public const long HumanoidState = 0x8a8;
         public const long HumanoidStateID = 0x20;
         public const long IsWalking = 0xa3e;
         public const long Jump = 0x1d4;
         public const long JumpHeight = 0x198;
         public const long JumpPower = 0x19c;
         public const long MaxHealth = 0x1a0;
         public const long MaxSlopeAngle = 0x1a4;
         public const long MoveDirection = 0x134;
         public const long MoveToPart = 0x100;
         public const long MoveToPoint = 0x158;
         public const long NameDisplayDistance = 0x1a8;
         public const long NameOcclusion = 0x1ac;
         public const long PlatformStand = 0x1d5;
         public const long RequiresNeck = 0x1d6;
         public const long RigType = 0x1b8;
         public const long SeatPart = 0xf0;
         public const long Sit = 0x1d6;
         public const long TargetPoint = 0x140;
         public const long UseJumpPower = 0x1d9;
         public const long WalkTimer = 0x3e8;
         public const long Walkspeed = 0x1c8;
         public const long WalkspeedCheck = 0x39c;
    }

    public static class Instance {
         public const long ChildrenEnd = 0x8;
         public const long ChildrenStart = 0x70;
         public const long ChildrenStride = 0x10;
         public const long ClassBase = 0x1b8;
         public const long ClassDescriptor = 0x18;
         public const long ClassName = 0x8;
         public const long Name = 0x0;
         public const long NameContainer = 0x68;
         public const long Parent = 0x60;
    }

    public static class InstancedBinding {
         public const long Entity = 0x70;
         public const long Part = 0x10;
         public const long SpecialMeshVTableRva = 0x7616110;
         public const long VTableRva = 0x7616250;
    }

    public static class InstancedEntity {
         public const long Bindings = 0xd0;
         public const long BindingsEnd = 0xd8;
         public const long MeshResource = 0x98;
         public const long VTableRva = 0x7615f68;
    }

    public static class IntValue {
         public const long Value = 0xa0;
    }

    public static class LRUHolder {
         public const long MemEnforcedLRUCache = 0x20;
    }

    public static class LRUNode {
         public const long AssetID = 0x10;
         public const long CachedItem = 0x40;
         public const long Next = 0x0;
    }

    public static class Legacy {
         public const long FakeDataModelPointer = 0x940d350;
         public const long VisualEnginePointer = 0x8e87878;
    }

    public static class Lighting {
         public const long Ambient = 0xb8;
         public const long Brightness = 0x104;
         public const long ClockTime = 0xb0;
         public const long ColorShift_Bottom = 0xd0;
         public const long ColorShift_Top = 0xc4;
         public const long EnvironmentDiffuseScale = 0x108;
         public const long EnvironmentSpecularScale = 0x10c;
         public const long ExposureCompensation = 0x110;
         public const long FogColor = 0xdc;
         public const long FogEnd = 0x118;
         public const long FogStart = 0x11c;
         public const long GeographicLatitude = 0x120;
         public const long GlobalShadows = 0x134;
         public const long GradientBottom = 0x180;
         public const long GradientTop = 0x140;
         public const long LightColor = 0x14c;
         public const long LightDirection = 0x158;
         public const long MoonPosition = 0x174;
         public const long OutdoorAmbient = 0xe8;
         public const long Sky = 0x1b8;
         public const long Source = 0x164;
         public const long SunPosition = 0x168;
    }

    public static class LocalScript {
         public const long GUID = 0xb8;
         public const long Hash = 0x188;
    }

    public static class LuaVM {
         public const long SetGC = 0x8;
         public const long collectgarbage = 0x21a2300;
    }

    public static class Luau {
         public const long BoolType = 0x1;
         public const long NodeKey = 0x10;
         public const long NodeKeyTag = 0x1c;
         public const long NodeSize = 0x20;
         public const long NumberType = 0x3;
         public const long StringType = 0x5;
         public const long TStringData = 0x18;
         public const long TStringHash = 0x10;
         public const long TStringLen = 0x14;
         public const long TValueTag = 0xc;
         public const long TableLsizenode = 0x4;
         public const long TableNode = 0x20;
         public const long TableType = 0x6;
    }

    public static class MaterialColors {
         public const long Asphalt = 0x30;
         public const long Basalt = 0x27;
         public const long Brick = 0xf;
         public const long Cobblestone = 0x33;
         public const long Concrete = 0xc;
         public const long CrackedLava = 0x2d;
         public const long Glacier = 0x1b;
         public const long Grass = 0x6;
         public const long Ground = 0x2a;
         public const long Ice = 0x36;
         public const long LeafyGrass = 0x39;
         public const long Limestone = 0x3f;
         public const long Mud = 0x24;
         public const long Pavement = 0x42;
         public const long Rock = 0x18;
         public const long Salt = 0x3c;
         public const long Sand = 0x12;
         public const long Sandstone = 0x21;
         public const long Slate = 0x9;
         public const long Snow = 0x1e;
         public const long WoodPlanks = 0x15;
    }

    public static class MaterialLayer {
         public const long ColorData = 0x24;
         public const long FillModeByte = 0x11;
         public const long Flags2 = 0x20;
         public const long MatFlags = 0x18;
         public const long Param = 0x1c;
         public const long Stride = 0x88;
    }

    public static class MemEnforcedLRUCache {
         public const long Head = 0x8;
    }

    public static class MeshContentProvider {
         public const long LRUHolder = 0xc0;
    }

    public static class MeshPart {
         public const long MeshContent = 0x310;
         public const long MeshId = 0x310;
         public const long Texture = 0x340;
    }

    public static class MeshResource {
         public const long VTableRva = 0x7613648;
    }

    public static class Misc {
         public const long Adornee = 0xd8;
         public const long AnimationId = 0xa8;
         public const long StringLength = 0x10;
         public const long Value = 0xa0;
    }

    public static class Model {
         public const long PrimaryPart = 0x258;
         public const long Scale = 0x144;
    }

    public static class ModuleScript {
         public const long ByteCode = 0x680;
         public const long GUID = 0xb8;
    }

    public static class MouseService {
         public const long InputObject = 0x100;
         public const long InputObject2 = 0x110;
         public const long MousePosition = 0xec;
    }

    public static class NumberValue {
         public const long Value = 0xa0;
    }

    public static class ParticleEmitter {
         public const long Acceleration = 0x4e8;
         public const long Brightness = 0x544;
         public const long Drag = 0x548;
         public const long Lifetime = 0x50c;
         public const long LightEmission = 0x560;
         public const long LightInfluence = 0x564;
         public const long Rate = 0x570;
         public const long RotSpeed = 0x514;
         public const long Rotation = 0x51c;
         public const long Speed = 0x524;
         public const long SpreadAngle = 0x52c;
         public const long Texture = 0x498;
         public const long TimeScale = 0x584;
         public const long VelocityInheritance = 0x588;
         public const long ZOffset = 0x58c;
    }

    public static class Player {
         public const long AccountAge = 0x394;
         public const long CameraMode = 0x3a8;
         public const long DisplayName = 0x120;
         public const long HealthDisplayDistance = 0x3d0;
         public const long LocalPlayer = 0x118;
         public const long LocaleId = 0x790;
         public const long MaxZoomDistance = 0x3a0;
         public const long MinZoomDistance = 0x3a4;
         public const long ModelInstance = 0x2d0;
         public const long Mouse = 0x1390;
         public const long NameDisplayDistance = 0x3e0;
         public const long Team = 0x310;
         public const long TeamColor = 0x3ec;
         public const long UserId = 0xb8;
    }

    public static class PlayerMouse {
         public const long Icon = 0xb0;
         public const long Workspace = 0x138;
    }

    public static class Primitive {
         public const long AssemblyAngularVelocity = 0xec;
         public const long AssemblyLinearVelocity = 0xe0;
         public const long CFrame = 0xb0;
         public const long Flags = 0x51;
         public const long Material = 0x256;
         public const long Owner = 0x220;
         public const long Position = 0xd4;
         public const long Rotation = 0xb0;
         public const long Size = 0x1c4;
         public const long Validate = 0x6;
    }

    public static class PrimitiveFlags {
         public const long Anchored = 0x40;
         public const long CanCollide = 0x4;
         public const long CanQuery = 0x20;
         public const long CanTouch = 0x10;
    }

    public static class Proto {
         public const long source = 0x50;
    }

    public static class ProximityPrompt {
         public const long ActionText = 0x98;
         public const long Enabled = 0x13e;
         public const long GamepadKeyCode = 0x124;
         public const long HoldDuration = 0x128;
         public const long KeyCode = 0x12c;
         public const long MaxActivationDistance = 0x130;
         public const long ObjectText = 0xd8;
         public const long RequiresLineOfSight = 0x13f;
    }

    public static class Raycast {
         public const long RaycastBoundDesc = 0x8ad1630;
         public const long RaycastBoundFn = 0xb0;
         public const long RaycastBoundFnRva = 0xa806b0;
         public const long RaycastDescriptorRva = 0x8ad1630;
    }

    public static class RenderJob {
         public const long FakeDataModel = 0x38;
         public const long RealDataModel = 0x1f0;
         public const long RenderView = 0x1e0;
    }

    public static class RenderView {
         public const long DeviceD3D11 = 0x10;
         public const long VisualEngine = 0x20;
    }

    public static class Script {
         public const long GUID = 0xb8;
         public const long Hash = 0x188;
    }

    public static class Seat {
         public const long Occupant = 0x200;
    }

    public static class Sky {
         public const long DrawAdv = 0x1dfece0;
         public const long DrawCube = 0x1df4460;
         public const long MoonAngularSize = 0x22c;
         public const long MoonTextureId = 0xb0;
         public const long ShaderSetup = 0x1dd9630;
         public const long SkyboxBk = 0xe0;
         public const long SkyboxDn = 0x110;
         public const long SkyboxFt = 0x140;
         public const long SkyboxLf = 0x170;
         public const long SkyboxOrientation = 0x220;
         public const long SkyboxRt = 0x1a0;
         public const long SkyboxUp = 0x1d0;
         public const long StarCount = 0x230;
         public const long SunAngularSize = 0x224;
         public const long SunTextureId = 0x200;
    }

    public static class Sound {
         public const long IsPlaying = 0x118;
         public const long Looped = 0x115;
         public const long PlaybackSpeed = 0xfc;
         public const long RollOffMaxDistance = 0x100;
         public const long RollOffMinDistance = 0x104;
         public const long SoundGroup = 0xd0;
         public const long SoundId = 0xb0;
         public const long Volume = 0x110;
    }

    public static class SpawnLocation {
         public const long AllowTeamChangeOnTouch = 0x1d8;
         public const long Enabled = 0x174;
         public const long ForcefieldDuration = 0x1d0;
         public const long Neutral = 0x1da;
         public const long TeamColor = 0x1d4;
    }

    public static class SpecialMesh {
         public const long MeshId = 0xe0;
         public const long Offset = 0x9c;
         public const long Scale = 0xac;
    }

    public static class StatsItem {
         public const long Value = 0x98;
    }

    public static class SunRaysEffect {
         public const long Enabled = 0x98;
         public const long Intensity = 0xa0;
         public const long Spread = 0xa4;
    }

    public static class SurfaceAppearance {
         public const long AlphaMode = 0x1d8;
         public const long Color = 0x1c0;
         public const long ColorMap = 0xb0;
         public const long EmissiveMaskContent = 0xe0;
         public const long EmissiveStrength = 0x1dc;
         public const long EmissiveTint = 0x1cc;
         public const long MetalnessMap = 0x110;
         public const long NormalMap = 0x140;
         public const long RoughnessMap = 0x170;
    }

    public static class TString {
         public const long data = 0x18;
         public const long hash = 0x10;
         public const long len = 0x14;
    }

    public static class TaskScheduler {
         public const long JobEnd = 0xd0;
         public const long JobName = 0x18;
         public const long JobStart = 0xc8;
         public const long MaxFPS = 0xb0;
         public const long Pointer = 0x939d9e8;
    }

    public static class Team {
         public const long BrickColor = 0xa0;
    }

    public static class TechniqueArray {
         public const long BeginOffset = 0x0;
         public const long EndOffset = 0x8;
         public const long EntryStride = 0x88;
    }

    public static class Terrain {
         public const long GrassLength = 0x218;
         public const long MaterialColors = 0x4e8;
         public const long WaterColor = 0x208;
         public const long WaterReflectance = 0x220;
         public const long WaterTransparency = 0x224;
         public const long WaterWaveSize = 0x228;
         public const long WaterWaveSpeed = 0x22c;
    }

    public static class TextButton {
         public const long Text = 0xa38;
    }

    public static class Textures {
         public const long Decal_Texture = 0x1c8;
         public const long Texture_Texture = 0x1c8;
    }

    public static class Tool {
         public const long CanBeDropped = 0x4b0;
         public const long Enabled = 0x4b1;
         public const long Grip = 0x4a4;
         public const long ManualActivationOnly = 0x4b2;
         public const long RequiresHandle = 0x4b3;
         public const long TextureId = 0x358;
         public const long Tooltip = 0x460;
    }

    public static class UnionOperation {
         public const long AssetId = 0x310;
    }

    public static class UserInputService {
         public const long WindowInputState = 0x290;
    }

    public static class Value {
         public const long Value = 0xa0;
    }

    public static class VehicleSeat {
         public const long MaxSpeed = 0x208;
         public const long SteerFloat = 0x20c;
         public const long ThrottleFloat = 0x210;
         public const long Torque = 0x214;
         public const long TurnSpeed = 0x218;
    }

    public static class VisualEngine {
         public const long Dimensions = 0xb10;
         public const long FakeDataModel = 0xaf0;
         public const long Pointer = 0x8e87878;
         public const long RenderView = 0xc50;
         public const long ViewMatrix = 0x1b0;
    }

    public static class Weld {
         public const long Part0 = 0x100;
         public const long Part1 = 0x110;
    }

    public static class WeldConstraint {
         public const long Part0 = 0xa0;
         public const long Part1 = 0xb0;
    }

    public static class WindowInputState {
         public const long CapsLock = 0x40;
         public const long CurrentTextBox = 0x48;
    }

    public static class Workspace {
         public const long CurrentCamera = 0x4d0;
         public const long DistributedGameTime = 0x4f0;
         public const long ReadOnlyGravity = 0xa28;
         public const long World = 0x430;
    }

    public static class World {
         public const long FallenPartsDestroyHeight = 0x28c;
         public const long Gravity = 0x298;
         public const long worldStepsPerSec = 0x8f8;
    }

    public static class WorldRoot {
         public const long RaycastBoundDesc = 0x8ad1630;
         public const long RaycastBoundFn = 0xb0;
         public const long RaycastBoundFnRva = 0xa806b0;
         public const long RaycastDescriptorRva = 0x8ad1630;
    }

    public static class global_State {
         public const long mainthread = 0x408;
    }

    public static class lua_Page {
         public const long blockSize = 0x24;
         public const long data = 0x40;
         public const long listnext = 0x8;
         public const long pageSize = 0x20;
    }

    public static class lua_State {
         public const long base = 0x50;
         public const long ci = 0x80;
         public const long global = 0x78;
         public const long top = 0x48;
    }

}
