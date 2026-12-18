#pragma once
/*
  .▄▄ · ▄▄▄ .▄▄▄   ▌ ▐· ▄· ▄▌ ▄· ▄▌  
  ▐█ ▀. ▀▄.▀·▀▄ █·▪█·█▌▐█▪██▌▐█▪██▌  
  ▄▀▀▀█▄▐▀▀▪▄▐▀▀▄ ▐█▐█•▐█▌▐█▪▐█▌▐█▪  
  ▐█▄▪▐█▐█▄▄▌▐█•█▌ ███  ▐█▀·. ▐█▀·.  
   ▀▀▀▀  ▀▀▀ .▀  ▀. ▀    ▀ •   ▀ •   
*/
/* -------------------------------------------------------------
/*  Dumped by       : servyy <3                                 
/*  Roblox Version  : version-43c2aca1168645f1
/*  Dumper Version  : 2.5.1
/*  Dumped At       : 00:40 18/12/2026 (GMT)
/*  Total Offsets   : 3583
/* -------------------------------------------------------------
/*  by servyy <3                                                
/* =============================================================
*/

#include <cstdint>
#include <string>

namespace Structs {
    inline std::string ClientVersion = "version-43c2aca1168645f1";

    struct Accessory {
        char pad_0[0x75c8fb0];
        unsigned int VTableRva; // 0x75c8fb0
        char pad_1[0x13b5480];
        unsigned int TypeDescriptorRva; // 0x897e430
        char pad_2[0x140];
        unsigned int BaseClassRva; // 0x897e570
        char pad_3[0x9c4920];
        unsigned __int64 Creator; // 0x9342e90
    }; // sizeof = 9342e98

    struct AccessoryDescription {
        char pad_0[0xa8];
        int AssetId; // 0xa8
        char pad_1[0x30];
        unknown Order; // 0xd8
        char pad_2[0x4];
        unknown Puffiness; // 0xdc
        char pad_3[0x4];
        bool IsLayered; // 0xe0
        char pad_4[0x7557838];
        unsigned int VTableRva; // 0x7557918
        char pad_5[0x121c9e0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x1ae4d0];
        unsigned int TypeDescriptorRva; // 0x89227c8
        char pad_7[0xa45f38];
        unsigned __int64 Creator; // 0x9368700
    }; // sizeof = 9368708

    struct Accoutrement {
        char pad_0[0xa0];
        unknown AttachmentPoint; // 0xa0
        char pad_1[0x30];
        unknown BackendAccoutrementState; // 0xd0
        char pad_2[0x75c9218];
        unsigned int VTableRva; // 0x75c92e8
        char pad_3[0x11ab010];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x20a278];
        unsigned int TypeDescriptorRva; // 0x897e570
        char pad_5[0x9c46d0];
        unsigned __int64 Creator; // 0x9342c40
    }; // sizeof = 9342c48

    struct AchievementService {
        char pad_0[0x75ff000];
        unsigned int VTableRva; // 0x75ff000
        char pad_1[0x11a56f8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e5720];
        unsigned int TypeDescriptorRva; // 0x8989e18
        char pad_3[0x9de698];
        unsigned __int64 Creator; // 0x93684b0
    }; // sizeof = 93684b8

    struct AdPlacement {
        char pad_0[0x118];
        int PlacementId; // 0x118
        char pad_1[0xc];
        bool Visible; // 0x124
        char pad_2[0x7515a04];
        unsigned int VTableRva; // 0x7515b28
        char pad_3[0x125e7d0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x170fb8];
        unsigned int TypeDescriptorRva; // 0x88e52b0
        char pad_5[0xa847c0];
        unsigned __int64 Creator; // 0x9369a70
    }; // sizeof = 9369a78

    struct AdService {
        char pad_0[0x7515260];
        unsigned int VTableRva; // 0x7515260
        char pad_1[0x128f498];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1409b0];
        unsigned int TypeDescriptorRva; // 0x88e50a8
        char pad_3[0xa84528];
        unsigned __int64 Creator; // 0x93695d0
    }; // sizeof = 93695d8

    struct AirController {
        char pad_0[0xd8];
        unknown BalanceSpeed; // 0xd8
        char pad_1[0x8];
        unknown TurnMaxTorque; // 0xe0
        char pad_2[0x4];
        unknown TurnSpeedFactor; // 0xe4
        char pad_3[0x4];
        bool MaintainAngularMomentum; // 0xe8
        char pad_4[0x1];
        bool MaintainLinearMomentum; // 0xe9
        char pad_5[0x747b88f];
        unsigned int VTableRva; // 0x747b978
        char pad_6[0x1377d20];
        unsigned int BaseClassRva; // 0x87f3698
        char pad_7[0x3f70];
        unsigned int TypeDescriptorRva; // 0x87f7608
        char pad_8[0xaff648];
        unsigned __int64 Creator; // 0x92f6c50
    }; // sizeof = 92f6c58

    struct AlignOrientation {
        char pad_0[0x158];
        unknown CFrame; // 0x158
        char pad_1[0x34];
        unknown MaxAngularVelocity; // 0x18c
        char pad_2[0x4];
        unknown MaxTorque; // 0x190
        char pad_3[0x8];
        unknown Responsiveness; // 0x198
        char pad_4[0x4];
        bool PrimaryAxisOnly; // 0x19c
        char pad_5[0x1];
        bool ReactionTorqueEnabled; // 0x19d
        char pad_6[0x1];
        bool RigidityEnabled; // 0x19e
        char pad_7[0x747b022];
        unsigned int VTableRva; // 0x747b1c0
        char pad_8[0x1377fa8];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_9[0x43f8];
        unsigned int TypeDescriptorRva; // 0x87f7560
        char pad_10[0xaff4a0];
        unsigned __int64 Creator; // 0x92f6a00
    }; // sizeof = 92f6a08

    struct AlignPosition {
        char pad_0[0x178];
        unknown MaxForce; // 0x178
        char pad_1[0xc];
        unknown Responsiveness; // 0x184
        char pad_2[0x5];
        bool ReactionForceEnabled; // 0x189
        char pad_3[0x747a85f];
        unsigned int VTableRva; // 0x747a9e8
        char pad_4[0x1378780];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_5[0x4318];
        unsigned int TypeDescriptorRva; // 0x87f7480
        char pad_6[0xaff330];
        unsigned __int64 Creator; // 0x92f67b0
    }; // sizeof = 92f67b8

    struct Alloc {
        char pad_0[0x751ef0];
        unsigned __int64 Malloc; // 0x751ef0
        char pad_1[0x47cdef0];
        unsigned __int64 Free; // 0x4f1fde0
        char pad_2[0x44904b0];
        unsigned __int64 DefaultArena; // 0x93b0290
    }; // sizeof = 93b0298

    struct AnalyticsService {
        char pad_0[0x761b890];
        unsigned int VTableRva; // 0x761b890
        char pad_1[0x1188e68];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f5d18];
        unsigned int TypeDescriptorRva; // 0x899a410
        char pad_3[0x9a8390];
        unsigned __int64 Creator; // 0x93427a0
    }; // sizeof = 93427a8

    struct AngularVelocity {
        char pad_0[0x158];
        Vector3 AngularVelocity; // 0x158
        char pad_1[0x14];
        bool ReactionTorqueEnabled; // 0x16c
        char pad_2[0x7479d54];
        unsigned int VTableRva; // 0x7479ec0
        char pad_3[0x13792a8];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_4[0x42d8];
        unsigned int TypeDescriptorRva; // 0x87f7440
        char pad_5[0xaff120];
        unsigned __int64 Creator; // 0x92f6560
    }; // sizeof = 92f6568

    struct Animation {
        char pad_0[0x75454c0];
        unsigned int VTableRva; // 0x75454c0
        char pad_1[0x122ee38];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1a9448];
        unsigned int TypeDescriptorRva; // 0x891d740
        char pad_3[0x9bc9b0];
        unsigned __int64 Creator; // 0x92da0f0
    }; // sizeof = 92da0f8

    struct AnimationClip {
        char pad_0[0x740a278];
        unsigned int VTableRva; // 0x740a278
        char pad_1[0x136a080];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x28280];
        unsigned int TypeDescriptorRva; // 0x879c578
    }; // sizeof = 879c580

    struct AnimationClipProvider {
        char pad_0[0x7546028];
        unsigned int VTableRva; // 0x7546028
        char pad_1[0x125e6d0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x179590];
        unsigned int TypeDescriptorRva; // 0x891dc88
    }; // sizeof = 891dc90

    struct AnimationConstraint {
        char pad_0[0x15c];
        unknown AngularStrength; // 0x15c
        char pad_1[0x4];
        unknown LinearDamping; // 0x160
        char pad_2[0x8];
        unknown MaxForce; // 0x168
        char pad_3[0x4];
        unknown MaxTorque; // 0x16c
        char pad_4[0x748abb4];
        unsigned int VTableRva; // 0x748ad20
        char pad_5[0x1368448];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_6[0x1bae8];
        unsigned int TypeDescriptorRva; // 0x880ec50
        char pad_7[0xb595c0];
        unsigned __int64 Creator; // 0x9368210
    }; // sizeof = 9368218

    struct AnimationPlayer {
        char pad_0[0x130];
        unknown TimePosition; // 0x130
        char pad_1[0x10];
        bool AutoPlay; // 0x140
        char pad_2[0x1];
        bool Enabled; // 0x141
        char pad_3[0x1];
        bool IsActive; // 0x142
        char pad_4[0x7561816];
        unsigned int VTableRva; // 0x7561958
        char pad_5[0x12129a0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x1b8448];
        unsigned int TypeDescriptorRva; // 0x892c740
        char pad_7[0xa5b870];
        unsigned __int64 Creator; // 0x9387fb0
    }; // sizeof = 9387fb8

    struct AnimationTrack {
        char pad_0[0xa0];
        unsigned __int64 Animation; // 0xa0
        char pad_1[0x1c];
        float Speed; // 0xbc
        char pad_2[0x4];
        float TimePosition; // 0xc0
        char pad_3[0xd];
        bool Looped; // 0xcd
        char pad_4[0x2b];
        unsigned __int64 Animator; // 0xf8
        char pad_5[0x970];
        bool IsPlaying; // 0xa68
    }; // sizeof = a70

    struct Animator {
        char pad_0[0xd8];
        unknown AnimTrackPlayState0; // 0xd8
        char pad_1[0x10];
        unknown AnimTrackPlayState1; // 0xe8
        char pad_2[0x70];
        unknown AnimTrackPlayState2; // 0x158
        char pad_3[0x80];
        unknown AnimTrackWeight0; // 0x1d8
        char pad_4[0x10];
        unknown AnimTrackWeight1; // 0x1e8
        char pad_5[0xf0];
        int AnimationId0; // 0x2d8
        char pad_6[0x8];
        int AnimationId1; // 0x2e0
        char pad_7[0x8];
        int AnimationId10; // 0x2e8
        char pad_8[0x8];
        int AnimationId11; // 0x2f0
        char pad_9[0x8];
        int AnimationId12; // 0x2f8
        char pad_10[0x8];
        int AnimationId13; // 0x300
        char pad_11[0x8];
        int AnimationId14; // 0x308
        char pad_12[0x8];
        int AnimationId15; // 0x310
        char pad_13[0x8];
        int AnimationId2; // 0x318
        char pad_14[0x8];
        int AnimationId3; // 0x320
        char pad_15[0x8];
        int AnimationId4; // 0x328
        char pad_16[0x8];
        int AnimationId5; // 0x330
        char pad_17[0x8];
        int AnimationId6; // 0x338
        char pad_18[0x8];
        int AnimationId7; // 0x340
        char pad_19[0x8];
        int AnimationId8; // 0x348
        char pad_20[0x8];
        int AnimationId9; // 0x350
        char pad_21[0x8];
        unknown RootMotion; // 0x358
        char pad_22[0x30];
        unknown RootMotionWeight; // 0x388
        char pad_23[0x4];
        unknown AnimTrackMetadata0; // 0x38c
        char pad_24[0x4];
        unknown AnimTrackMetadata1; // 0x390
        char pad_25[0x1c];
        unknown AnimTrackMetadata2; // 0x3ac
        char pad_26[0x20];
        bool PreferLodEnabled; // 0x3cc
        char pad_27[0x574];
        unsigned __int64 ActiveAnimations; // 0x940
        char pad_28[0x75432a0];
        unsigned int VTableRva; // 0x7543be0
        char pad_29[0x1230718];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_30[0x1a89e0];
        unsigned int TypeDescriptorRva; // 0x891ccd8
        char pad_31[0x9bc538];
        unsigned __int64 Creator; // 0x92d9210
    }; // sizeof = 92d9218

    struct AppLifecycleObserverService {
        char pad_0[0x767a508];
        unsigned int VTableRva; // 0x767a508
        char pad_1[0x112a1f0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x21ccb0];
        unsigned int TypeDescriptorRva; // 0x89c13a8
        char pad_3[0x9a6778];
        unsigned __int64 Creator; // 0x9367b20
    }; // sizeof = 9367b28

    struct AppStorageService {
        char pad_0[0x764aed0];
        unsigned int VTableRva; // 0x764aed0
        char pad_1[0x1358f58];
        unsigned int BaseClassRva; // 0x89a3e28
        char pad_2[0x1db0];
        unsigned int TypeDescriptorRva; // 0x89a5bd8
    }; // sizeof = 89a5be0

    struct AppUpdateService {
        char pad_0[0x75fb728];
        unsigned int VTableRva; // 0x75fb728
        char pad_1[0x11a8fd0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e4da8];
        unsigned int TypeDescriptorRva; // 0x89894a0
        char pad_3[0x9a32c0];
        unsigned __int64 Creator; // 0x932c760
    }; // sizeof = 932c768

    struct ArcHandles {
        char pad_0[0x10c];
        unknown MouseButton1DownConnectionCount; // 0x10c
        char pad_1[0x4];
        unknown MouseButton1UpConnectionCount; // 0x110
        char pad_2[0x4];
        unknown MouseDragConnectionCount; // 0x114
        char pad_3[0x4];
        unknown MouseEnterConnectionCount; // 0x118
        char pad_4[0x4];
        unknown MouseLeaveConnectionCount; // 0x11c
        char pad_5[0x75faf54];
        unsigned int VTableRva; // 0x75fb070
        char pad_6[0x138b980];
        unsigned int BaseClassRva; // 0x89869f0
        char pad_7[0x2890];
        unsigned int TypeDescriptorRva; // 0x8989280
        char pad_8[0x9a3290];
        unsigned __int64 Creator; // 0x932c510
    }; // sizeof = 932c518

    struct AssetService {
        char pad_0[0x7605cf8];
        unsigned int VTableRva; // 0x7605cf8
        char pad_1[0x119ea00];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e9a80];
        unsigned int TypeDescriptorRva; // 0x898e178
    }; // sizeof = 898e180

    struct Atmosphere {
        char pad_0[0xa0];
        Color3 Color; // 0xa0
        char pad_1[0xc];
        Color3 Decay; // 0xac
        char pad_2[0xc];
        float Density; // 0xb8
        char pad_3[0x4];
        unknown Glare; // 0xbc
        char pad_4[0x4];
        float Haze; // 0xc0
        char pad_5[0x4];
        float Offset; // 0xc4
        char pad_6[0x4];
        unknown StartDistance; // 0xc8
        char pad_7[0x75face0];
        unsigned int VTableRva; // 0x75fada8
        char pad_8[0x1179550];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_9[0x214d58];
        unsigned int TypeDescriptorRva; // 0x8989050
        char pad_10[0x9a3270];
        unsigned __int64 Creator; // 0x932c2c0
    }; // sizeof = 932c2c8

    struct Attachment {
        char pad_0[0xa0];
        Vector3 Axis; // 0xa0
        char pad_1[0xc];
        Vector3 Position; // 0xac
        char pad_2[0x74794ac];
        unsigned int VTableRva; // 0x7479558
        char pad_3[0x12fada0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x82fd0];
        unsigned int TypeDescriptorRva; // 0x87f72c8
        char pad_5[0xafedf8];
        unsigned __int64 Creator; // 0x92f60c0
    }; // sizeof = 92f60c8

    struct Attribute {
        unsigned __int64 Key; // 0x0
        char pad_0[0x8];
        unsigned __int64 TypeDesc; // 0x8
        char pad_1[0x10];
        unsigned __int64 Value; // 0x18
        char pad_2[0x40];
        unsigned __int64 Size; // 0x58
    }; // sizeof = 60

    struct AttributeContainer {
        int Mode; // 0x0
        char pad_0[0x8];
        unsigned __int64 FlatEntries; // 0x8
        char pad_1[0x4];
        unsigned __int64 MapCapacity; // 0xc
        char pad_2[0x4];
        unsigned __int64 BitsetStartWord; // 0x10
        unsigned __int64 FlatCount; // 0x10
        char pad_3[0x4];
        unsigned __int64 MapCapacityLog2; // 0x14
        char pad_4[0x4];
        unsigned __int64 BitsetWords; // 0x18
        char pad_5[0x8];
        unsigned __int64 MapBuckets; // 0x20
        char pad_6[0x8];
        unsigned __int64 MapEntries; // 0x28
        char pad_7[0x30];
        unsigned __int64 EntryStride; // 0x58
    }; // sizeof = 60

    struct AttributeEntry {
        unsigned __int64 Name; // 0x0
        char pad_0[0x8];
        unsigned __int64 Type; // 0x8
        char pad_1[0x8];
        unsigned __int64 ValueVTable; // 0x10
        char pad_2[0x8];
        unsigned __int64 ValueStorage; // 0x18
    }; // sizeof = 20

    struct AudioAnalyzer {
        char pad_0[0x7667c30];
        unsigned int VTableRva; // 0x7667c30
        char pad_1[0x110c6c8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23e0a0];
        unsigned int TypeDescriptorRva; // 0x89b2398
        char pad_3[0x99aaa8];
        unsigned __int64 Creator; // 0x934ce40
    }; // sizeof = 934ce48

    struct AudioChorus {
        char pad_0[0x124];
        unknown Mix; // 0x124
        char pad_1[0x4];
        unknown Rate; // 0x128
        char pad_2[0x4];
        bool Bypass; // 0x12c
        char pad_3[0x7666bfc];
        unsigned int VTableRva; // 0x7666d28
        char pad_4[0x110d5d0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x23dc70];
        unsigned int TypeDescriptorRva; // 0x89b1f68
        char pad_6[0x99a7e8];
        unsigned __int64 Creator; // 0x934c750
    }; // sizeof = 934c758

    struct AudioCompressor {
        char pad_0[0x124];
        unknown MakeupGain; // 0x124
        char pad_1[0x4];
        unknown Ratio; // 0x128
        char pad_2[0x8];
        unknown Threshold; // 0x130
        char pad_3[0x4];
        bool Bypass; // 0x134
        char pad_4[0x7666504];
        unsigned int VTableRva; // 0x7666638
        char pad_5[0x110dcc0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x23d9f8];
        unsigned int TypeDescriptorRva; // 0x89b1cf0
        char pad_7[0x99a810];
        unsigned __int64 Creator; // 0x934c500
    }; // sizeof = 934c508

    struct AudioDeviceInput {
        char pad_0[0x15c];
        unknown Volume; // 0x15c
        char pad_1[0x4];
        bool Active; // 0x160
        char pad_2[0x4];
        bool Muted; // 0x164
        char pad_3[0x1];
        bool MutedByLocalUser; // 0x165
        char pad_4[0x1];
        bool NoiseSuppression; // 0x166
        char pad_5[0x76658ea];
        unsigned int VTableRva; // 0x7665a50
        char pad_6[0x110e8a8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_7[0x23d3b8];
        unsigned int TypeDescriptorRva; // 0x89b16b0
        char pad_8[0x99abb0];
        unsigned __int64 Creator; // 0x934c260
    }; // sizeof = 934c268

    struct AudioDeviceOutput {
        char pad_0[0x7665410];
        unsigned int VTableRva; // 0x7665410
        char pad_1[0x110eee8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23d2a8];
        unsigned int TypeDescriptorRva; // 0x89b15a0
        char pad_3[0x99aa20];
        unsigned __int64 Creator; // 0x934bfc0
    }; // sizeof = 934bfc8

    struct AudioDistortion {
        char pad_0[0x7664e08];
        unsigned int VTableRva; // 0x7664e08
        char pad_1[0x110f4f0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23d090];
        unsigned int TypeDescriptorRva; // 0x89b1388
        char pad_3[0x99a9e8];
        unsigned __int64 Creator; // 0x934bd70
    }; // sizeof = 934bd78

    struct AudioEcho {
        char pad_0[0x124];
        unknown DryLevel; // 0x124
        char pad_1[0x4];
        unknown Feedback; // 0x128
        char pad_2[0x8];
        unknown WetLevel; // 0x130
        char pad_3[0x4];
        bool Bypass; // 0x134
        char pad_4[0x766457c];
        unsigned int VTableRva; // 0x76646b0
        char pad_5[0x110fc48];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x23ce00];
        unsigned int TypeDescriptorRva; // 0x89b10f8
        char pad_7[0x99aa28];
        unsigned __int64 Creator; // 0x934bb20
    }; // sizeof = 934bb28

    struct AudioEmitter {
        char pad_0[0x138];
        unknown AudioInteractionGroup; // 0x138
        char pad_1[0x30];
        bool AcousticSimulationEnabled; // 0x168
        char pad_2[0x7664078];
        unsigned int VTableRva; // 0x76641e0
        char pad_3[0x1110118];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x23ca80];
        unsigned int TypeDescriptorRva; // 0x89b0d78
        char pad_5[0x99aae8];
        unsigned __int64 Creator; // 0x934b860
    }; // sizeof = 934b868

    struct AudioEqualizer {
        char pad_0[0x120];
        unknown MidRange; // 0x120
        char pad_1[0x8];
        unknown HighGain; // 0x128
        char pad_2[0x8];
        unknown MidGain; // 0x130
        char pad_3[0x4];
        bool Bypass; // 0x134
        char pad_4[0x766351c];
        unsigned int VTableRva; // 0x7663650
        char pad_5[0x1110ca8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x23c828];
        unsigned int TypeDescriptorRva; // 0x89b0b20
        char pad_7[0x99aaf0];
        unsigned __int64 Creator; // 0x934b610
    }; // sizeof = 934b618

    struct AudioFader {
        char pad_0[0x7662d98];
        unsigned int VTableRva; // 0x7662d98
        char pad_1[0x1111560];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23c790];
        unsigned int TypeDescriptorRva; // 0x89b0a88
        char pad_3[0x99a938];
        unsigned __int64 Creator; // 0x934b3c0
    }; // sizeof = 934b3c8

    struct AudioFilter {
        char pad_0[0x124];
        unknown Frequency; // 0x124
        char pad_1[0x4];
        unknown Gain; // 0x128
        char pad_2[0x8];
        bool Bypass; // 0x130
        char pad_3[0x7662970];
        unsigned int VTableRva; // 0x7662aa0
        char pad_4[0x1111858];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x23c578];
        unsigned int TypeDescriptorRva; // 0x89b0870
        char pad_6[0x99a900];
        unsigned __int64 Creator; // 0x934b170
    }; // sizeof = 934b178

    struct AudioFlanger {
        char pad_0[0x124];
        unknown Mix; // 0x124
        char pad_1[0x4];
        unknown Rate; // 0x128
        char pad_2[0x4];
        bool Bypass; // 0x12c
        char pad_3[0x766234c];
        unsigned int VTableRva; // 0x7662478
        char pad_4[0x1111e80];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x23c4d8];
        unsigned int TypeDescriptorRva; // 0x89b07d0
        char pad_6[0x99a750];
        unsigned __int64 Creator; // 0x934af20
    }; // sizeof = 934af28

    struct AudioFocusService {
        char pad_0[0x76b7860];
        unsigned int VTableRva; // 0x76b7860
        char pad_1[0x10ece98];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x265258];
        unsigned int TypeDescriptorRva; // 0x8a09950
        char pad_3[0xa48380];
        unsigned __int64 Creator; // 0x9451cd0
    }; // sizeof = 9451cd8

    struct AudioGate {
        char pad_0[0x120];
        unknown Threshold; // 0x120
        char pad_1[0x8];
        unknown Attack; // 0x128
        char pad_2[0x8];
        bool Bypass; // 0x130
        char pad_3[0x7661cd8];
        unsigned int VTableRva; // 0x7661e08
        char pad_4[0x11124f0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x23c380];
        unsigned int TypeDescriptorRva; // 0x89b0678
        char pad_6[0x99a658];
        unsigned __int64 Creator; // 0x934acd0
    }; // sizeof = 934acd8

    struct AudioLimiter {
        char pad_0[0x124];
        unknown Release; // 0x124
        char pad_1[0x76616b4];
        unsigned int VTableRva; // 0x76617d8
        char pad_2[0x1112b20];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x23c100];
        unsigned int TypeDescriptorRva; // 0x89b03f8
        char pad_4[0x99a688];
        unsigned __int64 Creator; // 0x934aa80
    }; // sizeof = 934aa88

    struct AudioListener {
        char pad_0[0x138];
        unknown AudioInteractionGroup; // 0x138
        char pad_1[0x7660a40];
        unsigned int VTableRva; // 0x7660b78
        char pad_2[0x1113780];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x23bcc0];
        unsigned int TypeDescriptorRva; // 0x89affb8
        char pad_4[0x99a7f8];
        unsigned __int64 Creator; // 0x934a7b0
    }; // sizeof = 934a7b8

    struct AudioPitchShifter {
        char pad_0[0x76605b8];
        unsigned int VTableRva; // 0x76605b8
        char pad_1[0x1113d40];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23ba68];
        unsigned int TypeDescriptorRva; // 0x89afd60
        char pad_3[0x99a800];
        unsigned __int64 Creator; // 0x934a560
    }; // sizeof = 934a568

    struct AudioPlayer {
        char pad_0[0x138];
        string Asset; // 0x138
        char pad_1[0x8];
        unknown LoopRegion; // 0x140
        char pad_2[0x14];
        unknown Volume; // 0x154
        char pad_3[0x5];
        bool AutoPlay; // 0x159
        char pad_4[0x765ff6f];
        unsigned int VTableRva; // 0x76600c8
        char pad_5[0x1114230];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x23b9c8];
        unsigned int TypeDescriptorRva; // 0x89afcc0
        char pad_7[0x99a630];
        unsigned __int64 Creator; // 0x934a2f0
    }; // sizeof = 934a2f8

    struct AudioRecorder {
        char pad_0[0x765f388];
        unsigned int VTableRva; // 0x765f388
        char pad_1[0x1114f70];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23b818];
        unsigned int TypeDescriptorRva; // 0x89afb10
        char pad_3[0x99a590];
        unsigned __int64 Creator; // 0x934a0a0
    }; // sizeof = 934a0a8

    struct AudioReverb {
        char pad_0[0x124];
        unknown DecayTime; // 0x124
        char pad_1[0x4];
        unknown Density; // 0x128
        char pad_2[0x8];
        unknown DryLevel; // 0x130
        char pad_3[0x4];
        unknown EarlyDelayTime; // 0x134
        char pad_4[0x4];
        unknown HighCutFrequency; // 0x138
        char pad_5[0x4];
        unknown LateDelayTime; // 0x13c
        char pad_6[0x4];
        unknown LowShelfFrequency; // 0x140
        char pad_7[0x8];
        unknown ReferenceFrequency; // 0x148
        char pad_8[0x4];
        unknown WetLevel; // 0x14c
        char pad_9[0x765ed64];
        unsigned int VTableRva; // 0x765eeb0
        char pad_10[0x1115448];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_11[0x23b4a8];
        unsigned int TypeDescriptorRva; // 0x89af7a0
        char pad_12[0x99a6b0];
        unsigned __int64 Creator; // 0x9349e50
    }; // sizeof = 9349e58

    struct AudioSpeechToText {
        char pad_0[0x765e800];
        unsigned int VTableRva; // 0x765e800
        char pad_1[0x1115af8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x23b2f8];
        unsigned int TypeDescriptorRva; // 0x89af5f0
        char pad_3[0x99a610];
        unsigned __int64 Creator; // 0x9349c00
    }; // sizeof = 9349c08

    struct AudioStreamReader {
        char pad_0[0x120];
        unknown SampleRate; // 0x120
        char pad_1[0x765dff0];
        unsigned int VTableRva; // 0x765e110
        char pad_2[0x11161e8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x23ad88];
        unsigned int TypeDescriptorRva; // 0x89af080
        char pad_4[0x99a930];
        unsigned __int64 Creator; // 0x93499b0
    }; // sizeof = 93499b8

    struct AudioStreamWriter {
        char pad_0[0x120];
        unknown SampleRate; // 0x120
        char pad_1[0x765d808];
        unsigned int VTableRva; // 0x765d928
        char pad_2[0x11169d0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x23aa68];
        unsigned int TypeDescriptorRva; // 0x89aed60
        char pad_4[0x99aa00];
        unsigned __int64 Creator; // 0x9349760
    }; // sizeof = 9349768

    struct AudioTextToSpeech {
        char pad_0[0x178];
        bool AutoLocalize; // 0x178
        char pad_1[0x765ce98];
        unsigned int VTableRva; // 0x765d010
        char pad_2[0x11172e8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x23a678];
        unsigned int TypeDescriptorRva; // 0x89ae970
        char pad_4[0x99aba0];
        unsigned __int64 Creator; // 0x9349510
    }; // sizeof = 9349518

    struct AudioTremolo {
        char pad_0[0x124];
        unknown Duty; // 0x124
        char pad_1[0x4];
        unknown Frequency; // 0x128
        char pad_2[0x8];
        unknown Skew; // 0x130
        char pad_3[0x765ca90];
        unsigned int VTableRva; // 0x765cbc0
        char pad_4[0x1117738];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x23a4c0];
        unsigned int TypeDescriptorRva; // 0x89ae7b8
        char pad_6[0x99ab08];
        unsigned __int64 Creator; // 0x93492c0
    }; // sizeof = 93492c8

    struct AudioWindSynthesizer {
        char pad_0[0x130];
        unknown Volume; // 0x130
        char pad_1[0x4];
        bool Enabled; // 0x134
        char pad_2[0x765c524];
        unsigned int VTableRva; // 0x765c658
        char pad_3[0x1117ca0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x23a3a0];
        unsigned int TypeDescriptorRva; // 0x89ae698
        char pad_5[0x99a988];
        unsigned __int64 Creator; // 0x9349020
    }; // sizeof = 9349028

    struct AvatarAbilityRules {
        char pad_0[0x9c];
        bool EnableClimbing; // 0x9c
        char pad_1[0x4];
        bool EnableHolding; // 0xa0
        char pad_2[0x7556cf0];
        unsigned int VTableRva; // 0x7556d90
        char pad_3[0x121d568];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x1ae2d0];
        unsigned int TypeDescriptorRva; // 0x89225c8
        char pad_5[0xa3c978];
        unsigned __int64 Creator; // 0x935ef40
    }; // sizeof = 935ef48

    struct AvatarAccessoryRules {
        char pad_0[0xa0];
        int CustomBackAccessoryId; // 0xa0
        char pad_1[0x8];
        int CustomFaceAccessoryId; // 0xa8
        char pad_2[0x8];
        int CustomFrontAccessoryId; // 0xb0
        char pad_3[0x8];
        int CustomHairAccessoryId; // 0xb8
        char pad_4[0x8];
        int CustomHeadAccessoryId; // 0xc0
        char pad_5[0x8];
        int CustomNeckAccessoryId; // 0xc8
        char pad_6[0x8];
        int CustomShoulderAccessoryId; // 0xd0
        char pad_7[0x8];
        int CustomWaistAccessoryId; // 0xd8
        char pad_8[0x60];
        bool EnableEmissives; // 0x138
        char pad_9[0x75569f0];
        unsigned int VTableRva; // 0x7556b28
        char pad_10[0x121d7d0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_11[0x1ae1b0];
        unsigned int TypeDescriptorRva; // 0x89224a8
        char pad_12[0xa3c848];
        unsigned __int64 Creator; // 0x935ecf0
    }; // sizeof = 935ecf8

    struct AvatarAnimationRules {
        char pad_0[0xa8];
        int CustomClimbAnimationId; // 0xa8
        char pad_1[0x8];
        int CustomFallAnimationId; // 0xb0
        char pad_2[0x8];
        int CustomIdleAlt1AnimationId; // 0xb8
        char pad_3[0x8];
        int CustomIdleAlt2AnimationId; // 0xc0
        char pad_4[0x8];
        int CustomIdleAnimationId; // 0xc8
        char pad_5[0x8];
        int CustomJumpAnimationId; // 0xd0
        char pad_6[0x8];
        int CustomRunAnimationId; // 0xd8
        char pad_7[0x8];
        int CustomSwimAnimationId; // 0xe0
        char pad_8[0x8];
        int CustomSwimIdleAnimationId; // 0xe8
        char pad_9[0x8];
        int CustomWalkAnimationId; // 0xf0
        char pad_10[0x8];
        int Dance2EmoteOverride; // 0xf8
        char pad_11[0x8];
        int Dance3EmoteOverride; // 0x100
        char pad_12[0x8];
        int DanceEmoteOverride; // 0x108
        char pad_13[0x28];
        int LaughEmoteOverride; // 0x130
        char pad_14[0x10];
        int PointEmoteOverride; // 0x140
        char pad_15[0x28];
        int WaveEmoteOverride; // 0x168
        char pad_16[0x75564f0];
        unsigned int VTableRva; // 0x7556658
        char pad_17[0x121dca0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_18[0x1ae180];
        unsigned int TypeDescriptorRva; // 0x8922478
        char pad_19[0xa3c628];
        unsigned __int64 Creator; // 0x935eaa0
    }; // sizeof = 935eaa8

    struct AvatarBodyRules {
        char pad_0[0xa0];
        int CustomEyebrowId; // 0xa0
        char pad_1[0x8];
        int CustomEyelashId; // 0xa8
        char pad_2[0x8];
        int CustomFaceId; // 0xb0
        char pad_3[0x8];
        int CustomHeadId; // 0xb8
        char pad_4[0x8];
        int CustomLeftArmId; // 0xc0
        char pad_5[0x8];
        int CustomLeftLegId; // 0xc8
        char pad_6[0x8];
        int CustomMoodId; // 0xd0
        char pad_7[0x8];
        int CustomRightArmId; // 0xd8
        char pad_8[0x8];
        int CustomRightLegId; // 0xe0
        char pad_9[0x8];
        int CustomTorsoId; // 0xe8
        char pad_10[0x7c];
        bool CustomEyebrowEnabled; // 0x164
        char pad_11[0x1];
        bool CustomEyelashEnabled; // 0x165
        char pad_12[0x1];
        bool CustomFaceEnabled; // 0x166
        char pad_13[0x1];
        bool CustomHeadEnabled; // 0x167
        char pad_14[0x1];
        bool CustomLeftArmEnabled; // 0x168
        char pad_15[0x2];
        bool CustomMoodEnabled; // 0x16a
        char pad_16[0x1];
        bool CustomRightArmEnabled; // 0x16b
        char pad_17[0x1];
        bool CustomRightLegEnabled; // 0x16c
        char pad_18[0x1];
        bool CustomTorsoEnabled; // 0x16d
        char pad_19[0x1];
        bool KeepPlayerHead; // 0x16e
        char pad_20[0x7555db2];
        unsigned int VTableRva; // 0x7555f20
        char pad_21[0x121e3d8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_22[0x1ae030];
        unsigned int TypeDescriptorRva; // 0x8922328
        char pad_23[0xa3c528];
        unsigned __int64 Creator; // 0x935e850
    }; // sizeof = 935e858

    struct AvatarChatService {
        char pad_0[0x7555c98];
        unsigned int VTableRva; // 0x7555c98
        char pad_1[0x124ea60];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x17db88];
        unsigned int TypeDescriptorRva; // 0x8922280
        char pad_3[0xa3c380];
        unsigned __int64 Creator; // 0x935e600
    }; // sizeof = 935e608

    struct AvatarClothingRules {
        char pad_0[0xb0];
        int CustomClassicPantsAccessoryId; // 0xb0
        char pad_1[0x8];
        int CustomClassicShirtsAccessoryId; // 0xb8
        char pad_2[0x8];
        int CustomClassicTShirtsAccessoryId; // 0xc0
        char pad_3[0x8];
        int CustomDressSkirtAccessoryId; // 0xc8
        char pad_4[0x8];
        int CustomJacketAccessoryId; // 0xd0
        char pad_5[0x8];
        int CustomLeftShoesAccessoryId; // 0xd8
        char pad_6[0x8];
        int CustomPantsAccessoryId; // 0xe0
        char pad_7[0x8];
        int CustomRightShoesAccessoryId; // 0xe8
        char pad_8[0x8];
        int CustomShirtAccessoryId; // 0xf0
        char pad_9[0x8];
        int CustomShortsAccessoryId; // 0xf8
        char pad_10[0x8];
        int CustomSweaterAccessoryId; // 0x100
        char pad_11[0x8];
        int CustomTShirtAccessoryId; // 0x108
        char pad_12[0x50];
        Vector3 LimitBounds; // 0x158
        char pad_13[0x14];
        bool CustomClassicPantsAccessoryEnabled; // 0x16c
        char pad_14[0x1];
        bool CustomClassicShirtsAccessoryEnabled; // 0x16d
        char pad_15[0x1];
        bool CustomClassicTShirtsAccessoryEnabled; // 0x16e
        char pad_16[0x1];
        bool CustomDressSkirtAccessoryEnabled; // 0x16f
        char pad_17[0x1];
        bool CustomJacketAccessoryEnabled; // 0x170
        char pad_18[0x1];
        bool CustomLeftShoesAccessoryEnabled; // 0x171
        char pad_19[0x1];
        bool CustomPantsAccessoryEnabled; // 0x172
        char pad_20[0x1];
        bool CustomRightShoesAccessoryEnabled; // 0x173
        char pad_21[0x1];
        bool CustomShirtAccessoryEnabled; // 0x174
        char pad_22[0x1];
        bool CustomShortsAccessoryEnabled; // 0x175
        char pad_23[0x1];
        bool CustomSweaterAccessoryEnabled; // 0x176
        char pad_24[0x1];
        bool CustomTShirtAccessoryEnabled; // 0x177
        char pad_25[0x75554c9];
        unsigned int VTableRva; // 0x7555640
        char pad_26[0x121ecb8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_27[0x1ade00];
        unsigned int TypeDescriptorRva; // 0x89220f8
        char pad_28[0xa3c2b8];
        unsigned __int64 Creator; // 0x935e3b0
    }; // sizeof = 935e3b8

    struct AvatarCollisionRules {
        char pad_0[0xa4];
        Vector3 SingleColliderSize; // 0xa4
        char pad_1[0x7554e64];
        unsigned int VTableRva; // 0x7554f08
        char pad_2[0x121f3f0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x1add78];
        unsigned int TypeDescriptorRva; // 0x8922070
        char pad_4[0xa3c0f0];
        unsigned __int64 Creator; // 0x935e160
    }; // sizeof = 935e168

    struct AvatarCreationService {
        char pad_0[0x7549500];
        unsigned int VTableRva; // 0x7549500
        char pad_1[0x125b1f8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x17b490];
        unsigned int TypeDescriptorRva; // 0x891fb88
        char pad_3[0xa0bb58];
        unsigned __int64 Creator; // 0x932b6e0
    }; // sizeof = 932b6e8

    struct AvatarEditorService {
        char pad_0[0x754a138];
        unsigned int VTableRva; // 0x754a138
        char pad_1[0x125a5c0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x17b608];
        unsigned int TypeDescriptorRva; // 0x891fd00
        char pad_3[0xa3e1b0];
        unsigned __int64 Creator; // 0x935deb0
    }; // sizeof = 935deb8

    struct AvatarEffectDescription {
        char pad_0[0x75fa258];
        unsigned int VTableRva; // 0x75fa258
        char pad_1[0x117a0a0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x214c08];
        unsigned int TypeDescriptorRva; // 0x8988f00
        char pad_3[0x9a2590];
        unsigned __int64 Creator; // 0x932b490
    }; // sizeof = 932b498

    struct AvatarRules {
        char pad_0[0x7554ca0];
        unsigned int VTableRva; // 0x7554ca0
        char pad_1[0x121f658];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1adce8];
        unsigned int TypeDescriptorRva; // 0x8921fe0
        char pad_3[0xa3bc80];
        unsigned __int64 Creator; // 0x935dc60
    }; // sizeof = 935dc68

    struct AvatarSettings {
        char pad_0[0xc8];
        unknown RulesSchemaVersion; // 0xc8
        char pad_1[0x75546f8];
        unsigned int VTableRva; // 0x75547c0
        char pad_2[0x124ff38];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x17d808];
        unsigned int TypeDescriptorRva; // 0x8921f00
        char pad_4[0xa3bb10];
        unsigned __int64 Creator; // 0x935da10
    }; // sizeof = 935da18

    struct Backpack {
        char pad_0[0x763d670];
        unsigned int VTableRva; // 0x763d670
        char pad_1[0x1136c88];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x22cd40];
        unsigned int TypeDescriptorRva; // 0x89a1038
        char pad_3[0x989d58];
        unsigned __int64 Creator; // 0x932ad90
    }; // sizeof = 932ad98

    struct BackpackItem {
        char pad_0[0x74d8068];
        unsigned int VTableRva; // 0x74d8068
        char pad_1[0x131a508];
        unsigned int BaseClassRva; // 0x87f2570
        char pad_2[0x95e58];
        unsigned int TypeDescriptorRva; // 0x88883c8
    }; // sizeof = 88883d0

    struct BadgeService {
        char pad_0[0x75f95e0];
        unsigned int VTableRva; // 0x75f95e0
        char pad_1[0x11ab118];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e4640];
        unsigned int TypeDescriptorRva; // 0x8988d38
        char pad_3[0x9a1e08];
        unsigned __int64 Creator; // 0x932ab40
    }; // sizeof = 932ab48

    struct BallSocketConstraint {
        char pad_0[0x15c];
        unknown Radius; // 0x15c
        char pad_1[0x4];
        unknown Restitution; // 0x160
        char pad_2[0x8];
        unknown TwistUpperAngle; // 0x168
        char pad_3[0x74788f0];
        unsigned int VTableRva; // 0x7478a58
        char pad_4[0x137a710];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_5[0x3dd0];
        unsigned int TypeDescriptorRva; // 0x87f6f38
        char pad_6[0xafef38];
        unsigned __int64 Creator; // 0x92f5e70
    }; // sizeof = 92f5e78

    struct BasePart {
        char pad_0[0xf4];
        float Reflectance; // 0xf4
        char pad_1[0x24];
        float Transparency; // 0x118
        char pad_2[0x4];
        unsigned char Color3; // 0x11c
        char pad_3[0x4];
        bool CastShadow; // 0x120
        char pad_4[0x1];
        bool Locked; // 0x121
        char pad_5[0x1];
        bool Massless; // 0x122
        char pad_6[0x56];
        unsigned __int64 Primitive; // 0x178
        char pad_7[0x8];
        unsigned __int64 ClusterNode; // 0x180
        char pad_8[0x40];
        int Shape; // 0x1c0
        char pad_9[0x7478288];
        unsigned int VTableRva; // 0x7478448
        char pad_10[0x12fc158];
        unsigned int BaseClassRva; // 0x87745a0
        char pad_11[0x7e908];
        unsigned int TypeDescriptorRva; // 0x87f2ea8
    }; // sizeof = 87f2eb0

    struct BasePlayerGui {
        char pad_0[0x7598680];
        unsigned int VTableRva; // 0x7598680
        char pad_1[0x11dbc78];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1e47d0];
        unsigned int TypeDescriptorRva; // 0x8958ac8
    }; // sizeof = 8958ad0

    struct BaseRemoteEvent {
        char pad_0[0x760d690];
        unsigned int VTableRva; // 0x760d690
        char pad_1[0x1166c68];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x21cb38];
        unsigned int TypeDescriptorRva; // 0x8990e30
    }; // sizeof = 8990e38

    struct BaseScript {
        char pad_0[0x7565220];
        unsigned int VTableRva; // 0x7565220
        char pad_1[0x13cb658];
        unsigned int BaseClassRva; // 0x8930878
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x8930950
    }; // sizeof = 8930958

    struct BaseWrap {
        char pad_0[0x7547a68];
        unsigned int VTableRva; // 0x7547a68
        char pad_1[0x122c890];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1aa9c0];
        unsigned int TypeDescriptorRva; // 0x891ecb8
    }; // sizeof = 891ecc0

    struct Beam {
        char pad_0[0xa0];
        unknown Transparency; // 0xa0
        char pad_1[0x40];
        unknown Color; // 0xe0
        char pad_2[0x48];
        string Texture; // 0x128
        char pad_3[0x20];
        unsigned __int64 Attachment0; // 0x148
        char pad_4[0x10];
        unsigned __int64 Attachment1; // 0x158
        char pad_5[0x10];
        float Brightness; // 0x168
        char pad_6[0x4];
        float CurveSize0; // 0x16c
        char pad_7[0x4];
        float CurveSize1; // 0x170
        char pad_8[0x4];
        float LightEmission; // 0x174
        char pad_9[0x4];
        float LightInfluence; // 0x178
        char pad_10[0x8];
        unknown Segments; // 0x180
        char pad_11[0x4];
        float TextureLength; // 0x184
        char pad_12[0x8];
        float TextureSpeed; // 0x18c
        char pad_13[0x4];
        float Width0; // 0x190
        char pad_14[0x4];
        float Width1; // 0x194
        char pad_15[0x4];
        float ZOffset; // 0x198
        char pad_16[0x4];
        bool Enabled; // 0x19c
        char pad_17[0x1];
        bool FaceCamera; // 0x19d
        char pad_18[0x763d24b];
        unsigned int VTableRva; // 0x763d3e8
        char pad_19[0x1136f10];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_20[0x22ccd0];
        unsigned int TypeDescriptorRva; // 0x89a0fc8
        char pad_21[0x9891d8];
        unsigned __int64 Creator; // 0x932a1a0
    }; // sizeof = 932a1a8

    struct BillboardGui {
        char pad_0[0x510];
        unknown Adornee; // 0x510
        char pad_1[0x18];
        unknown Size; // 0x528
        char pad_2[0x10];
        Vector3 ExtentsOffset; // 0x538
        char pad_3[0xc];
        Vector3 ExtentsOffsetWorldSpace; // 0x544
        char pad_4[0xc];
        Vector3 StudsOffset; // 0x550
        char pad_5[0xc];
        Vector3 StudsOffsetWorldSpace; // 0x55c
        char pad_6[0xc];
        Vector2 SizeOffset; // 0x568
        char pad_7[0x8];
        unknown Brightness; // 0x570
        char pad_8[0x4];
        unknown CurrentDistance; // 0x574
        char pad_9[0x4];
        unknown DistanceLowerLimit; // 0x578
        char pad_10[0x4];
        unknown DistanceStep; // 0x57c
        char pad_11[0x4];
        unknown DistanceUpperLimit; // 0x580
        char pad_12[0x4];
        unknown LightInfluence; // 0x584
        char pad_13[0x4];
        unknown MaxDistance; // 0x588
        char pad_14[0x4];
        bool Active; // 0x58c
        char pad_15[0x1];
        bool AlwaysOnTop; // 0x58d
        char pad_16[0x1];
        bool ClipsDescendants; // 0x58e
        char pad_17[0x75a46aa];
        unsigned int VTableRva; // 0x75a4c38
        char pad_18[0x1340998];
        unsigned int BaseClassRva; // 0x88e55d0
        char pad_19[0x74758];
        unsigned int TypeDescriptorRva; // 0x8959d28
        char pad_20[0x98bf38];
        unsigned __int64 Creator; // 0x92e5c60
    }; // sizeof = 92e5c68

    struct BindableEvent {
        char pad_0[0x75f89b0];
        unsigned int VTableRva; // 0x75f89b0
        char pad_1[0x117b948];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x214a18];
        unsigned int TypeDescriptorRva; // 0x8988d10
        char pad_3[0x9a1240];
        unsigned __int64 Creator; // 0x9329f50
    }; // sizeof = 9329f58

    struct BindableFunction {
        char pad_0[0x75f8c18];
        unsigned int VTableRva; // 0x75f8c18
        char pad_1[0x117b6e0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x214908];
        unsigned int TypeDescriptorRva; // 0x8988c00
        char pad_3[0x9a1100];
        unsigned __int64 Creator; // 0x9329d00
    }; // sizeof = 9329d08

    struct BloomEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float Intensity; // 0xa0
        char pad_2[0x4];
        float Size; // 0xa4
        char pad_3[0x4];
        float Threshold; // 0xa8
        char pad_4[0x75caf20];
        unsigned int VTableRva; // 0x75cafc8
        char pad_5[0x13b3648];
        unsigned int BaseClassRva; // 0x897e610
        char pad_6[0x3e0];
        unsigned int TypeDescriptorRva; // 0x897e9f0
        char pad_7[0x97aff0];
        unsigned __int64 Creator; // 0x92f99e0
    }; // sizeof = 92f99e8

    struct BlurEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float Size; // 0xa0
        char pad_2[0x75caa58];
        unsigned int VTableRva; // 0x75caaf8
        char pad_3[0x13b3b18];
        unsigned int BaseClassRva; // 0x897e610
        char pad_4[0x330];
        unsigned int TypeDescriptorRva; // 0x897e940
        char pad_5[0x97ae50];
        unsigned __int64 Creator; // 0x92f9790
    }; // sizeof = 92f9798

    struct BodyAngularVelocity {
        char pad_0[0x288];
        unknown P; // 0x288
        char pad_1[0x76336d0];
        unsigned int VTableRva; // 0x7633958
        char pad_2[0x11476e0];
        unsigned int BaseClassRva; // 0x877b038
        char pad_3[0x224bb8];
        unsigned int TypeDescriptorRva; // 0x899fbf0
        char pad_4[0x955d30];
        unsigned __int64 Creator; // 0x92f5920
    }; // sizeof = 92f5928

    struct BodyColors {
        char pad_0[0xa8];
        unknown HeadColor; // 0xa8
        char pad_1[0x4];
        Color3 HeadColor3; // 0xac
        char pad_2[0x754fbf4];
        unsigned int VTableRva; // 0x754fca0
        char pad_3[0x13d1260];
        unsigned int BaseClassRva; // 0x8920f00
        char pad_4[0x2c8];
        unsigned int TypeDescriptorRva; // 0x89211c8
        char pad_5[0xa3c148];
        unsigned __int64 Creator; // 0x935d310
    }; // sizeof = 935d318

    struct BodyForce {
        char pad_0[0x270];
        Vector3 Force; // 0x270
        char pad_1[0x76339e0];
        unsigned int VTableRva; // 0x7633c50
        char pad_2[0x11473e8];
        unsigned int BaseClassRva; // 0x877b038
        char pad_3[0x224c40];
        unsigned int TypeDescriptorRva; // 0x899fc78
        char pad_4[0x955a58];
        unsigned __int64 Creator; // 0x92f56d0
    }; // sizeof = 92f56d8

    struct BodyGyro {
        char pad_0[0x2ac];
        unknown D; // 0x2ac
        char pad_1[0x4];
        unknown P; // 0x2b0
        char pad_2[0x7632ba0];
        unsigned int VTableRva; // 0x7632e50
        char pad_3[0x11481e8];
        unsigned int BaseClassRva; // 0x877b038
        char pad_4[0x224ce0];
        unsigned int TypeDescriptorRva; // 0x899fd18
        char pad_5[0x955768];
        unsigned __int64 Creator; // 0x92f5480
    }; // sizeof = 92f5488

    struct BodyMover {
        char pad_0[0x7632690];
        unsigned int VTableRva; // 0x7632690
        char pad_1[0x1141c68];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x6d40];
        unsigned int TypeDescriptorRva; // 0x877b038
    }; // sizeof = 877b040

    struct BodyPartDescription {
        char pad_0[0xc8];
        int AssetId; // 0xc8
        char pad_1[0x7553ec0];
        unsigned int VTableRva; // 0x7553f88
        char pad_2[0x1220370];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x1adb10];
        unsigned int TypeDescriptorRva; // 0x8921e08
        char pad_4[0xa3b268];
        unsigned __int64 Creator; // 0x935d070
    }; // sizeof = 935d078

    struct BodyPosition {
        char pad_0[0x288];
        unknown D; // 0x288
        char pad_1[0x4];
        unknown P; // 0x28c
        char pad_2[0x7632ee4];
        unsigned int VTableRva; // 0x7633170
        char pad_3[0x1147ec8];
        unsigned int BaseClassRva; // 0x877b038
        char pad_4[0x224d58];
        unsigned int TypeDescriptorRva; // 0x899fd90
        char pad_5[0x955250];
        unsigned __int64 Creator; // 0x92f4fe0
    }; // sizeof = 92f4fe8

    struct BodyThrust {
        char pad_0[0x274];
        Vector3 Location; // 0x274
        char pad_1[0x7633d54];
        unsigned int VTableRva; // 0x7633fc8
        char pad_2[0x1147070];
        unsigned int BaseClassRva; // 0x877b038
        char pad_3[0x224dd8];
        unsigned int TypeDescriptorRva; // 0x899fe10
        char pad_4[0x954f80];
        unsigned __int64 Creator; // 0x92f4d90
    }; // sizeof = 92f4d98

    struct BodyVelocity {
        char pad_0[0x140];
        Vector3 Velocity; // 0x140
        char pad_1[0x76333d8];
        unsigned int VTableRva; // 0x7633518
        char pad_2[0x1147b20];
        unsigned int BaseClassRva; // 0x877b038
        char pad_3[0x224e88];
        unsigned int TypeDescriptorRva; // 0x899fec0
        char pad_4[0x954c80];
        unsigned __int64 Creator; // 0x92f4b40
    }; // sizeof = 92f4b48

    struct BoolValue {
        char pad_0[0xa0];
        bool Value; // 0xa0
        char pad_1[0x764eca8];
        unsigned int VTableRva; // 0x764ed48
        char pad_2[0x11e7568];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_3[0x16ff70];
        unsigned int TypeDescriptorRva; // 0x89a6220
        char pad_4[0x99eec0];
        unsigned __int64 Creator; // 0x93450e0
    }; // sizeof = 93450e8

    struct BoundFuncDescriptor {
        char pad_0[0x8];
        unsigned __int64 Name; // 0x8
        char pad_1[0xa8];
        unsigned __int64 Function; // 0xb0
    }; // sizeof = b8

    struct BoxHandleAdornment {
        char pad_0[0x198];
        Vector3 Size; // 0x198
        char pad_1[0x75cec98];
        unsigned int VTableRva; // 0x75cee30
        char pad_2[0x13b02f8];
        unsigned int BaseClassRva; // 0x897f128
        char pad_3[0x88];
        unsigned int TypeDescriptorRva; // 0x897f1b0
        char pad_4[0x9aa900];
        unsigned __int64 Creator; // 0x9329ab0
    }; // sizeof = 9329ab8

    struct BrickColorValue {
        char pad_0[0xa0];
        unknown Value; // 0xa0
        char pad_1[0x764e7d8];
        unsigned int VTableRva; // 0x764e878
        char pad_2[0x11e7a38];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_3[0x16fee8];
        unsigned int TypeDescriptorRva; // 0x89a6198
        char pad_4[0x99ecf8];
        unsigned __int64 Creator; // 0x9344e90
    }; // sizeof = 9344e98

    struct BrowserService {
        char pad_0[0x75bf898];
        unsigned int VTableRva; // 0x75bf898
        char pad_1[0x11e4e60];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d7be8];
        unsigned int TypeDescriptorRva; // 0x897c2e0
    }; // sizeof = 897c2e8

    struct BubbleChatConfiguration {
        char pad_0[0xd0];
        int TextSize; // 0xd0
        char pad_1[0x30];
        unknown BubblesSpacing; // 0x100
        char pad_2[0x4];
        unknown MaxBubbles; // 0x104
        char pad_3[0x4];
        unknown MaxDistance; // 0x108
        char pad_4[0x4];
        unknown MinimizeDistance; // 0x10c
        char pad_5[0x4];
        unknown VerticalStudsOffset; // 0x110
        char pad_6[0x4];
        bool Enabled; // 0x114
        char pad_7[0x1];
        bool TailVisible; // 0x115
        char pad_8[0x768023b];
        unsigned int VTableRva; // 0x7680350
        char pad_9[0x1232da0];
        unsigned int BaseClassRva; // 0x88b30f0
        char pad_10[0x110028];
        unsigned int TypeDescriptorRva; // 0x89c3118
        char pad_11[0x999d08];
        unsigned __int64 Creator; // 0x935ce20
    }; // sizeof = 935ce28

    struct BubbleChatMessageProperties {
        char pad_0[0x108];
        int TextSize; // 0x108
        char pad_1[0x20];
        bool TailVisible; // 0x128
        char pad_2[0x767ec58];
        unsigned int VTableRva; // 0x767ed80
        char pad_3[0x13441d8];
        unsigned int TypeDescriptorRva; // 0x89c2f58
        char pad_4[0xe0];
        unsigned int BaseClassRva; // 0x89c3038
        char pad_5[0x999b98];
        unsigned __int64 Creator; // 0x935cbd0
    }; // sizeof = 935cbd8

    struct ByteCode {
        char pad_0[0x18];
        unsigned __int64 Pointer; // 0x18
        char pad_1[0x10];
        unsigned __int64 Size; // 0x28
        char pad_2[0x12657a8];
        unsigned __int64 DestroyString; // 0x12657d0
    }; // sizeof = 12657d8

    struct CSGDictionaryService {
        char pad_0[0x761e558];
        unsigned int VTableRva; // 0x761e558
        char pad_1[0x1371498];
        unsigned int BaseClassRva; // 0x898f9f0
        char pad_2[0xbeb8];
        unsigned int TypeDescriptorRva; // 0x899b8a8
        char pad_3[0x95fd08];
        unsigned __int64 Creator; // 0x92fb5b0
    }; // sizeof = 92fb5b8

    struct CacheableContentProvider {
        char pad_0[0x751e3b0];
        unsigned int VTableRva; // 0x751e3b0
        char pad_1[0x1286348];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1441b0];
        unsigned int TypeDescriptorRva; // 0x88e88a8
    }; // sizeof = 88e88b0

    struct CachedItem {
        char pad_0[0x28];
        unsigned __int64 FileMeshData; // 0x28
    }; // sizeof = 30

    struct Camera {
        char pad_0[0xb0];
        unsigned __int64 CameraSubject; // 0xb0
        char pad_1[0x10];
        Matrix3x3 CFrame; // 0xc0
        Matrix3x3 Rotation; // 0xc0
        char pad_2[0x24];
        Vector3 Position; // 0xe4
        char pad_3[0xc];
        unknown Focus; // 0xf0
        char pad_4[0x30];
        int CameraType; // 0x120
        char pad_5[0x8];
        float FieldOfView; // 0x128
        char pad_6[0x8];
        unknown HeadScale; // 0x130
        char pad_7[0x154];
        short Viewport; // 0x284
        unsigned __int64 ViewportInt16; // 0x284
        char pad_8[0x40];
        Vector2 ViewportSize; // 0x2c4
        char pad_9[0x10];
        float ImagePlaneDepth; // 0x2d4
        char pad_10[0x7607e64];
        unsigned int VTableRva; // 0x7608138
        char pad_11[0x116c468];
        unsigned int BaseClassRva; // 0x87745a0
        char pad_12[0x20bfb0];
        unsigned int TypeDescriptorRva; // 0x8980550
        char pad_13[0x9a9060];
        unsigned __int64 Creator; // 0x93295b0
    }; // sizeof = 93295b8

    struct CanvasGroup {
        char pad_0[0x66c];
        unknown GroupTransparency; // 0x66c
        char pad_1[0x4];
        unknown ResolutionScale; // 0x670
        char pad_2[0x75a3460];
        unsigned int VTableRva; // 0x75a3ad0
        char pad_3[0x13b2dd0];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_4[0x3400];
        unsigned int TypeDescriptorRva; // 0x8959ca0
        char pad_5[0x98bd70];
        unsigned __int64 Creator; // 0x92e5a10
    }; // sizeof = 92e5a18

    struct CaptureService {
        char pad_0[0x75a3808];
        unsigned int VTableRva; // 0x75a3808
        char pad_1[0x1200ef0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1b5380];
        unsigned int TypeDescriptorRva; // 0x8959a78
        char pad_3[0x98bd08];
        unsigned __int64 Creator; // 0x92e5780
    }; // sizeof = 92e5788

    struct ChangeHistoryService {
        char pad_0[0x75c2aa0];
        unsigned int VTableRva; // 0x75c2aa0
        char pad_1[0x11e1c58];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d86b8];
        unsigned int TypeDescriptorRva; // 0x897cdb0
        char pad_3[0x9abec0];
        unsigned __int64 Creator; // 0x9328c70
    }; // sizeof = 9328c78

    struct ChannelTabsConfiguration {
        char pad_0[0xa0];
        unknown BackgroundTransparency; // 0xa0
        char pad_1[0x10];
        int TextSize; // 0xb0
        char pad_2[0x10];
        Color3 BackgroundColor3; // 0xc0
        char pad_3[0x767fdc0];
        unsigned int VTableRva; // 0x767fe80
        char pad_4[0x1233270];
        unsigned int BaseClassRva; // 0x88b30f0
        char pad_5[0x10ff88];
        unsigned int TypeDescriptorRva; // 0x89c3078
        char pad_6[0x999468];
        unsigned __int64 Creator; // 0x935c4e0
    }; // sizeof = 935c4e8

    struct CharacterMesh {
        char pad_0[0xb0];
        string BaseTextureId; // 0xb0
        char pad_1[0x30];
        string MeshId; // 0xe0
        char pad_2[0x30];
        string OverlayTextureId; // 0x110
        char pad_3[0x20];
        int BodyPart; // 0x130
        char pad_4[0x754aa10];
        unsigned int VTableRva; // 0x754ab40
        char pad_5[0x13d5560];
        unsigned int TypeDescriptorRva; // 0x89200a0
        char pad_6[0x28];
        unsigned int BaseClassRva; // 0x89200c8
        char pad_7[0xa3bf78];
        unsigned __int64 Creator; // 0x935c040
    }; // sizeof = 935c048

    struct Chat {
        char pad_0[0x75c0028];
        unsigned int VTableRva; // 0x75c0028
        char pad_1[0x11e46d0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d7ce8];
        unsigned int TypeDescriptorRva; // 0x897c3e0
        char pad_3[0x9ac640];
        unsigned __int64 Creator; // 0x9328a20
    }; // sizeof = 9328a28

    struct ChatInputBarConfiguration {
        char pad_0[0xd0];
        int TextSize; // 0xd0
        char pad_1[0x40];
        Vector2 AbsolutePosition; // 0x110
        char pad_2[0x14];
        bool AutocompleteEnabled; // 0x124
        char pad_3[0x1];
        bool Enabled; // 0x125
        char pad_4[0x1];
        bool IsFocused; // 0x126
        char pad_5[0x76804f2];
        unsigned int VTableRva; // 0x7680618
        char pad_6[0x1232ad8];
        unsigned int BaseClassRva; // 0x88b30f0
        char pad_7[0x110170];
        unsigned int TypeDescriptorRva; // 0x89c3260
        char pad_8[0x998af0];
        unsigned __int64 Creator; // 0x935bd50
    }; // sizeof = 935bd58

    struct ChatWindowConfiguration {
        char pad_0[0xa0];
        unknown BackgroundTransparency; // 0xa0
        char pad_1[0x10];
        int TextSize; // 0xb0
        char pad_2[0x10];
        Color3 BackgroundColor3; // 0xc0
        char pad_3[0x44];
        unknown WidthScale; // 0x104
        char pad_4[0x767fb14];
        unsigned int VTableRva; // 0x767fc18
        char pad_5[0x12334d8];
        unsigned int BaseClassRva; // 0x88b30f0
        char pad_6[0x1100c8];
        unsigned int TypeDescriptorRva; // 0x89c31b8
        char pad_7[0x998948];
        unsigned __int64 Creator; // 0x935bb00
    }; // sizeof = 935bb08

    struct ChorusSoundEffect {
        char pad_0[0xe4];
        unknown Mix; // 0xe4
        char pad_1[0x4];
        unknown Rate; // 0xe8
        char pad_2[0x765ae38];
        unsigned int VTableRva; // 0x765af20
        char pad_3[0x13530b0];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_4[0x38];
        unsigned int TypeDescriptorRva; // 0x89ae008
        char pad_5[0x99ab78];
        unsigned __int64 Creator; // 0x9348b80
    }; // sizeof = 9348b88

    struct ChunkEntry {
        int X; // 0x0
        char pad_0[0x4];
        int Y; // 0x4
        char pad_1[0x4];
        int Z; // 0x8
        char pad_2[0x4];
        int State; // 0xc
        char pad_3[0x4];
        unsigned __int64 Shape; // 0x10
    }; // sizeof = 18

    struct ChunkMeshShape {
        char pad_0[0x20];
        unsigned __int64 Vertices; // 0x20
        char pad_1[0x10];
        unsigned int VertexCount; // 0x30
        char pad_2[0x8];
        unsigned __int64 Indices; // 0x38
        char pad_3[0x8];
        unsigned int TriangleCount; // 0x40
    }; // sizeof = 48

    struct ClassDescriptor {
        char pad_0[0x8];
        string Name; // 0x8
        char pad_1[0x8];
        unsigned __int64 PropertyStride; // 0x10
        char pad_2[0x30];
        unsigned __int64 PropertyTable; // 0x40
        char pad_3[0x8];
        unsigned __int64 PropertyCount; // 0x48
        char pad_4[0x88];
        unsigned __int64 FunctionDescriptors; // 0xd0
    }; // sizeof = d8

    struct ClickDetector {
        char pad_0[0xb0];
        string MouseIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
        char pad_2[0x7625c68];
        unsigned int VTableRva; // 0x7625d38
        char pad_3[0x114e5c0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x229758];
        unsigned int TypeDescriptorRva; // 0x899da50
        char pad_5[0x95fd70];
        unsigned __int64 Creator; // 0x92fd7c0
    }; // sizeof = 92fd7c8

    struct ClientReplicator {
        char pad_0[0x766de00];
        unsigned int VTableRva; // 0x766de00
        char pad_1[0x13482d8];
        unsigned int BaseClassRva; // 0x89b60d8
        char pad_2[0x268];
        unsigned int TypeDescriptorRva; // 0x89b6340
    }; // sizeof = 89b6348

    struct ClimbController {
        char pad_0[0xcc];
        unknown BalanceMaxTorque; // 0xcc
        char pad_1[0x4];
        unknown BalanceSpeed; // 0xd0
        char pad_2[0x7477150];
        unsigned int VTableRva; // 0x7477220
        char pad_3[0x137c478];
        unsigned int BaseClassRva; // 0x87f3698
        char pad_4[0x3668];
        unsigned int TypeDescriptorRva; // 0x87f6d00
        char pad_5[0xafd9a0];
        unsigned __int64 Creator; // 0x92f46a0
    }; // sizeof = 92f46a8

    struct Closure {
        char pad_0[0x5];
        bool isC; // 0x5
    }; // sizeof = d

    struct Clothing {
        char pad_0[0xe8];
        string Template; // 0xe8
        char pad_1[0x20];
        Color3 Color3; // 0x108
        char pad_2[0x754f658];
        unsigned int VTableRva; // 0x754f760
        char pad_3[0x13d0968];
        unsigned int BaseClassRva; // 0x89200c8
        char pad_4[0xdc0];
        unsigned int TypeDescriptorRva; // 0x8920e88
    }; // sizeof = 8920e90

    struct CloudClientService {
        char pad_0[0xb0];
        unknown SessionTimeLimit; // 0xb0
        char pad_1[0x767aad0];
        unsigned int VTableRva; // 0x767ab80
        char pad_2[0x1129b78];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x21d578];
        unsigned int TypeDescriptorRva; // 0x89c1c70
        char pad_4[0xa38640];
        unsigned __int64 Creator; // 0x93fa2b0
    }; // sizeof = 93fa2b8

    struct CloudLocalizationTable {
        char pad_0[0x752c140];
        unsigned int VTableRva; // 0x752c140
        char pad_1[0x13d9ef8];
        unsigned int BaseClassRva; // 0x8906038
        char pad_2[0x10d0];
        unsigned int TypeDescriptorRva; // 0x8907108
    }; // sizeof = 8907110

    struct Clouds {
        char pad_0[0xa4];
        unknown Cover; // 0xa4
        char pad_1[0x4];
        unknown Density; // 0xa8
        char pad_2[0x4];
        bool Enabled; // 0xac
        char pad_3[0x763cc04];
        unsigned int VTableRva; // 0x763ccb0
        char pad_4[0x1137648];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x22cc30];
        unsigned int TypeDescriptorRva; // 0x89a0f28
        char pad_6[0x9878a8];
        unsigned __int64 Creator; // 0x93287d0
    }; // sizeof = 93287d8

    struct CollectionService {
        char pad_0[0x75c3c68];
        unsigned int VTableRva; // 0x75c3c68
        char pad_1[0x11e0a90];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d8ab0];
        unsigned int TypeDescriptorRva; // 0x897d1a8
    }; // sizeof = 897d1b0

    struct Color3Value {
        char pad_0[0x764deb8];
        unsigned int VTableRva; // 0x764deb8
        char pad_1[0x11e83f8];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_2[0x16fde0];
        unsigned int TypeDescriptorRva; // 0x89a6090
        char pad_3[0x99e960];
        unsigned __int64 Creator; // 0x93449f0
    }; // sizeof = 93449f8

    struct ColorCorrectionEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x38];
        Color3 TintColor; // 0xd0
        char pad_2[0xc];
        float Brightness; // 0xdc
        char pad_3[0x4];
        unknown ColorLutIntensity; // 0xe0
        char pad_4[0x4];
        unknown Contrast; // 0xe4
        char pad_5[0x4];
        unknown Saturation; // 0xe8
        char pad_6[0x75ca540];
        unsigned int VTableRva; // 0x75ca628
        char pad_7[0x13b3fe8];
        unsigned int BaseClassRva; // 0x897e610
        char pad_8[0x268];
        unsigned int TypeDescriptorRva; // 0x897e878
        char pad_9[0x97acc8];
        unsigned __int64 Creator; // 0x92f9540
    }; // sizeof = 92f9548

    struct ColorGradingEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        int TonemapperPreset; // 0xa0
        char pad_2[0x75ca0b8];
        unsigned int VTableRva; // 0x75ca158
        char pad_3[0x13b44b8];
        unsigned int BaseClassRva; // 0x897e610
        char pad_4[0x1a8];
        unsigned int TypeDescriptorRva; // 0x897e7b8
        char pad_5[0x97ab38];
        unsigned __int64 Creator; // 0x92f92f0
    }; // sizeof = 92f92f8

    struct CommerceService {
        char pad_0[0x7525c48];
        unsigned int VTableRva; // 0x7525c48
        char pad_1[0x127eab0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1591f8];
        unsigned int TypeDescriptorRva; // 0x88fd8f0
        char pad_3[0xa6fd10];
        unsigned __int64 Creator; // 0x936d600
    }; // sizeof = 936d608

    struct ComponentMap {
        unsigned __int64 DequeChunks; // 0x0
        unsigned __int64 SmallStart; // 0x0
        char pad_0[0x8];
        unsigned __int64 EntryId; // 0x8
        unsigned __int64 SmallEnd; // 0x8
        char pad_1[0x8];
        unsigned __int64 EntryStride; // 0x10
        char pad_2[0x8];
        unsigned __int64 ClassDescriptor; // 0x18
        unsigned __int64 Deque; // 0x18
        unsigned __int64 DequeCount; // 0x18
        char pad_3[0x20];
        unsigned __int64 Components; // 0x38
    }; // sizeof = 40

    struct CompressorSoundEffect {
        char pad_0[0xf0];
        unknown Attack; // 0xf0
        char pad_1[0x8];
        unknown Ratio; // 0xf8
        char pad_2[0x4];
        unknown Release; // 0xfc
        char pad_3[0x4];
        unknown Threshold; // 0x100
        char pad_4[0x7659f58];
        unsigned int VTableRva; // 0x765a058
        char pad_5[0x1353dc0];
        unsigned int TypeDescriptorRva; // 0x89ade18
        char pad_6[0x1b8];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_7[0x99a910];
        unsigned __int64 Creator; // 0x93488e0
    }; // sizeof = 93488e8

    struct ConeHandleAdornment {
        char pad_0[0x194];
        unknown Radius; // 0x194
        char pad_1[0x75cef8c];
        unsigned int VTableRva; // 0x75cf120
        char pad_2[0x13afbe0];
        unsigned int TypeDescriptorRva; // 0x897ed00
        char pad_3[0x428];
        unsigned int BaseClassRva; // 0x897f128
        char pad_4[0x9a91f8];
        unsigned __int64 Creator; // 0x9328320
    }; // sizeof = 9328328

    struct Content {
        unsigned __int64 AssetId; // 0x0
        unsigned __int64 SourceType; // 0x0
    }; // sizeof = 8

    struct ContentId {
        unsigned __int64 Name; // 0x0
        unsigned __int64 Scope; // 0x0
    }; // sizeof = 8

    struct ContentProvider {
        char pad_0[0x124f8d0];
        unsigned __int64 Preload; // 0x124f8d0
        char pad_1[0x62ce4b8];
        unsigned int VTableRva; // 0x751dd88
        char pad_2[0x1286970];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1498e8];
        unsigned int TypeDescriptorRva; // 0x88edfe0
    }; // sizeof = 88edfe8

    struct ContextActionService {
        char pad_0[0x7651830];
        unsigned int VTableRva; // 0x7651830
        char pad_1[0x1152ec8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x202b68];
        unsigned int TypeDescriptorRva; // 0x89a7260
    }; // sizeof = 89a7268

    struct Controller {
        char pad_0[0x75c50e8];
        unsigned int VTableRva; // 0x75c50e8
        char pad_1[0x11af210];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x209900];
        unsigned int TypeDescriptorRva; // 0x897dbf8
    }; // sizeof = 897dc00

    struct ControllerBase {
        char pad_0[0x7457f20];
        unsigned int VTableRva; // 0x7457f20
        char pad_1[0x131c3d8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x7f3a0];
        unsigned int TypeDescriptorRva; // 0x87f3698
    }; // sizeof = 87f36a0

    struct ControllerManager {
        char pad_0[0x1f8];
        Vector3 FacingDirection; // 0x1f8
        char pad_1[0x18];
        Vector3 UpDirection; // 0x210
        char pad_2[0xc];
        unknown BaseMoveSpeed; // 0x21c
        char pad_3[0x4];
        unknown BaseTurnSpeed; // 0x220
        char pad_4[0x7476810];
        unsigned int VTableRva; // 0x7476a30
        char pad_5[0x1380210];
        unsigned int TypeDescriptorRva; // 0x87f6c40
        char pad_6[0x88];
        unsigned int BaseClassRva; // 0x87f6cc8
        char pad_7[0xafd1a8];
        unsigned __int64 Creator; // 0x92f3e70
    }; // sizeof = 92f3e78

    struct ControllerPartSensor {
        char pad_0[0x7476050];
        unsigned int VTableRva; // 0x7476050
        char pad_1[0x1380790];
        unsigned int BaseClassRva; // 0x87f67e0
        char pad_2[0x1f0];
        unsigned int TypeDescriptorRva; // 0x87f69d0
        char pad_3[0xafd200];
        unsigned __int64 Creator; // 0x92f3bd0
    }; // sizeof = 92f3bd8

    struct ControllerSensor {
        char pad_0[0x74758b0];
        unsigned int VTableRva; // 0x74758b0
        char pad_1[0x137e428];
        unsigned int BaseClassRva; // 0x87f3cd8
        char pad_2[0x2b08];
        unsigned int TypeDescriptorRva; // 0x87f67e0
    }; // sizeof = 87f67e8

    struct ControllerService {
        char pad_0[0x75c55d0];
        unsigned int VTableRva; // 0x75c55d0
        char pad_1[0x11df128];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d93c0];
        unsigned int TypeDescriptorRva; // 0x897dab8
    }; // sizeof = 897dac0

    struct CookiesService {
        char pad_0[0x75f66d0];
        unsigned int VTableRva; // 0x75f66d0
        char pad_1[0x11ae028];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e37a8];
        unsigned int TypeDescriptorRva; // 0x8987ea0
    }; // sizeof = 8987ea8

    struct CoreGui {
        char pad_0[0x7598928];
        unsigned int VTableRva; // 0x7598928
        char pad_1[0x13c0080];
        unsigned int TypeDescriptorRva; // 0x89589a8
        char pad_2[0x120];
        unsigned int BaseClassRva; // 0x8958ac8
    }; // sizeof = 8958ad0

    struct CorePackages {
        char pad_0[0x7612160];
        unsigned int VTableRva; // 0x7612160
        char pad_1[0x1192598];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ed518];
        unsigned int TypeDescriptorRva; // 0x8991c10
    }; // sizeof = 8991c18

    struct CoreScript {
        char pad_0[0x756c918];
        unsigned int VTableRva; // 0x756c918
        char pad_1[0x13c4038];
        unsigned int BaseClassRva; // 0x8930950
        char pad_2[0x3b00];
        unsigned int TypeDescriptorRva; // 0x8934450
    }; // sizeof = 8934458

    struct Coroutine {
        char pad_0[0x2541a40];
        unsigned __int64 Status; // 0x2541a40
        char pad_1[0x1360];
        unsigned __int64 Create; // 0x2542da0
        char pad_2[0x570];
        unsigned __int64 Wrap; // 0x2543310
        char pad_3[0x270];
        unsigned __int64 Yield; // 0x2543580
        char pad_4[0x60];
        unsigned __int64 Running; // 0x25435e0
        char pad_5[0x70];
        unsigned __int64 IsYieldable; // 0x2543650
        char pad_6[0x1420];
        unsigned __int64 Finally; // 0x2544a70
    }; // sizeof = 2544a78

    struct CreatorStoreService {
        char pad_0[0x7532978];
        unsigned int VTableRva; // 0x7532978
        char pad_1[0x1271d80];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x16b488];
        unsigned int TypeDescriptorRva; // 0x890fb80
        char pad_3[0xa619b0];
        unsigned __int64 Creator; // 0x9371530
    }; // sizeof = 9371538

    struct CustomEvent {
        char pad_0[0x7611c90];
        unsigned int VTableRva; // 0x7611c90
        char pad_1[0x1162668];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x21d840];
        unsigned int TypeDescriptorRva; // 0x8991b38
        char pad_3[0x994f38];
        unsigned __int64 Creator; // 0x9326a70
    }; // sizeof = 9326a78

    struct CylinderHandleAdornment {
        char pad_0[0x194];
        unknown Height; // 0x194
        char pad_1[0x8];
        unknown Radius; // 0x19c
        char pad_2[0x8];
        bool DoubleSided; // 0x1a4
        char pad_3[0x75cd7dc];
        unsigned int VTableRva; // 0x75cd980
        char pad_4[0x13b13b0];
        unsigned int TypeDescriptorRva; // 0x897ed30
        char pad_5[0x3f8];
        unsigned int BaseClassRva; // 0x897f128
        char pad_6[0x9a7458];
        unsigned __int64 Creator; // 0x9326580
    }; // sizeof = 9326588

    struct CylindricalConstraint {
        char pad_0[0x1bc];
        unknown AngularResponsiveness; // 0x1bc
        char pad_1[0x4];
        unknown AngularRestitution; // 0x1c0
        char pad_2[0x8];
        unknown AngularVelocity; // 0x1c8
        char pad_3[0x8];
        unknown LowerAngle; // 0x1d0
        char pad_4[0x4];
        unknown MotorMaxAngularAcceleration; // 0x1d4
        char pad_5[0x4];
        unknown MotorMaxTorque; // 0x1d8
        char pad_6[0x4];
        unknown ServoMaxTorque; // 0x1dc
        char pad_7[0x4];
        unknown TargetAngle; // 0x1e0
        char pad_8[0x4];
        unknown UpperAngle; // 0x1e4
        char pad_9[0x5];
        bool RotationAxisVisible; // 0x1e9
        char pad_10[0x7475047];
        unsigned int VTableRva; // 0x7475230
        char pad_11[0x137e960];
        unsigned int BaseClassRva; // 0x87f3b90
        char pad_12[0x2b88];
        unsigned int TypeDescriptorRva; // 0x87f6718
        char pad_13[0xafcdc8];
        unsigned __int64 Creator; // 0x92f34e0
    }; // sizeof = 92f34e8

    struct DataModel {
        char pad_0[0x8];
        unsigned __int64 ToRenderView2; // 0x8
        char pad_1[0x20];
        unsigned __int64 ToRenderView3; // 0x28
        char pad_2[0xe0];
        string JobId; // 0x108
        char pad_3[0x60];
        unsigned __int64 Workspace; // 0x168
        char pad_4[0x30];
        unsigned __int64 CreatorId; // 0x198
        char pad_5[0x8];
        unsigned __int64 GameId; // 0x1a0
        char pad_6[0x8];
        unsigned __int64 PlaceId; // 0x1a8
        char pad_7[0x1c];
        int PlaceVersion; // 0x1c4
        char pad_8[0x1c];
        unsigned __int64 ToRenderView1; // 0x1e0
        char pad_9[0x230];
        unsigned __int64 PrimitiveCount; // 0x410
        char pad_10[0x1c0];
        string ServerIP; // 0x5d0
        char pad_11[0xa0];
        bool GameLoaded; // 0x670
        char pad_12[0x7651d00];
        unsigned int VTableRva; // 0x7652370
        char pad_13[0x1125450];
        unsigned int TypeDescriptorRva; // 0x87777c0
        char pad_14[0x22ffb8];
        unsigned int BaseClassRva; // 0x89a7778
    }; // sizeof = 89a7780

    struct DataModelMesh {
        char pad_0[0x7620b20];
        unsigned int VTableRva; // 0x7620b20
        char pad_1[0x11537d8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x91360];
        unsigned int TypeDescriptorRva; // 0x8805658
    }; // sizeof = 8805660

    struct Debris {
        char pad_0[0xb0];
        unknown MaxItems; // 0xb0
        char pad_1[0x75c43b8];
        unsigned int VTableRva; // 0x75c4468
        char pad_2[0x11e0290];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1d92c0];
        unsigned int TypeDescriptorRva; // 0x897d9b8
    }; // sizeof = 897d9c0

    struct Decal {
        char pad_0[0xc8];
        unknown EmissiveMaskContent; // 0xc8
        char pad_1[0x54];
        unsigned __int64 Color3; // 0x11c
        char pad_2[0xc];
        unknown MetalnessMapContent; // 0x128
        char pad_3[0xc0];
        unknown TexturePackContent; // 0x1e8
        char pad_4[0x8c];
        unknown Specular; // 0x274
        char pad_5[0x763760c];
        unsigned int VTableRva; // 0x7637880
        char pad_6[0x11becd8];
        unsigned int BaseClassRva; // 0x87f6558
        char pad_7[0x1a9fa8];
        unsigned int TypeDescriptorRva; // 0x89a0500
        char pad_8[0x9856d0];
        unsigned __int64 Creator; // 0x9325bd0
    }; // sizeof = 9325bd8

    struct DeferredAssetManagerService {
        char pad_0[0xb0];
        int JoiningPlaceId; // 0xb0
        char pad_1[0x8];
        int JoiningUniverseId; // 0xb8
        char pad_2[0x8];
        bool PregameLoadingScreenOnly; // 0xc0
        char pad_3[0x768a438];
        unsigned int VTableRva; // 0x768a4f8
        char pad_4[0x111a200];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_5[0x229130];
        unsigned int TypeDescriptorRva; // 0x89cd828
        char pad_6[0xa4ad08];
        unsigned __int64 Creator; // 0x9418530
    }; // sizeof = 9418538

    struct DepthOfFieldEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float FarIntensity; // 0xa0
        char pad_2[0x4];
        float FocusDistance; // 0xa4
        char pad_3[0x4];
        float InFocusRadius; // 0xa8
        char pad_4[0x4];
        float NearIntensity; // 0xac
        char pad_5[0x75c9bdc];
        unsigned int VTableRva; // 0x75c9c88
        char pad_6[0x13b4988];
        unsigned int BaseClassRva; // 0x897e610
        char pad_7[0xe8];
        unsigned int TypeDescriptorRva; // 0x897e6f8
        char pad_8[0x97a9a8];
        unsigned __int64 Creator; // 0x92f90a0
    }; // sizeof = 92f90a8

    struct Descriptor {
        char pad_0[0x8];
        unknown Name; // 0x8
        char pad_1[0x28];
        unsigned __int64 Owner; // 0x30
        char pad_2[0x80];
        unknown Invoke; // 0xb0
        char pad_3[0x8];
        unsigned __int64 SelfAdjust; // 0xb8
    }; // sizeof = c0

    struct DeviceD3D11 {
        char pad_0[0x80];
        unsigned __int64 SwapChainPtr; // 0x80
        char pad_1[0x118];
        unsigned __int64 DevicePtr; // 0x198
        char pad_2[0x8];
        unsigned __int64 Context; // 0x1a0
        unsigned __int64 ContextPtr; // 0x1a0
        char pad_3[0x50];
        unsigned __int64 ContextObj; // 0x1f0
        char pad_4[0x75b2650];
        unsigned __int64 VTableRva; // 0x75b2840
    }; // sizeof = 75b2848

    struct Dialog {
        char pad_0[0xf8];
        bool GoodbyeChoiceActive; // 0xf8
        char pad_1[0x75f5058];
        unsigned int VTableRva; // 0x75f5150
        char pad_2[0x117f1a8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x2137f0];
        unsigned int TypeDescriptorRva; // 0x8987ae8
        char pad_4[0x99d788];
        unsigned __int64 Creator; // 0x9325270
    }; // sizeof = 9325278

    struct DialogChoice {
        char pad_0[0x75f5898];
        unsigned int VTableRva; // 0x75f5898
        char pad_1[0x117ea60];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x2138b8];
        unsigned int TypeDescriptorRva; // 0x8987bb0
        char pad_3[0x99d930];
        unsigned __int64 Creator; // 0x93254e0
    }; // sizeof = 93254e8

    struct DistortionSoundEffect {
        char pad_0[0x7657fb0];
        unsigned int VTableRva; // 0x7657fb0
        char pad_1[0x1355f18];
        unsigned int TypeDescriptorRva; // 0x89adec8
        char pad_2[0x108];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_3[0x99a470];
        unsigned __int64 Creator; // 0x9348440
    }; // sizeof = 9348448

    struct DoubleConstrainedValue {
        char pad_0[0xa0];
        unknown MaxValue; // 0xa0
        char pad_1[0x764d910];
        unsigned int VTableRva; // 0x764d9b0
        char pad_2[0x11e8900];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_3[0x16fd50];
        unsigned int TypeDescriptorRva; // 0x89a6000
        char pad_4[0x99e7a0];
        unsigned __int64 Creator; // 0x93447a0
    }; // sizeof = 93447a8

    struct DragDetector {
        char pad_0[0xb0];
        string CursorIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
        char pad_2[0xb8];
        string ActivatedCursorIcon; // 0x188
        char pad_3[0x30];
        unsigned __int64 ReferenceInstance; // 0x1b8
        char pad_4[0x7c];
        Vector3 MaxDragTranslation; // 0x234
        char pad_5[0xc];
        Vector3 MinDragTranslation; // 0x240
        char pad_6[0x30];
        float MaxDragAngle; // 0x270
        char pad_7[0x4];
        float MaxForce; // 0x274
        char pad_8[0x4];
        float MaxTorque; // 0x278
        char pad_9[0x4];
        float MinDragAngle; // 0x27c
        char pad_10[0xc];
        float Responsiveness; // 0x288
        char pad_11[0x10];
        bool ApplyAtCenterOfMass; // 0x298
        char pad_12[0x766af98];
        unsigned int VTableRva; // 0x766b230
        char pad_13[0x1332820];
        unsigned int BaseClassRva; // 0x899da50
        char pad_14[0x169b0];
        unsigned int TypeDescriptorRva; // 0x89b4400
        char pad_15[0x970970];
        unsigned __int64 Creator; // 0x9324d70
    }; // sizeof = 9324d78

    struct EchoSoundEffect {
        char pad_0[0xe4];
        unknown DryLevel; // 0xe4
        char pad_1[0x4];
        unknown Feedback; // 0xe8
        char pad_2[0x76581c0];
        unsigned int VTableRva; // 0x76582a8
        char pad_3[0x1355a20];
        unsigned int TypeDescriptorRva; // 0x89adcc8
        char pad_4[0x308];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_5[0x99a220];
        unsigned __int64 Creator; // 0x93481f0
    }; // sizeof = 93481f8

    struct EditableService {
        char pad_0[0x75c63f0];
        unsigned int VTableRva; // 0x75c63f0
        char pad_1[0x11de308];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d97f8];
        unsigned int TypeDescriptorRva; // 0x897def0
        char pad_3[0x9a69e0];
        unsigned __int64 Creator; // 0x93248d0
    }; // sizeof = 93248d8

    struct EqualizerSoundEffect {
        char pad_0[0xe4];
        unknown LowGain; // 0xe4
        char pad_1[0x4];
        unknown MidGain; // 0xe8
        char pad_2[0x765a510];
        unsigned int VTableRva; // 0x765a5f8
        char pad_3[0x1353770];
        unsigned int TypeDescriptorRva; // 0x89add68
        char pad_4[0x268];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_5[0x999fd0];
        unsigned __int64 Creator; // 0x9347fa0
    }; // sizeof = 9347fa8

    struct EventIngestService {
        char pad_0[0x751c900];
        unsigned int VTableRva; // 0x751c900
        char pad_1[0x1287df8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1469f8];
        unsigned int TypeDescriptorRva; // 0x88eb0f0
        char pad_3[0xa80ad0];
        unsigned __int64 Creator; // 0x936bbc0
    }; // sizeof = 936bbc8

    struct ExperienceAuthService {
        char pad_0[0x74ccb50];
        unsigned int VTableRva; // 0x74ccb50
        char pad_1[0x12d7ba8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0xd34b8];
        unsigned int TypeDescriptorRva; // 0x8877bb0
        char pad_3[0xaac880];
        unsigned __int64 Creator; // 0x9324430
    }; // sizeof = 9324438

    struct ExperienceNotificationService {
        char pad_0[0x74cbd28];
        unsigned int VTableRva; // 0x74cbd28
        char pad_1[0x12d89d0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0xd2398];
        unsigned int TypeDescriptorRva; // 0x8876a90
        char pad_3[0xaad500];
        unsigned __int64 Creator; // 0x9323f90
    }; // sizeof = 9323f98

    struct ExperienceService {
        char pad_0[0x7655650];
        unsigned int VTableRva; // 0x7655650
        char pad_1[0x114f0a8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x206ed0];
        unsigned int TypeDescriptorRva; // 0x89ab5c8
        char pad_3[0xa39638];
        unsigned __int64 Creator; // 0x93e4c00
    }; // sizeof = 93e4c08

    struct ExperienceStateCaptureService {
        char pad_0[0xad];
        bool HiddenSelectionEnabled; // 0xad
        char pad_1[0x747dcd3];
        unsigned int VTableRva; // 0x747dd80
        char pad_2[0x1326978];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x56d60];
        unsigned int TypeDescriptorRva; // 0x87fb458
        char pad_4[0xafc2a8];
        unsigned __int64 Creator; // 0x92f7700
    }; // sizeof = 92f7708

    struct FFlagList {
        char pad_0[0x8];
        unsigned __int64 Head; // 0x8
        char pad_1[0x8];
        string NodeName; // 0x10
        char pad_2[0x10];
        unsigned __int64 ValueOffset; // 0x20
        char pad_3[0x10];
        unsigned __int64 NodeValue; // 0x30
        char pad_4[0x8b039a8];
        unsigned __int64 Pointer; // 0x8b039d8
    }; // sizeof = 8b039e0

    struct FaceAnimatorService {
        char pad_0[0x75530c8];
        unsigned int VTableRva; // 0x75530c8
        char pad_1[0x1251630];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x17d550];
        unsigned int TypeDescriptorRva; // 0x8921c48
        char pad_3[0xa38268];
        unsigned __int64 Creator; // 0x9359eb0
    }; // sizeof = 9359eb8

    struct FaceControls {
        char pad_0[0xa0];
        unknown InternalOverrideFACSData; // 0xa0
        char pad_1[0x28];
        unknown ChinRaiser; // 0xc8
        char pad_2[0x4];
        unknown ChinRaiserUpperLip; // 0xcc
        char pad_3[0x4];
        unknown Corrugator; // 0xd0
        char pad_4[0x4];
        unknown EyesLookDown; // 0xd4
        char pad_5[0x4];
        unknown EyesLookLeft; // 0xd8
        char pad_6[0x4];
        unknown EyesLookRight; // 0xdc
        char pad_7[0x4];
        unknown EyesLookUp; // 0xe0
        char pad_8[0x18];
        unknown LeftBrowLowerer; // 0xf8
        char pad_9[0xc];
        unknown LeftDimpler; // 0x104
        char pad_10[0x4];
        unknown LeftEyeClosed; // 0x108
        char pad_11[0x4];
        unknown LeftEyeUpperLidRaiser; // 0x10c
        char pad_12[0x4];
        unknown LeftInnerBrowRaiser; // 0x110
        char pad_13[0x4];
        unknown LeftLipCornerDown; // 0x114
        char pad_14[0x4];
        unknown LeftLipCornerPuller; // 0x118
        char pad_15[0x4];
        unknown LeftLipStretcher; // 0x11c
        char pad_16[0x4];
        unknown LeftLowerLipDepressor; // 0x120
        char pad_17[0x14];
        unknown LipsTogether; // 0x134
        char pad_18[0x8];
        unknown MouthLeft; // 0x13c
        char pad_19[0x4];
        unknown MouthRight; // 0x140
        char pad_20[0x4];
        unknown Pucker; // 0x144
        char pad_21[0x4];
        unknown RightBrowLowerer; // 0x148
        char pad_22[0x4];
        unknown RightCheekPuff; // 0x14c
        char pad_23[0x4];
        unknown RightCheekRaiser; // 0x150
        char pad_24[0x4];
        unknown RightDimpler; // 0x154
        char pad_25[0x4];
        unknown RightEyeClosed; // 0x158
        char pad_26[0x4];
        unknown RightEyeUpperLidRaiser; // 0x15c
        char pad_27[0x8];
        unknown RightLipCornerDown; // 0x164
        char pad_28[0x10];
        unknown RightNoseWrinkler; // 0x174
        char pad_29[0xc];
        unknown TongueDown; // 0x180
        char pad_30[0x8];
        unknown TongueUp; // 0x188
        char pad_31[0x75524d0];
        unsigned int VTableRva; // 0x7552658
        char pad_32[0x1221ca0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_33[0x1ad7d8];
        unsigned int TypeDescriptorRva; // 0x8921ad0
        char pad_34[0xa38190];
        unsigned __int64 Creator; // 0x9359c60
    }; // sizeof = 9359c68

    struct FaceInstance {
        char pad_0[0x7474440];
        unsigned int VTableRva; // 0x7474440
        char pad_1[0x12ffeb8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x82260];
        unsigned int TypeDescriptorRva; // 0x87f6558
    }; // sizeof = 87f6560

    struct FacialAgeEstimationService {
        char pad_0[0x75fd9b8];
        unsigned int VTableRva; // 0x75fd9b8
        char pad_1[0x11a6d40];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e5320];
        unsigned int TypeDescriptorRva; // 0x8989a18
        char pad_3[0x9cfff8];
        unsigned __int64 Creator; // 0x9359a10
    }; // sizeof = 9359a18

    struct FakeDataModel {
        char pad_0[0x1f8];
        unsigned __int64 RealDataModel; // 0x1f8
        char pad_1[0x940eb00];
        unsigned __int64 Pointer; // 0x940ecf8
    }; // sizeof = 940ed00

    struct FastCluster {
        char pad_0[0x48];
        unsigned __int64 EntityBeginVote; // 0x48
        char pad_1[0x8];
        unsigned __int64 EntityEndVote; // 0x50
        char pad_2[0x40];
        int BindingSubobject; // 0x90
        char pad_3[0x76173b8];
        unsigned __int64 VTableRvaSub; // 0x7617448
        char pad_4[0x140];
        unsigned __int64 VTableRva; // 0x7617588
    }; // sizeof = 7617590

    struct FastClusterBinding {
        char pad_0[0x60];
        unsigned __int64 Owner; // 0x60
    }; // sizeof = 68

    struct FastClusterEntity {
        char pad_0[0x8];
        unsigned __int64 ContextPtr; // 0x8
        unsigned __int64 PrimitivePtr; // 0x8
        char pad_1[0x8];
        unsigned __int64 RenderQueueId; // 0x10
        char pad_2[0x4];
        unsigned __int64 AlphaByte; // 0x14
        char pad_3[0xc];
        unsigned __int64 MaterialPtr; // 0x20
        char pad_4[0x8];
        unsigned __int64 MaterialControlBlock; // 0x28
        char pad_5[0x20];
        unsigned __int64 DecalMaterialPtr; // 0x48
        char pad_6[0x8];
        unsigned __int64 VertexBuffer; // 0x50
        char pad_7[0x20];
        unsigned __int64 TechniqueArrayPtr; // 0x70
        char pad_8[0x10];
        unsigned __int64 PrimitiveIndexArrayPtr; // 0x80
        char pad_9[0x18];
        unsigned __int64 BBoxMinX; // 0x98
        char pad_10[0x4];
        unsigned __int64 BBoxMinY; // 0x9c
        char pad_11[0x4];
        unsigned __int64 BBoxMinZ; // 0xa0
        char pad_12[0x4];
        unsigned __int64 BBoxMaxX; // 0xa4
        char pad_13[0x4];
        unsigned __int64 BBoxMaxY; // 0xa8
        char pad_14[0x4];
        unsigned __int64 BBoxMaxZ; // 0xac
        char pad_15[0x1d4];
        unsigned __int64 Stride; // 0x280
        char pad_16[0x7618230];
        unsigned __int64 EntityVTableVote; // 0x76184b0
        unsigned __int64 VTableRva; // 0x76184b0
        char pad_17[0x48];
        unsigned __int64 MeshVTableRva; // 0x76184f8
    }; // sizeof = 7618500

    struct FastClusterMeshGenerator {
        char pad_0[0x76184f8];
        unsigned __int64 VTableRva; // 0x76184f8
    }; // sizeof = 7618500

    struct FeatureMatchingTable {
        char pad_0[0xc0];
        unknown Data; // 0xc0
        char pad_1[0x7540dd0];
        unsigned int VTableRva; // 0x7540e90
        char pad_2[0x1233468];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x1a7c00];
        unsigned int TypeDescriptorRva; // 0x891bef8
        char pad_4[0x9b9c08];
        unsigned __int64 Creator; // 0x92d5b00
    }; // sizeof = 92d5b08

    struct FeatureRestrictionManager {
        char pad_0[0x75f4008];
        unsigned int VTableRva; // 0x75f4008
        char pad_1[0x11b06f0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e2f10];
        unsigned int TypeDescriptorRva; // 0x8987608
        char pad_3[0x99c738];
        unsigned __int64 Creator; // 0x9323d40
    }; // sizeof = 9323d48

    struct FileMesh {
        char pad_0[0xd0];
        unknown MeshContent; // 0xd0
        char pad_1[0x30];
        unknown TextureContent; // 0x100
        char pad_2[0x7620528];
        unsigned int VTableRva; // 0x7620628
        char pad_3[0x11e5030];
        unsigned int BaseClassRva; // 0x8805658
        char pad_4[0x1967a8];
        unsigned int TypeDescriptorRva; // 0x899be00
        char pad_5[0x95ee60];
        unsigned __int64 Creator; // 0x92fac60
    }; // sizeof = 92fac68

    struct FileMeshData {
        unknown Vertices; // 0x0
        char pad_0[0x8];
        unknown VerticesEnd; // 0x8
        char pad_1[0x28];
        unknown Faces; // 0x30
        char pad_2[0x8];
        unknown FacesEnd; // 0x38
        char pad_3[0x148];
        unknown AABBMin; // 0x180
        char pad_4[0xc];
        unknown AABBMax; // 0x18c
    }; // sizeof = 194

    struct Fire {
        char pad_0[0xb8];
        unknown LocalTransparencyModifier; // 0xb8
        char pad_1[0x4];
        unknown TimeScale; // 0xbc
        char pad_2[0x4];
        unknown Heat; // 0xc0
        char pad_3[0x4];
        unknown Size; // 0xc4
        char pad_4[0x4];
        bool Enabled; // 0xc8
        char pad_5[0x763c6f0];
        unsigned int VTableRva; // 0x763c7b8
        char pad_6[0x1137b40];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_7[0x22cbc8];
        unsigned int TypeDescriptorRva; // 0x89a0ec0
        char pad_8[0x982c30];
        unsigned __int64 Creator; // 0x9323af0
    }; // sizeof = 9323af8

    struct FlangeSoundEffect {
        char pad_0[0xe4];
        unknown Mix; // 0xe4
        char pad_1[0x4];
        unknown Rate; // 0xe8
        char pad_2[0x7658438];
        unsigned int VTableRva; // 0x7658520
        char pad_3[0x1355658];
        unsigned int TypeDescriptorRva; // 0x89adb78
        char pad_4[0x458];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_5[0x999d80];
        unsigned __int64 Creator; // 0x9347d50
    }; // sizeof = 9347d58

    struct FloorWire {
        char pad_0[0x128];
        Vector2 TextureSize; // 0x128
        char pad_1[0x10];
        unknown Velocity; // 0x138
        char pad_2[0x763ace8];
        unsigned int VTableRva; // 0x763ae20
        char pad_3[0x131e9e0];
        unsigned int BaseClassRva; // 0x8959800
        char pad_4[0x474f8];
        unsigned int TypeDescriptorRva; // 0x89a0cf8
        char pad_5[0x982458];
        unsigned __int64 Creator; // 0x9323150
    }; // sizeof = 9323158

    struct FlyweightService {
        char pad_0[0x760a690];
        unsigned int VTableRva; // 0x760a690
        char pad_1[0x119a068];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1eb2f8];
        unsigned int TypeDescriptorRva; // 0x898f9f0
        char pad_3[0x993510];
        unsigned __int64 Creator; // 0x9322f00
    }; // sizeof = 9322f08

    struct Folder {
        char pad_0[0x75bfd90];
        unsigned int VTableRva; // 0x75bfd90
        char pad_1[0x11b4568];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x208068];
        unsigned int TypeDescriptorRva; // 0x897c360
        char pad_3[0x9a6950];
        unsigned __int64 Creator; // 0x9322cb0
    }; // sizeof = 9322cb8

    struct ForceField {
        char pad_0[0x74721f0];
        unsigned int VTableRva; // 0x74721f0
        char pad_1[0x1302108];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x81e28];
        unsigned int TypeDescriptorRva; // 0x87f6120
        char pad_3[0xafc040];
        unsigned __int64 Creator; // 0x92f2160
    }; // sizeof = 92f2168

    struct FormFactorPart {
        char pad_0[0x7468818];
        unsigned int VTableRva; // 0x7468818
        char pad_1[0x138a690];
        unsigned int BaseClassRva; // 0x87f2ea8
        char pad_2[0xab8];
        unsigned int TypeDescriptorRva; // 0x87f3960
    }; // sizeof = 87f3968

    struct Frame {
        char pad_0[0x75a25e0];
        unsigned int VTableRva; // 0x75a25e0
        char pad_1[0x13b42c0];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_2[0x3030];
        unsigned int TypeDescriptorRva; // 0x89598d0
        char pad_3[0x98b9b0];
        unsigned __int64 Creator; // 0x92e5280
    }; // sizeof = 92e5288

    struct FriendService {
        char pad_0[0x75cfdf8];
        unsigned int VTableRva; // 0x75cfdf8
        char pad_1[0x11d4900];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dabd8];
        unsigned int TypeDescriptorRva; // 0x897f2d0
        char pad_3[0x9a30a0];
        unsigned __int64 Creator; // 0x9322370
    }; // sizeof = 9322378

    struct FunctionDescriptor {
        char pad_0[0xb0];
        unsigned __int64 Function; // 0xb0
    }; // sizeof = b8

    struct FunctionalTest {
        char pad_0[0xc0];
        bool AllowSleep; // 0xc0
        char pad_1[0x1];
        bool HasMigratedSettingsToTestService; // 0xc1
        char pad_2[0x74c8adf];
        unsigned int VTableRva; // 0x74c8ba0
        char pad_3[0x12ab758];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0xfef38];
        unsigned int TypeDescriptorRva; // 0x8873230
        char pad_5[0xaaeef0];
        unsigned __int64 Creator; // 0x9322120
    }; // sizeof = 9322128

    struct Functions {
        char pad_0[0x9ea6e0];
        unsigned __int64 WeldConstraint_SetPart0; // 0x9ea6e0
        char pad_1[0x5c0];
        unsigned __int64 WeldConstraint_SetPart1; // 0x9eaca0
        char pad_2[0x45180];
        unsigned __int64 MeshPart_SetMeshId; // 0xa2fe20
        char pad_3[0x110];
        unsigned __int64 MeshPart_SetMeshContent; // 0xa2ff30
        char pad_4[0x460];
        unsigned __int64 MeshPart_SetTextureID; // 0xa30390
        char pad_5[0x110];
        unsigned __int64 MeshPart_SetTextureContent; // 0xa304a0
        char pad_6[0x27c30];
        unsigned __int64 BasePart_SetTransparency; // 0xa580d0
        char pad_7[0x600];
        unsigned __int64 BasePart_SetMassless; // 0xa586d0
        char pad_8[0x11e0];
        unsigned __int64 BasePart_SetSize; // 0xa598b0
        char pad_9[0x13b00];
        unsigned __int64 Attachment_SetCFrame; // 0xa6d3b0
        char pad_10[0x14ae0];
        unsigned __int64 Shapecast; // 0xa81e90
        char pad_11[0x152e60];
        unsigned __int64 FileMesh_SetMeshId; // 0xbd4cf0
        char pad_12[0x110];
        unsigned __int64 FileMesh_SetMeshContent; // 0xbd4e00
        char pad_13[0x3c0];
        unsigned __int64 FileMesh_SetTextureId; // 0xbd51c0
        char pad_14[0x110];
        unsigned __int64 FileMesh_SetTextureContent; // 0xbd52d0
        char pad_15[0xe540];
        unsigned __int64 DataModelMesh_SetOffset; // 0xbe3810
        char pad_16[0x140];
        unsigned __int64 DataModelMesh_SetScale; // 0xbe3950
        char pad_17[0x261640];
        unsigned __int64 Fire_SetColor; // 0xe44f90
        char pad_18[0x140];
        unsigned __int64 Fire_SetHeat; // 0xe450d0
        char pad_19[0x1a0];
        unsigned __int64 Fire_SetSize; // 0xe45270
        char pad_20[0x5c0];
        unsigned __int64 Fire_SetEnabled; // 0xe45830
        char pad_21[0x1945d0];
        unsigned __int64 Shirt_SetShirtTemplate; // 0xfd9e00
        char pad_22[0x3750];
        unsigned __int64 Script_SetSource; // 0xfdd550
        char pad_23[0x27380];
        unsigned __int64 Pants_SetPantsTemplate; // 0x10048d0
        char pad_24[0x50260];
        unsigned __int64 CharacterMesh_SetOverlayTextureId; // 0x1054b30
        char pad_25[0x4c0];
        unsigned __int64 CharacterMesh_SetMeshId; // 0x1054ff0
        char pad_26[0x4c0];
        unsigned __int64 CharacterMesh_SetBaseTextureId; // 0x10554b0
        char pad_27[0x1b0];
        unsigned __int64 CharacterMesh_SetBodyPart; // 0x1055660
        char pad_28[0xbc90];
        unsigned __int64 BaseScript_SetEnabled; // 0x10612f0
        char pad_29[0x4e0c80];
        unsigned __int64 Clone; // 0x1541f70
        char pad_30[0x20];
        unsigned __int64 Destroy; // 0x1541f90
        char pad_31[0xba80e0];
        unsigned __int64 ScriptContextResume; // 0x20ea070
        char pad_32[0xb8250];
        unsigned __int64 GlobalCollectGarbage; // 0x21a22c0
        char pad_33[0x8d0];
        unsigned __int64 GlobalDelay; // 0x21a2b90
        char pad_34[0x720];
        unsigned __int64 GlobalElapsedTime; // 0x21a32b0
        char pad_35[0x80];
        unsigned __int64 GlobalLoadstring; // 0x21a3330
        char pad_36[0x6d0];
        unsigned __int64 GlobalPluginManager; // 0x21a3a00
        char pad_37[0x520];
        unsigned __int64 GlobalPrint; // 0x21a3f20
        char pad_38[0x20];
        unsigned __int64 GlobalPrintIdentity; // 0x21a3f40
        unsigned __int64 PrintIdentity; // 0x21a3f40
        char pad_39[0x100];
        unsigned __int64 GlobalRequire; // 0x21a4040
        char pad_40[0x5d0];
        unsigned __int64 GlobalSettings; // 0x21a4610
        char pad_41[0x4e0];
        unsigned __int64 GlobalSpawn; // 0x21a4af0
        char pad_42[0x700];
        unsigned __int64 GlobalStats; // 0x21a51f0
        char pad_43[0x570];
        unsigned __int64 GlobalTick; // 0x21a5760
        char pad_44[0x80];
        unsigned __int64 GlobalTime; // 0x21a57e0
        char pad_45[0x250];
        unsigned __int64 GlobalUserSettings; // 0x21a5a30
        char pad_46[0x470];
        unsigned __int64 GlobalVersion; // 0x21a5ea0
        char pad_47[0xf0];
        unsigned __int64 GlobalWait; // 0x21a5f90
        char pad_48[0x1d0];
        unsigned __int64 GlobalWarn; // 0x21a6160
        char pad_49[0x840];
        unsigned __int64 GlobalGetFenv; // 0x21a69a0
        char pad_50[0x140];
        unsigned __int64 GlobalSetFenv; // 0x21a6ae0
        char pad_51[0x36aea0];
        unsigned __int64 Print; // 0x2511980
        char pad_52[0xe3e060];
        unsigned __int64 Instance_SetName; // 0x334f9e0
        char pad_53[0x1050];
        unsigned __int64 Instance_SetParent; // 0x3350a30
    }; // sizeof = 3350a38

    struct GamePassService {
        char pad_0[0x7525648];
        unsigned int VTableRva; // 0x7525648
        char pad_1[0x127f0b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x159108];
        unsigned int TypeDescriptorRva; // 0x88fd800
        char pad_3[0xa6fbb0];
        unsigned __int64 Creator; // 0x936d3b0
    }; // sizeof = 936d3b8

    struct GamepadService {
        char pad_0[0xb0];
        bool GamepadCursorEnabled; // 0xb0
        char pad_1[0x76238a0];
        unsigned int VTableRva; // 0x7623950
        char pad_2[0x1180da8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1f8c10];
        unsigned int TypeDescriptorRva; // 0x899d308
        char pad_4[0x960008];
        unsigned __int64 Creator; // 0x92fd310
    }; // sizeof = 92fd318

    struct GenerationService {
        char pad_0[0x767be48];
        unsigned int VTableRva; // 0x767be48
        char pad_1[0x11288b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x21d868];
        unsigned int TypeDescriptorRva; // 0x89c1f60
        char pad_3[0x997170];
        unsigned __int64 Creator; // 0x93590d0
    }; // sizeof = 93590d8

    struct GenericChallengeService {
        char pad_0[0x75f15b8];
        unsigned int VTableRva; // 0x75f15b8
        char pad_1[0x11b3140];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e2970];
        unsigned int TypeDescriptorRva; // 0x8987068
        char pad_3[0x99a9c8];
        unsigned __int64 Creator; // 0x9321a30
    }; // sizeof = 9321a38

    struct GeometryD3D11 {
        char pad_0[0x75b3020];
        unsigned __int64 VTableRva; // 0x75b3020
    }; // sizeof = 75b3028

    struct GetHit {
        char pad_0[0xbfa430];
        unsigned __int64 FallbackOriginalGetterRva; // 0xbfa430
        char pad_1[0x7f0c508];
        unsigned __int64 GetImplPtrRva; // 0x8b06938
        char pad_2[0xb10];
        unsigned __int64 GetImplPtrRva2; // 0x8b07448
    }; // sizeof = 8b07450

    struct Glue {
        char pad_0[0x178];
        Vector3 F0; // 0x178
        char pad_1[0x746ea00];
        unsigned int VTableRva; // 0x746eb78
        char pad_2[0x13871b0];
        unsigned int BaseClassRva; // 0x87f5d28
        char pad_3[0xa8];
        unsigned int TypeDescriptorRva; // 0x87f5dd0
        char pad_4[0xafbee0];
        unsigned __int64 Creator; // 0x92f1cb0
    }; // sizeof = 92f1cb8

    struct GroundController {
        char pad_0[0xcc];
        unknown AccelerationTime; // 0xcc
        char pad_1[0x4];
        unknown BalanceMaxTorque; // 0xd0
        char pad_2[0x8];
        unknown DecelerationTime; // 0xd8
        char pad_3[0x8];
        unknown FrictionWeight; // 0xe0
        char pad_4[0x4];
        unknown GroundOffset; // 0xe4
        char pad_5[0x4];
        unknown StandForce; // 0xe8
        char pad_6[0x8];
        unknown TurnSpeedFactor; // 0xf0
        char pad_7[0x7471bf0];
        unsigned int VTableRva; // 0x7471ce0
        char pad_8[0x13819b8];
        unsigned int BaseClassRva; // 0x87f3698
        char pad_9[0x2a08];
        unsigned int TypeDescriptorRva; // 0x87f60a0
        char pad_10[0xafb9c0];
        unsigned __int64 Creator; // 0x92f1a60
    }; // sizeof = 92f1a68

    struct GroupService {
        char pad_0[0x75f10c8];
        unsigned int VTableRva; // 0x75f10c8
        char pad_1[0x11b3630];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e2740];
        unsigned int TypeDescriptorRva; // 0x8986e38
        char pad_3[0x99a288];
        unsigned __int64 Creator; // 0x93210c0
    }; // sizeof = 93210c8

    struct GuiBase {
        char pad_0[0x759c078];
        unsigned int VTableRva; // 0x759c078
        char pad_1[0x11d8280];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x51960];
        unsigned int TypeDescriptorRva; // 0x87c5c58
    }; // sizeof = 87c5c60

    struct GuiBase2D {
        char pad_0[0xd0];
        float AbsoluteRotation; // 0xd0
        char pad_1[0x24];
        float AbsolutePosition; // 0xf4
        char pad_2[0x8];
        float AbsoluteSize; // 0xfc
    }; // sizeof = 104

    struct GuiBase2d {
        char pad_0[0x7588518];
        unsigned int VTableRva; // 0x7588518
        char pad_1[0x123d740];
        unsigned int BaseClassRva; // 0x87c5c58
        char pad_2[0x11f900];
        unsigned int TypeDescriptorRva; // 0x88e5558
    }; // sizeof = 88e5560

    struct GuiBase3d {
        char pad_0[0x75a1bc0];
        unsigned int VTableRva; // 0x75a1bc0
        char pad_1[0x1224098];
        unsigned int BaseClassRva; // 0x87c5c58
        char pad_2[0x193ba8];
        unsigned int TypeDescriptorRva; // 0x8959800
    }; // sizeof = 8959808

    struct GuiButton {
        char pad_0[0x75a0c48];
        unsigned int VTableRva; // 0x75a0c48
        char pad_1[0x13b5c58];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_2[0x1ef8];
        unsigned int TypeDescriptorRva; // 0x8958798
    }; // sizeof = 89587a0

    struct GuiLabel {
        char pad_0[0x758de30];
        unsigned int VTableRva; // 0x758de30
        char pad_1[0x13c8a70];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_2[0x1c0];
        unsigned int TypeDescriptorRva; // 0x8956a60
    }; // sizeof = 8956a68

    struct GuiObject {
        char pad_0[0xd0];
        float Rotation; // 0xd0
        char pad_1[0x190];
        bool ScreenGui_Enabled; // 0x260
        char pad_2[0x48];
        UDim2 Position; // 0x2a8
        char pad_3[0x20];
        UDim2 Size; // 0x2c8
        char pad_4[0x10];
        Color3 BackgroundColor3; // 0x2d8
        char pad_5[0xc];
        Color3 BorderColor3; // 0x2e4
        char pad_6[0xc];
        Vector2 AnchorPoint; // 0x2f0
        char pad_7[0x8];
        int AutomaticSize; // 0x2f8
        char pad_8[0x4];
        unknown BackgroundTransparency; // 0x2fc
        char pad_9[0x4];
        int BorderMode; // 0x300
        char pad_10[0x4];
        int BorderSizePixel; // 0x304
        char pad_11[0xc];
        unknown GuiState; // 0x310
        char pad_12[0x4];
        int LayoutOrder; // 0x314
        char pad_13[0x1c];
        int SelectionOrder; // 0x330
        char pad_14[0x8];
        unknown SizeConstraint; // 0x338
        char pad_15[0x4];
        int ZIndex; // 0x33c
        char pad_16[0x4];
        bool Active; // 0x340
        char pad_17[0x1];
        bool ClipsDescendants; // 0x341
        char pad_18[0x2];
        bool Interactable; // 0x343
        char pad_19[0x1];
        bool Selectable; // 0x344
        char pad_20[0x1];
        bool Visible; // 0x345
        char pad_21[0x32b];
        string Image; // 0x670
        char pad_22[0x154];
        Vector2 ImageRectOffset; // 0x7c4
        char pad_23[0x2f4];
        unknown Text; // 0xab8
        char pad_24[0x30];
        Color3 TextColor3; // 0xae8
        char pad_25[0x3d];
        bool RichText; // 0xb25
        char pad_26[0x758cbdb];
        unsigned int VTableRva; // 0x758d700
        char pad_27[0x1357e58];
        unsigned int BaseClassRva; // 0x88e5558
        char pad_28[0x71348];
        unsigned int TypeDescriptorRva; // 0x89568a0
    }; // sizeof = 89568a8

    struct GuiService {
        char pad_0[0xd0];
        unknown FullscreenViewport; // 0xd0
        char pad_1[0x10];
        unknown ScreenContextTopbarInset; // 0xe0
        char pad_2[0x20];
        Vector2 CoreUISafeAreaInsetBottomRight; // 0x100
        char pad_3[0x8];
        Vector2 CoreUISafeAreaInsetTopLeft; // 0x108
        char pad_4[0x8];
        Vector2 HardwareSafeAreaInsetBottomRight; // 0x110
        char pad_5[0x8];
        Vector2 HardwareSafeAreaInsetTopLeft; // 0x118
        char pad_6[0x8];
        Vector2 ViewportSizeInMM; // 0x120
        char pad_7[0xc];
        unknown ScreenContextRawScreenScale; // 0x12c
        char pad_8[0x8];
        bool GuiNavigationEnabled; // 0x134
        char pad_9[0x1];
        bool MenuIsOpen; // 0x135
        char pad_10[0x1];
        bool TouchControlsEnabled; // 0x136
        char pad_11[0x7587c8a];
        unsigned int VTableRva; // 0x7587dc0
        char pad_12[0x121c938];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_13[0x1b1800];
        unsigned int TypeDescriptorRva; // 0x8955ef8
    }; // sizeof = 8955f00

    struct GuidRegistryService {
        char pad_0[0x75fd4c0];
        unsigned int VTableRva; // 0x75fd4c0
        char pad_1[0x11a7238];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e5248];
        unsigned int TypeDescriptorRva; // 0x8989940
    }; // sizeof = 8989948

    struct HSRDataContentProvider {
        char pad_0[0x7551480];
        unsigned int VTableRva; // 0x7551480
        char pad_1[0x1397428];
        unsigned int BaseClassRva; // 0x88e88a8
        char pad_2[0x38de0];
        unsigned int TypeDescriptorRva; // 0x8921688
    }; // sizeof = 8921690

    struct HandleAdornment {
        char pad_0[0x100];
        CFrame CFrame; // 0x100
        char pad_1[0x75ce988];
        unsigned int VTableRva; // 0x75cea88
        char pad_2[0x13b06a0];
        unsigned int TypeDescriptorRva; // 0x897f128
        char pad_3[0x30];
        unsigned int BaseClassRva; // 0x897f158
    }; // sizeof = 897f160

    struct Handles {
        char pad_0[0x10c];
        unknown MouseButton1DownConnectionCount; // 0x10c
        char pad_1[0x4];
        unknown MouseButton1UpConnectionCount; // 0x110
        char pad_2[0x4];
        unknown MouseDragConnectionCount; // 0x114
        char pad_3[0x4];
        unknown MouseEnterConnectionCount; // 0x118
        char pad_4[0x4];
        unknown MouseLeaveConnectionCount; // 0x11c
        char pad_5[0x75f04cc];
        unsigned int VTableRva; // 0x75f05e8
        char pad_6[0x1396408];
        unsigned int BaseClassRva; // 0x89869f0
        char pad_7[0xb0];
        unsigned int TypeDescriptorRva; // 0x8986aa0
        char pad_8[0x999ee0];
        unsigned __int64 Creator; // 0x9320980
    }; // sizeof = 9320988

    struct HandlesBase {
        char pad_0[0x76033e8];
        unsigned int VTableRva; // 0x76033e8
        char pad_1[0x137e110];
        unsigned int BaseClassRva; // 0x89814f8
        char pad_2[0x54f8];
        unsigned int TypeDescriptorRva; // 0x89869f0
    }; // sizeof = 89869f8

    struct HapticEffect {
        char pad_0[0xc0];
        Vector3 Position; // 0xc0
        char pad_1[0xc];
        unknown Radius; // 0xcc
        char pad_2[0x8];
        bool Looped; // 0xd4
        char pad_3[0x7624574];
        unsigned int VTableRva; // 0x7624648
        char pad_4[0x114fcb0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x2294b8];
        unsigned int TypeDescriptorRva; // 0x899d7b0
        char pad_6[0x95b6a0];
        unsigned __int64 Creator; // 0x92f8e50
    }; // sizeof = 92f8e58

    struct HapticService {
        char pad_0[0x7626a78];
        unsigned int VTableRva; // 0x7626a78
        char pad_1[0x117dc80];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f9560];
        unsigned int TypeDescriptorRva; // 0x899dc58
        char pad_3[0x982ad8];
        unsigned __int64 Creator; // 0x9320730
    }; // sizeof = 9320738

    struct HarmonyService {
        char pad_0[0x75f0260];
        unsigned int VTableRva; // 0x75f0260
        char pad_1[0x11b4498];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e2200];
        unsigned int TypeDescriptorRva; // 0x89868f8
        char pad_3[0x999be8];
        unsigned __int64 Creator; // 0x93204e0
    }; // sizeof = 93204e8

    struct HeapProfilerService {
        char pad_0[0x756af68];
        unsigned int VTableRva; // 0x756af68
        char pad_1[0x1239790];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x18fa48];
        unsigned int TypeDescriptorRva; // 0x8934140
        char pad_3[0xa24ae0];
        unsigned __int64 Creator; // 0x9358c20
    }; // sizeof = 9358c28

    struct HeatmapService {
        char pad_0[0x761ade8];
        unsigned int VTableRva; // 0x761ade8
        char pad_1[0x1189910];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f5a78];
        unsigned int TypeDescriptorRva; // 0x899a170
        char pad_3[0x985c80];
        unsigned __int64 Creator; // 0x931fdf0
    }; // sizeof = 931fdf8

    struct HiddenSurfaceRemovalAsset {
        char pad_0[0x75014f0];
        unsigned int VTableRva; // 0x75014f0
        char pad_1[0x1272e08];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1533f0];
        unsigned int TypeDescriptorRva; // 0x88c76e8
        char pad_3[0xa912e8];
        unsigned __int64 Creator; // 0x93589d0
    }; // sizeof = 93589d8

    struct Highlight {
        char pad_0[0xa0];
        unsigned __int64 Adornee; // 0xa0
        char pad_1[0x10];
        Color3 FillColor; // 0xb0
        char pad_2[0xc];
        Color3 OutlineColor; // 0xbc
        char pad_3[0xc];
        unknown DepthMode; // 0xc8
        char pad_4[0x4];
        float FillTransparency; // 0xcc
        char pad_5[0x4];
        unknown LineThickness; // 0xd0
        char pad_6[0x4];
        float OutlineTransparency; // 0xd4
        char pad_7[0x8];
        bool Enabled; // 0xdc
        char pad_8[0x7637f8c];
        unsigned int VTableRva; // 0x7638068
        char pad_9[0x113c290];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_10[0x22c328];
        unsigned int TypeDescriptorRva; // 0x89a0620
        char pad_11[0x97f2e0];
        unsigned __int64 Creator; // 0x931f900
    }; // sizeof = 931f908

    struct HingeConstraint {
        char pad_0[0x15c];
        unknown AngularResponsiveness; // 0x15c
        char pad_1[0x4];
        unknown AngularSpeed; // 0x160
        char pad_2[0x8];
        unknown LowerAngle; // 0x168
        char pad_3[0x8];
        unknown MotorMaxTorque; // 0x170
        char pad_4[0x4];
        unknown Radius; // 0x174
        char pad_5[0x4];
        unknown Restitution; // 0x178
        char pad_6[0x8];
        unknown TargetAngle; // 0x180
        char pad_7[0x4];
        unknown UpperAngle; // 0x184
        char pad_8[0x5];
        bool SoftlockServoUponReachingTarget; // 0x189
        char pad_9[0x7471397];
        unsigned int VTableRva; // 0x7471520
        char pad_10[0x1381c48];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_11[0x2ea0];
        unsigned int TypeDescriptorRva; // 0x87f6008
        char pad_12[0xafb808];
        unsigned __int64 Creator; // 0x92f1810
    }; // sizeof = 92f1818

    struct HopperBin {
        char pad_0[0x7634c00];
        unsigned int VTableRva; // 0x7634c00
        char pad_1[0x12537c8];
        unsigned int BaseClassRva; // 0x88883c8
        char pad_2[0x117ca0];
        unsigned int TypeDescriptorRva; // 0x89a0068
        char pad_3[0x97f3f8];
        unsigned __int64 Creator; // 0x931f460
    }; // sizeof = 931f468

    struct HttpRbxApiService {
        char pad_0[0x7629700];
        unsigned int VTableRva; // 0x7629700
        char pad_1[0x117aff8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f9d68];
        unsigned int TypeDescriptorRva; // 0x899e460
        char pad_3[0x980b50];
        unsigned __int64 Creator; // 0x931efb0
    }; // sizeof = 931efb8

    struct HttpService {
        char pad_0[0x7628d50];
        unsigned int VTableRva; // 0x7628d50
        char pad_1[0x117b9a8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f9bf8];
        unsigned int TypeDescriptorRva; // 0x899e2f0
        char pad_3[0x980820];
        unsigned __int64 Creator; // 0x931eb10
    }; // sizeof = 931eb18

    struct Humanoid {
        char pad_0[0x20];
        int HumanoidStateID; // 0x20
        char pad_1[0x80];
        string DisplayName; // 0xa0
        char pad_2[0x50];
        unsigned __int64 SeatPart; // 0xf0
        char pad_3[0x10];
        unsigned __int64 MoveToPart; // 0x100
        char pad_4[0x10];
        Vector3 CameraOffset; // 0x110
        char pad_5[0xc];
        Vector3 InternalAvatarRulesRootPartSize; // 0x11c
        char pad_6[0xc];
        Vector3 InternalBodyScale; // 0x128
        char pad_7[0xc];
        Vector3 MoveDirection; // 0x134
        char pad_8[0xc];
        Vector3 TargetPoint; // 0x140
        char pad_9[0xc];
        Vector3 WalkDirection; // 0x14c
        char pad_10[0xc];
        Vector3 MoveToPoint; // 0x158
        Vector3 WalkToPoint; // 0x158
        char pad_11[0xc];
        unknown CameraMaxDistance; // 0x164
        char pad_12[0x10];
        int DisplayDistanceType; // 0x174
        char pad_13[0x4];
        int FloorMaterial; // 0x178
        char pad_14[0x4];
        float HealthDisplayDistance; // 0x17c
        char pad_15[0x4];
        int HealthDisplayType; // 0x180
        char pad_16[0x4];
        float Health; // 0x184
        char pad_17[0x4];
        unknown HipHeight; // 0x188
        char pad_18[0xc];
        unknown InternalOriginalHipHeight; // 0x194
        char pad_19[0x4];
        float JumpHeight; // 0x198
        char pad_20[0x4];
        float JumpPower; // 0x19c
        char pad_21[0x4];
        float MaxHealth; // 0x1a0
        char pad_22[0x4];
        float MaxSlopeAngle; // 0x1a4
        char pad_23[0x4];
        float NameDisplayDistance; // 0x1a8
        char pad_24[0x4];
        int NameOcclusion; // 0x1ac
        char pad_25[0x8];
        unknown NoFloorTimerState; // 0x1b4
        char pad_26[0x4];
        unknown RigType; // 0x1b8
        char pad_27[0x8];
        unknown TimerState; // 0x1c0
        char pad_28[0x4];
        unknown WalkAngleError; // 0x1c4
        char pad_29[0x4];
        float Walkspeed; // 0x1c8
        char pad_30[0x4];
        bool AutoJumpEnabled; // 0x1cc
        char pad_31[0x1];
        bool AutoRotate; // 0x1cd
        char pad_32[0x1];
        bool AutomaticScalingEnabled; // 0x1ce
        char pad_33[0x1];
        bool BodyPartsCollidableOnDeath; // 0x1cf
        char pad_34[0x1];
        bool BreakJointsOnDeath; // 0x1d0
        char pad_35[0x1];
        bool EvaluateStateMachine; // 0x1d1
        char pad_36[0x1];
        bool FinishedState; // 0x1d2
        char pad_37[0x1];
        bool InternalAvatarRulesRootPartSizeScalesWithBody; // 0x1d3
        char pad_38[0x1];
        bool Jump; // 0x1d4
        char pad_39[0x1];
        bool PlatformStand; // 0x1d5
        char pad_40[0x1];
        bool RequiresNeck; // 0x1d6
        char pad_41[0x1];
        bool Sit; // 0x1d7
        char pad_42[0x1];
        bool Strafe; // 0x1d8
        char pad_43[0x1];
        bool UseJumpPower; // 0x1d9
        char pad_44[0x1c3];
        float WalkspeedCheck; // 0x39c
        char pad_45[0x4c];
        double WalkTimer; // 0x3e8
        char pad_46[0x78];
        unsigned __int64 HumanoidRootPart; // 0x460
        char pad_47[0x448];
        unsigned __int64 HumanoidState; // 0x8a8
        unsigned __int64 PlatformStatePointer; // 0x8a8
        char pad_48[0x196];
        bool IsWalking; // 0xa3e
        char pad_49[0x75460b2];
        unsigned int VTableRva; // 0x7546af0
        char pad_50[0x122d808];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_51[0x1aa3d0];
        unsigned int TypeDescriptorRva; // 0x891e6c8
        char pad_52[0xa39bb8];
        unsigned __int64 Creator; // 0x9358280
    }; // sizeof = 9358288

    struct HumanoidController {
        char pad_0[0x75c5850];
        unsigned int VTableRva; // 0x75c5850
        char pad_1[0x13b83a8];
        unsigned int BaseClassRva; // 0x897dbf8
        char pad_2[0x28];
        unsigned int TypeDescriptorRva; // 0x897dc20
        char pad_3[0x9a0ca0];
        unsigned __int64 Creator; // 0x931e8c0
    }; // sizeof = 931e8c8

    struct HumanoidDescription {
        char pad_0[0xc0];
        int ClimbAnimation; // 0xc0
        char pad_1[0x8];
        int Face; // 0xc8
        char pad_2[0x8];
        int FallAnimation; // 0xd0
        char pad_3[0x8];
        int GraphicTShirt; // 0xd8
        char pad_4[0x8];
        int IdleAnimation; // 0xe0
        char pad_5[0x8];
        int JumpAnimation; // 0xe8
        char pad_6[0x8];
        int MoodAnimation; // 0xf0
        char pad_7[0x8];
        int Pants; // 0xf8
        char pad_8[0x8];
        int RunAnimation; // 0x100
        char pad_9[0x8];
        int Shirt; // 0x108
        char pad_10[0x8];
        int SwimAnimation; // 0x110
        char pad_11[0x8];
        int WalkAnimation; // 0x118
        char pad_12[0x8];
        unknown BodyTypeScale; // 0x120
        char pad_13[0x14];
        unknown ProportionScale; // 0x134
        char pad_14[0x7547f4c];
        unsigned int VTableRva; // 0x7548080
        char pad_15[0x122c278];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_16[0x1aaba8];
        unsigned int TypeDescriptorRva; // 0x891eea0
        char pad_17[0xa39680];
        unsigned __int64 Creator; // 0x9358520
    }; // sizeof = 9358528

    struct HumanoidRigDescription {
        char pad_0[0x218];
        unknown ChestTposeAdjustment; // 0x218
        char pad_1[0x30];
        unknown HeadBaseTposeAdjustment; // 0x248
        char pad_2[0x30];
        unknown LeftAnkleTposeAdjustment; // 0x278
        char pad_3[0x30];
        unknown LeftClavicleTposeAdjustment; // 0x2a8
        char pad_4[0x30];
        unknown LeftElbowTposeAdjustment; // 0x2d8
        char pad_5[0x30];
        unknown LeftHipTposeAdjustment; // 0x308
        char pad_6[0x30];
        unknown LeftKneeTposeAdjustment; // 0x338
        char pad_7[0x30];
        unknown LeftShoulderTposeAdjustment; // 0x368
        char pad_8[0x30];
        unknown LeftToeBaseTposeAdjustment; // 0x398
        char pad_9[0x30];
        unknown LeftWristTposeAdjustment; // 0x3c8
        char pad_10[0x30];
        unknown NeckTposeAdjustment; // 0x3f8
        char pad_11[0x30];
        unknown OriginOffset; // 0x428
        char pad_12[0x30];
        unknown RightAnkleTposeAdjustment; // 0x458
        char pad_13[0x30];
        unknown RightClavicleTposeAdjustment; // 0x488
        char pad_14[0x30];
        unknown RightElbowTposeAdjustment; // 0x4b8
        char pad_15[0x30];
        unknown RightHipTposeAdjustment; // 0x4e8
        char pad_16[0x30];
        unknown RightKneeTposeAdjustment; // 0x518
        char pad_17[0x30];
        unknown RightShoulderTposeAdjustment; // 0x548
        char pad_18[0x30];
        unknown RightToeBaseTposeAdjustment; // 0x578
        char pad_19[0x30];
        unknown RightWristTposeAdjustment; // 0x5a8
        char pad_20[0x30];
        unknown RootTposeAdjustment; // 0x5d8
        char pad_21[0x30];
        unknown SpineTposeAdjustment; // 0x608
        char pad_22[0x30];
        unknown WaistTposeAdjustment; // 0x638
        char pad_23[0x30];
        Vector3 ChestRangeMax; // 0x668
        char pad_24[0xc];
        Vector3 ChestRangeMin; // 0x674
        char pad_25[0xc];
        Vector3 HeadBaseRangeMax; // 0x680
        char pad_26[0xc];
        Vector3 HeadBaseRangeMin; // 0x68c
        char pad_27[0xc];
        Vector3 LeftAnkleRangeMax; // 0x698
        char pad_28[0xc];
        Vector3 LeftAnkleRangeMin; // 0x6a4
        char pad_29[0xc];
        Vector3 LeftClavicleRangeMax; // 0x6b0
        char pad_30[0xc];
        Vector3 LeftClavicleRangeMin; // 0x6bc
        char pad_31[0xc];
        Vector3 LeftElbowRangeMax; // 0x6c8
        char pad_32[0xc];
        Vector3 LeftElbowRangeMin; // 0x6d4
        char pad_33[0xc];
        Vector3 LeftHipRangeMax; // 0x6e0
        char pad_34[0xc];
        Vector3 LeftHipRangeMin; // 0x6ec
        char pad_35[0xc];
        Vector3 LeftKneeRangeMax; // 0x6f8
        char pad_36[0xc];
        Vector3 LeftKneeRangeMin; // 0x704
        char pad_37[0xc];
        Vector3 LeftShoulderRangeMax; // 0x710
        char pad_38[0xc];
        Vector3 LeftShoulderRangeMin; // 0x71c
        char pad_39[0xc];
        Vector3 LeftToeBaseRangeMax; // 0x728
        char pad_40[0xc];
        Vector3 LeftToeBaseRangeMin; // 0x734
        char pad_41[0xc];
        Vector3 LeftWristRangeMax; // 0x740
        char pad_42[0xc];
        Vector3 LeftWristRangeMin; // 0x74c
        char pad_43[0xc];
        Vector3 NeckRangeMax; // 0x758
        char pad_44[0xc];
        Vector3 NeckRangeMin; // 0x764
        char pad_45[0xc];
        Vector3 RightAnkleRangeMax; // 0x770
        char pad_46[0xc];
        Vector3 RightAnkleRangeMin; // 0x77c
        char pad_47[0xc];
        Vector3 RightClavicleRangeMax; // 0x788
        char pad_48[0xc];
        Vector3 RightClavicleRangeMin; // 0x794
        char pad_49[0xc];
        Vector3 RightElbowRangeMax; // 0x7a0
        char pad_50[0xc];
        Vector3 RightElbowRangeMin; // 0x7ac
        char pad_51[0xc];
        Vector3 RightHipRangeMax; // 0x7b8
        char pad_52[0xc];
        Vector3 RightHipRangeMin; // 0x7c4
        char pad_53[0xc];
        Vector3 RightKneeRangeMax; // 0x7d0
        char pad_54[0xc];
        Vector3 RightKneeRangeMin; // 0x7dc
        char pad_55[0xc];
        Vector3 RightShoulderRangeMax; // 0x7e8
        char pad_56[0xc];
        Vector3 RightShoulderRangeMin; // 0x7f4
        char pad_57[0xc];
        Vector3 RightToeBaseRangeMax; // 0x800
        char pad_58[0xc];
        Vector3 RightToeBaseRangeMin; // 0x80c
        char pad_59[0xc];
        Vector3 RightWristRangeMax; // 0x818
        char pad_60[0xc];
        Vector3 RightWristRangeMin; // 0x824
        char pad_61[0xc];
        Vector3 RootRangeMax; // 0x830
        char pad_62[0xc];
        Vector3 RootRangeMin; // 0x83c
        char pad_63[0xc];
        Vector3 SpineRangeMax; // 0x848
        char pad_64[0xc];
        Vector3 SpineRangeMin; // 0x854
        char pad_65[0xc];
        Vector3 WaistRangeMax; // 0x860
        char pad_66[0xc];
        Vector3 WaistRangeMin; // 0x86c
        char pad_67[0xc];
        unknown ChestSize; // 0x878
        char pad_68[0x4];
        unknown HeadBaseSize; // 0x87c
        char pad_69[0x4];
        unknown LeftAnkleSize; // 0x880
        char pad_70[0x4];
        unknown LeftClavicleSize; // 0x884
        char pad_71[0x4];
        unknown LeftElbowSize; // 0x888
        char pad_72[0x4];
        unknown LeftHipSize; // 0x88c
        char pad_73[0x4];
        unknown LeftKneeSize; // 0x890
        char pad_74[0x4];
        unknown LeftShoulderSize; // 0x894
        char pad_75[0x4];
        unknown LeftToeBaseSize; // 0x898
        char pad_76[0x4];
        unknown LeftWristSize; // 0x89c
        char pad_77[0x4];
        unknown NeckSize; // 0x8a0
        char pad_78[0x4];
        unknown RightAnkleSize; // 0x8a4
        char pad_79[0x4];
        unknown RightClavicleSize; // 0x8a8
        char pad_80[0x4];
        unknown RightElbowSize; // 0x8ac
        char pad_81[0x4];
        unknown RightHipSize; // 0x8b0
        char pad_82[0x4];
        unknown RightKneeSize; // 0x8b4
        char pad_83[0x4];
        unknown RightShoulderSize; // 0x8b8
        char pad_84[0x4];
        unknown RightToeBaseSize; // 0x8bc
        char pad_85[0x4];
        unknown RightWristSize; // 0x8c0
        char pad_86[0x4];
        unknown RootSize; // 0x8c4
        char pad_87[0x4];
        unknown SpineSize; // 0x8c8
        char pad_88[0x4];
        unknown WaistSize; // 0x8cc
        char pad_89[0x753f32c];
        unsigned int VTableRva; // 0x753fbf8
        char pad_90[0x1234700];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_91[0x1a76a0];
        unsigned int TypeDescriptorRva; // 0x891b998
        char pad_92[0x9b94e8];
        unsigned __int64 Creator; // 0x92d4e80
    }; // sizeof = 92d4e88

    struct IKControl {
        char pad_0[0xe0];
        unknown EndEffectorOffset; // 0xe0
        char pad_1[0x30];
        unknown Offset; // 0x110
        char pad_2[0x30];
        unknown Priority; // 0x140
        char pad_3[0x4];
        unknown SmoothTime; // 0x144
        char pad_4[0x8];
        unknown Weight; // 0x14c
        char pad_5[0x4];
        bool Enabled; // 0x150
        char pad_6[0x753f520];
        unsigned int VTableRva; // 0x753f670
        char pad_7[0x1234c88];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_8[0x1a7678];
        unsigned int TypeDescriptorRva; // 0x891b970
        char pad_9[0x9b9270];
        unsigned __int64 Creator; // 0x92d4be0
    }; // sizeof = 92d4be8

    struct IXPService {
        char pad_0[0x75ed718];
        unsigned int VTableRva; // 0x75ed718
        char pad_1[0x11b6fe0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e16f0];
        unsigned int TypeDescriptorRva; // 0x8985de8
        char pad_3[0x996c28];
        unsigned __int64 Creator; // 0x931ca10
    }; // sizeof = 931ca18

    struct ImageButton {
        char pad_0[0xa9c];
        Vector2 ContentImageSize; // 0xa9c
        char pad_1[0x8];
        Vector2 ImageRectOffset; // 0xaa4
        char pad_2[0x759fa5c];
        unsigned int VTableRva; // 0x75a0500
        char pad_3[0x13b8298];
        unsigned int BaseClassRva; // 0x8958798
        char pad_4[0xd70];
        unsigned int TypeDescriptorRva; // 0x8959508
        char pad_5[0x98a708];
        unsigned __int64 Creator; // 0x92e3c10
    }; // sizeof = 92e3c18

    struct ImageHandleAdornment {
        char pad_0[0x75ce3f8];
        unsigned int VTableRva; // 0x75ce3f8
        char pad_1[0x13b0ab8];
        unsigned int TypeDescriptorRva; // 0x897eeb0
        char pad_2[0x278];
        unsigned int BaseClassRva; // 0x897f128
        char pad_3[0x99f548];
        unsigned __int64 Creator; // 0x931e670
    }; // sizeof = 931e678

    struct ImageLabel {
        char pad_0[0x670];
        ContentId Image; // 0x670
        char pad_1[0x14c];
        Vector2 ContentImageSize; // 0x7bc
        char pad_2[0x8];
        Vector2 ImageRectOffset; // 0x7c4
        char pad_3[0x8];
        Vector2 ImageRectSize; // 0x7cc
        char pad_4[0x759e374];
        unsigned int VTableRva; // 0x759eb40
        char pad_5[0x13b7f20];
        unsigned int BaseClassRva; // 0x8956a60
        char pad_6[0x29b8];
        unsigned int TypeDescriptorRva; // 0x8959418
        char pad_7[0x98a5a8];
        unsigned __int64 Creator; // 0x92e39c0
    }; // sizeof = 92e39c8

    struct InputAction {
        char pad_0[0xf4];
        bool Enabled; // 0xf4
        char pad_1[0x7651c7c];
        unsigned int VTableRva; // 0x7651d70
        char pad_2[0x1122588];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x2332c8];
        unsigned int TypeDescriptorRva; // 0x89a75c0
        char pad_4[0x955ab0];
        unsigned __int64 Creator; // 0x92fd070
    }; // sizeof = 92fd078

    struct InputBinding {
        char pad_0[0x110];
        Vector3 Vector3Scale; // 0x110
        char pad_1[0xc];
        unknown Deadzone; // 0x11c
        char pad_2[0x8];
        Vector2 Vector2Scale; // 0x124
        char pad_3[0x1c];
        unknown PointerIndex; // 0x140
        char pad_4[0x4];
        unknown PressedThreshold; // 0x144
        char pad_5[0x8];
        unknown ReleasedThresholdStorage; // 0x14c
        char pad_6[0x4];
        unknown ResponseCurve; // 0x150
        char pad_7[0x8];
        unknown Scale; // 0x158
        char pad_8[0x10];
        bool ClampMagnitudeToOne; // 0x168
        char pad_9[0x7486c70];
        unsigned int VTableRva; // 0x7486dd8
        char pad_10[0x12ed520];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_11[0x96da8];
        unsigned int TypeDescriptorRva; // 0x880b0a0
        char pad_12[0xaf1d30];
        unsigned __int64 Creator; // 0x92fcdd0
    }; // sizeof = 92fcdd8

    struct InputContext {
        char pad_0[0xa0];
        unknown Priority; // 0xa0
        char pad_1[0x7485870];
        unsigned int VTableRva; // 0x7485910
        char pad_2[0x12ee9e8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x95d30];
        unsigned int TypeDescriptorRva; // 0x880a028
        char pad_4[0xaf2b58];
        unsigned __int64 Creator; // 0x92fcb80
    }; // sizeof = 92fcb88

    struct InsertService {
        char pad_0[0x7611448];
        unsigned int VTableRva; // 0x7611448
        char pad_1[0x11932b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ed2a0];
        unsigned int TypeDescriptorRva; // 0x8991998
        char pad_3[0x98c398];
        unsigned __int64 Creator; // 0x931dd30
    }; // sizeof = 931dd38

    struct Instance {
        unsigned __int64 CloneSlot; // 0x0
        unsigned __int64 Creator_create; // 0x0
        unsigned __int64 Name; // 0x0
        unsigned __int64 Tags; // 0x0
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        string ClassName; // 0x8
        unsigned __int64 This; // 0x8
        char pad_1[0x8];
        unsigned __int64 Creator_isCreatable; // 0x10
        unsigned __int64 Ctrl; // 0x10
        char pad_2[0x8];
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_3[0x20];
        unsigned __int64 ComponentMap; // 0x38
        unsigned __int64 Components; // 0x38
        char pad_4[0x28];
        unsigned __int64 Parent; // 0x60
        char pad_5[0x8];
        unsigned __int64 NameContainer; // 0x68
        char pad_6[0x8];
        unsigned __int64 ChildrenStart; // 0x70
        char pad_7[0x24];
        BYTE Flags; // 0x94
        char pad_8[0x124];
        unsigned __int64 ClassBase; // 0x1b8
        char pad_9[0xbb2b48];
        unsigned __int64 GetChildren; // 0xbb2d00
        char pad_10[0x98f270];
        unsigned __int64 Clone; // 0x1541f70
        char pad_11[0x50];
        unsigned __int64 FindFirstChildWhichIsA; // 0x1541fc0
        char pad_12[0x60];
        unsigned __int64 FindFirstChild; // 0x1542020
        char pad_13[0x2a0];
        unsigned __int64 FindFirstAncestorWhichIsA; // 0x15422c0
        char pad_14[0x25890];
        unsigned __int64 ClassByName; // 0x1567b50
        char pad_15[0x88f3f0];
        unsigned __int64 FindFirstChildOfClass; // 0x1df6f40
        char pad_16[0x2600];
        unsigned __int64 SetParent; // 0x1df9540
        char pad_17[0x6900];
        unsigned __int64 SetAttribute; // 0x1dffe40
        char pad_18[0x1740];
        unsigned __int64 GetAttribute; // 0x1e01580
        char pad_19[0x2c1790];
        unsigned __int64 New; // 0x20c2d10
        char pad_20[0xd80];
        unsigned __int64 FromExisting; // 0x20c3a90
        char pad_21[0x1bffa80];
        unsigned __int64 CreatorFromClass; // 0x3cc3510
        char pad_22[0x389d958];
        unsigned int VTableRva; // 0x7560e68
        char pad_23[0x1213490];
        unsigned int TypeDescriptorRva; // 0x87742f8
        char pad_24[0x1e190];
        unsigned int BaseClassRva; // 0x8792488
    }; // sizeof = 8792490

    struct IntConstrainedValue {
        char pad_0[0xa0];
        int MaxValue; // 0xa0
        char pad_1[0x8];
        int MinValue; // 0xa8
        char pad_2[0x8];
        int value; // 0xb0
        char pad_3[0x764d408];
        unsigned int VTableRva; // 0x764d4b8
        char pad_4[0x11e8df8];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_5[0x16fcb8];
        unsigned int TypeDescriptorRva; // 0x89a5f68
        char pad_6[0x99e5e8];
        unsigned __int64 Creator; // 0x9344550
    }; // sizeof = 9344558

    struct IntValue {
        char pad_0[0xa0];
        int Value; // 0xa0
        char pad_1[0x764ccd0];
        unsigned int VTableRva; // 0x764cd70
        char pad_2[0x11e9540];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_3[0x16fc30];
        unsigned int TypeDescriptorRva; // 0x89a5ee0
        char pad_4[0x99e420];
        unsigned __int64 Creator; // 0x9344300
    }; // sizeof = 9344308

    struct JointInstance {
        char pad_0[0x100];
        unsigned __int64 Part0; // 0x100
        char pad_1[0x10];
        unsigned __int64 Part1; // 0x110
        char pad_2[0x746fad8];
        unsigned int VTableRva; // 0x746fbe8
        char pad_3[0x1304710];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x81a30];
        unsigned int TypeDescriptorRva; // 0x87f5d28
    }; // sizeof = 87f5d30

    struct JointsService {
        char pad_0[0x746b938];
        unsigned int VTableRva; // 0x746b938
        char pad_1[0x1338dc0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x50ed8];
        unsigned int TypeDescriptorRva; // 0x87f55d0
    }; // sizeof = 87f55d8

    struct KeyboardService {
        char pad_0[0x7625808];
        unsigned int VTableRva; // 0x7625808
        char pad_1[0x117eef0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f92d0];
        unsigned int TypeDescriptorRva; // 0x899d9c8
    }; // sizeof = 899d9d0

    struct Keyframe {
        char pad_0[0x753ec10];
        unsigned int VTableRva; // 0x753ec10
        char pad_1[0x12356e8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1a7138];
        unsigned int TypeDescriptorRva; // 0x891b430
        char pad_3[0x9b9310];
        unsigned __int64 Creator; // 0x92d4740
    }; // sizeof = 92d4748

    struct KeyframeSequence {
        char pad_0[0x753e690];
        unsigned int VTableRva; // 0x753e690
        char pad_1[0x125dee8];
        unsigned int BaseClassRva; // 0x879c578
        char pad_2[0x17ece0];
        unsigned int TypeDescriptorRva; // 0x891b258
        char pad_3[0x9b9298];
        unsigned __int64 Creator; // 0x92d44f0
    }; // sizeof = 92d44f8

    struct KeyframeSequenceProvider {
        char pad_0[0x753dfe8];
        unsigned int VTableRva; // 0x753dfe8
        char pad_1[0x1266710];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1764c8];
        unsigned int TypeDescriptorRva; // 0x891abc0
    }; // sizeof = 891abc8

    struct LRUHolder {
        char pad_0[0x20];
        unknown MemEnforcedLRUCache; // 0x20
    }; // sizeof = 28

    struct LRUNode {
        unsigned __int64 Next; // 0x0
        char pad_0[0x10];
        unknown AssetID; // 0x10
        char pad_1[0x28];
        unsigned __int64 CachedItem; // 0x38
    }; // sizeof = 40

    struct Light {
        char pad_0[0x7638fc0];
        unsigned int VTableRva; // 0x7638fc0
        char pad_1[0x113b338];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x22c480];
        unsigned int TypeDescriptorRva; // 0x89a0778
    }; // sizeof = 89a0780

    struct Lighting {
        char pad_0[0xb0];
        float ClockTime; // 0xb0
        char pad_1[0x8];
        Color3 Ambient; // 0xb8
        char pad_2[0xc];
        Color3 ColorShift_Bottom; // 0xc4
        char pad_3[0xc];
        Color3 ColorShift_Top; // 0xd0
        char pad_4[0xc];
        Color3 FogColor; // 0xdc
        char pad_5[0xc];
        Color3 OutdoorAmbient; // 0xe8
        char pad_6[0x1c];
        float Brightness; // 0x104
        char pad_7[0x4];
        float EnvironmentDiffuseScale; // 0x108
        char pad_8[0x4];
        float EnvironmentSpecularScale; // 0x10c
        char pad_9[0x4];
        float ExposureCompensation; // 0x110
        char pad_10[0x8];
        float FogEnd; // 0x118
        char pad_11[0x4];
        float FogStart; // 0x11c
        char pad_12[0x4];
        float GeographicLatitude; // 0x120
        char pad_13[0xc];
        float ShadowSoftness; // 0x12c
        char pad_14[0x8];
        bool GlobalShadows; // 0x134
        char pad_15[0x1];
        bool Outlines; // 0x135
        char pad_16[0x1];
        bool PrioritizeLightingQuality; // 0x136
        char pad_17[0xa];
        Color3 GradientTop; // 0x140
        char pad_18[0xc];
        Color3 LightColor; // 0x14c
        char pad_19[0xc];
        Vector3 LightDirection; // 0x158
        char pad_20[0xc];
        int Source; // 0x164
        char pad_21[0x4];
        Vector3 SunPosition; // 0x168
        char pad_22[0xc];
        Vector3 MoonPosition; // 0x174
        char pad_23[0xc];
        Color3 GradientBottom; // 0x180
        char pad_24[0x38];
        unsigned __int64 Sky; // 0x1b8
        char pad_25[0x75c2368];
        unsigned int VTableRva; // 0x75c2520
        char pad_26[0x11e21d8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_27[0x1d85d0];
        unsigned int TypeDescriptorRva; // 0x897ccc8
        char pad_28[0x99faa8];
        unsigned __int64 Creator; // 0x931c770
    }; // sizeof = 931c778

    struct LightingParameters {
        char pad_0[0x120];
        unknown GeographicLatitude; // 0x120
        char pad_1[0x20];
        Color3 SkyAmbient; // 0x140
        char pad_2[0xc];
        Color3 LightColor; // 0x14c
        char pad_3[0xc];
        Vector3 LightDirection; // 0x158
        char pad_4[0xc];
        int Source; // 0x164
        char pad_5[0x4];
        Vector3 TrueSunPosition; // 0x168
        char pad_6[0xc];
        Vector3 TrueMoonPosition; // 0x174
    }; // sizeof = 17c

    struct LineForce {
        char pad_0[0x15c];
        unknown MaxForce; // 0x15c
        char pad_1[0x746add4];
        unsigned int VTableRva; // 0x746af30
        char pad_2[0x1388238];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_3[0x23b8];
        unsigned int TypeDescriptorRva; // 0x87f5520
        char pad_4[0xafb700];
        unsigned __int64 Creator; // 0x92f0c20
    }; // sizeof = 92f0c28

    struct LineHandleAdornment {
        char pad_0[0x194];
        unknown Thickness; // 0x194
        char pad_1[0x75cdefc];
        unsigned int VTableRva; // 0x75ce090
        char pad_2[0x13b0e50];
        unsigned int TypeDescriptorRva; // 0x897eee0
        char pad_3[0x248];
        unsigned int BaseClassRva; // 0x897f128
        char pad_4[0x99d1a8];
        unsigned __int64 Creator; // 0x931c2d0
    }; // sizeof = 931c2d8

    struct LinkingService {
        char pad_0[0x7693138];
        unsigned int VTableRva; // 0x7693138
        char pad_1[0x11115c0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x233548];
        unsigned int TypeDescriptorRva; // 0x89d7c40
        char pad_3[0xa75d10];
        unsigned __int64 Creator; // 0x944d950
    }; // sizeof = 944d958

    struct LocalScript {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xc0];
        unsigned __int64 ByteCode; // 0x178
        char pad_2[0x10];
        string Hash; // 0x188
        char pad_3[0x756a798];
        unsigned int VTableRva; // 0x756a920
        char pad_4[0x13c66c0];
        unsigned int BaseClassRva; // 0x8930fe0
        char pad_5[0x3010];
        unsigned int TypeDescriptorRva; // 0x8933ff0
        char pad_6[0xa23950];
        unsigned __int64 Creator; // 0x9357940
    }; // sizeof = 9357948

    struct LocalStorageService {
        char pad_0[0x7647ee0];
        unsigned int VTableRva; // 0x7647ee0
        char pad_1[0x115c818];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ff730];
        unsigned int TypeDescriptorRva; // 0x89a3e28
    }; // sizeof = 89a3e30

    struct LocalizationService {
        char pad_0[0x120];
        bool IsImageCaptureEnabled; // 0x120
        char pad_1[0x1];
        bool ShouldUseCloudTable; // 0x121
        char pad_2[0x1];
        bool ShouldUseImageLocalizationTable; // 0x122
        char pad_3[0x24e];
        unknown LocaleManifest; // 0x370
        char pad_4[0x752b520];
        unsigned int VTableRva; // 0x752b890
        char pad_5[0x1278e68];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_6[0x162898];
        unsigned int TypeDescriptorRva; // 0x8906f90
        char pad_7[0xa673a0];
        unsigned __int64 Creator; // 0x936e330
    }; // sizeof = 936e338

    struct LocalizationTable {
        char pad_0[0xa0];
        unknown SourceLocaleId; // 0xa0
        char pad_1[0x752ab30];
        unsigned int VTableRva; // 0x752abd0
        char pad_2[0x1249728];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x191d40];
        unsigned int TypeDescriptorRva; // 0x8906038
        char pad_4[0xa68058];
        unsigned __int64 Creator; // 0x936e090
    }; // sizeof = 936e098

    struct LodDataService {
        char pad_0[0x75ecee0];
        unsigned int VTableRva; // 0x75ecee0
        char pad_1[0x11b7818];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e14a0];
        unsigned int TypeDescriptorRva; // 0x8985b98
        char pad_3[0x9961f8];
        unsigned __int64 Creator; // 0x931bd90
    }; // sizeof = 931bd98

    struct LogService {
        char pad_0[0x7610b40];
        unsigned int VTableRva; // 0x7610b40
        char pad_1[0x1193bb8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ed130];
        unsigned int TypeDescriptorRva; // 0x8991828
        char pad_3[0x989e68];
        unsigned __int64 Creator; // 0x931b690
    }; // sizeof = 931b698

    struct LuaB {
        char pad_0[0x2511980];
        unsigned __int64 LuaBPrint; // 0x2511980
        char pad_1[0xc0];
        unsigned __int64 LuaBTonumber; // 0x2511a40
        char pad_2[0x390];
        unsigned __int64 LuaBError; // 0x2511dd0
        char pad_3[0xf40];
        unsigned __int64 LuaBGetMetatable; // 0x2512d10
        char pad_4[0x190];
        unsigned __int64 LuaBSetMetatable; // 0x2512ea0
        char pad_5[0xa40];
        unsigned __int64 LuaBGetFenv; // 0x25138e0
        char pad_6[0xc0];
        unsigned __int64 LuaBSetFenv; // 0x25139a0
        char pad_7[0x230];
        unsigned __int64 LuaBRawEqual; // 0x2513bd0
        char pad_8[0x110];
        unsigned __int64 LuaBRawGet; // 0x2513ce0
        char pad_9[0x580];
        unsigned __int64 LuaBRawSet; // 0x2514260
        char pad_10[0x7a0];
        unsigned __int64 LuaBRawLen; // 0x2514a00
        char pad_11[0xa0];
        unsigned __int64 LuaBGcinfo; // 0x2514aa0
        char pad_12[0x20];
        unsigned __int64 LuaBType; // 0x2514ac0
        char pad_13[0xab0];
        unsigned __int64 LuaBTypeof; // 0x2515570
        char pad_14[0xab0];
        unsigned __int64 LuaBNext; // 0x2516020
        char pad_15[0xaa0];
        unsigned __int64 LuaBAssert; // 0x2516ac0
        char pad_16[0xb0];
        unsigned __int64 LuaBSelect; // 0x2516b70
        char pad_17[0xaf0];
        unsigned __int64 LuaBTostring; // 0x2517660
        char pad_18[0x60];
        unsigned __int64 LuaBNewProxy; // 0x25176c0
    }; // sizeof = 25176c8

    struct LuaCoroutine {
        char pad_0[0x2541a40];
        unsigned __int64 Status; // 0x2541a40
        char pad_1[0x1360];
        unsigned __int64 Create; // 0x2542da0
        char pad_2[0x570];
        unsigned __int64 Wrap; // 0x2543310
        char pad_3[0x270];
        unsigned __int64 Yield; // 0x2543580
        char pad_4[0x60];
        unsigned __int64 Running; // 0x25435e0
        char pad_5[0x70];
        unsigned __int64 IsYieldable; // 0x2543650
        char pad_6[0x1420];
        unsigned __int64 Finally; // 0x2544a70
    }; // sizeof = 2544a78

    struct LuaSourceContainer {
        char pad_0[0x7565a20];
        unsigned int VTableRva; // 0x7565a20
        char pad_1[0x120e8d8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1bc580];
        unsigned int TypeDescriptorRva; // 0x8930878
    }; // sizeof = 8930880

    struct LuaState {
        unsigned char Tt; // 0x0
        char pad_0[0x18];
        unsigned __int64 Top; // 0x18
        char pad_1[0x8];
        unsigned __int64 Global; // 0x20
        char pad_2[0x10];
        unsigned __int64 Base; // 0x30
        char pad_3[0x8];
        unsigned __int64 Stack; // 0x38
        char pad_4[0x38];
        unsigned __int64 Ci; // 0x70
    }; // sizeof = 78

    struct Luau {
        unsigned __int64 TValue_Value; // 0x0
        char pad_0[0x3];
        int TValue_TagNumber; // 0x3
        char pad_1[0x2];
        bool ClosureIsC; // 0x5
        int TValue_TagString; // 0x5
        char pad_2[0x1];
        int TValue_TagTable; // 0x6
        char pad_3[0x2];
        unsigned __int64 TValue_Tag; // 0x8
        char pad_4[0x8];
        unsigned __int64 TString_Hash; // 0x10
        unsigned __int64 TValueSize; // 0x10
        unsigned __int64 TValue_Size; // 0x10
        char pad_5[0x4];
        unsigned __int64 TString_Length; // 0x14
        char pad_6[0x4];
        unsigned __int64 StateTop; // 0x18
        unsigned __int64 TString_Data; // 0x18
        char pad_7[0x8];
        unsigned __int64 StateGlobal; // 0x20
        char pad_8[0x10];
        unsigned __int64 StateBase; // 0x30
        char pad_9[0x40];
        unsigned __int64 StateCI; // 0x70
        char pad_10[0x178];
        unsigned __int64 GlobalMainThread; // 0x1e8
        char pad_11[0x1fcfc58];
        unsigned __int64 lua_checkstack; // 0x1fcfe40
        char pad_12[0x1d2480];
        unsigned __int64 collectgarbage_wrap; // 0x21a22c0
        char pad_13[0x1070];
        unsigned __int64 loadstring; // 0x21a3330
        char pad_14[0xbf0];
        unsigned __int64 print_wrap; // 0x21a3f20
        char pad_15[0x120];
        unsigned __int64 require; // 0x21a4040
        char pad_16[0x36d940];
        unsigned __int64 luaB_print; // 0x2511980
        char pad_17[0xc0];
        unsigned __int64 luaB_tonumber; // 0x2511a40
        char pad_18[0x390];
        unsigned __int64 luaB_error; // 0x2511dd0
        char pad_19[0xf40];
        unsigned __int64 luaB_getmetatable; // 0x2512d10
        char pad_20[0x190];
        unsigned __int64 luaB_setmetatable; // 0x2512ea0
        char pad_21[0xa40];
        unsigned __int64 luaB_getfenv; // 0x25138e0
        char pad_22[0xc0];
        unsigned __int64 luaB_setfenv; // 0x25139a0
        char pad_23[0x230];
        unsigned __int64 luaB_rawequal; // 0x2513bd0
        char pad_24[0x110];
        unsigned __int64 luaB_rawget; // 0x2513ce0
        char pad_25[0x580];
        unsigned __int64 luaB_rawset; // 0x2514260
        char pad_26[0x7a0];
        unsigned __int64 luaB_rawlen; // 0x2514a00
        char pad_27[0xa0];
        unsigned __int64 luaB_gcinfo; // 0x2514aa0
        char pad_28[0x20];
        unsigned __int64 luaB_type; // 0x2514ac0
        char pad_29[0xab0];
        unsigned __int64 luaB_typeof; // 0x2515570
        char pad_30[0xab0];
        unsigned __int64 luaB_next; // 0x2516020
        char pad_31[0xaa0];
        unsigned __int64 luaB_assert; // 0x2516ac0
        char pad_32[0xb0];
        unsigned __int64 luaB_select; // 0x2516b70
        char pad_33[0xaf0];
        unsigned __int64 luaB_tostring; // 0x2517660
        char pad_34[0x60];
        unsigned __int64 luaB_newproxy; // 0x25176c0
    }; // sizeof = 25176c8

    struct LuauGlobal {
        char pad_0[0x8];
        unsigned __int64 page_next_all; // 0x8
        char pad_1[0x1e0];
        unsigned __int64 mainthread; // 0x1e8
    }; // sizeof = 1f0

    struct LuauObject {
        char pad_0[0x14];
        unsigned int string_len; // 0x14
        char pad_1[0x4];
        unsigned __int64 string_data; // 0x18
        char pad_2[0x8];
        unsigned int page_size; // 0x20
        char pad_3[0x4];
        unsigned int page_block; // 0x24
        char pad_4[0x1c];
        unsigned __int64 page_data; // 0x40
    }; // sizeof = 48

    struct MakeupDescription {
        char pad_0[0xa8];
        int AssetId; // 0xa8
        char pad_1[0xc];
        unknown Order; // 0xb4
        char pad_2[0x7550a14];
        unsigned int VTableRva; // 0x7550ac8
        char pad_3[0x1223830];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x1ad2a0];
        unsigned int TypeDescriptorRva; // 0x8921598
        char pad_5[0xa35c68];
        unsigned __int64 Creator; // 0x9357200
    }; // sizeof = 9357208

    struct MarketplaceService {
        char pad_0[0x7524630];
        unsigned int VTableRva; // 0x7524630
        char pad_1[0x12800c8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x158468];
        unsigned int TypeDescriptorRva; // 0x88fcb60
        char pad_3[0xa70600];
        unsigned __int64 Creator; // 0x936d160
    }; // sizeof = 936d168

    struct MaterialColors {
        char pad_0[0x6];
        ColorUint_8 Grass; // 0x6
        char pad_1[0x3];
        ColorUint_8 Slate; // 0x9
        char pad_2[0x3];
        ColorUint_8 Concrete; // 0xc
        char pad_3[0x3];
        ColorUint_8 Brick; // 0xf
        char pad_4[0x3];
        ColorUint_8 Sand; // 0x12
        char pad_5[0x3];
        ColorUint_8 WoodPlanks; // 0x15
        char pad_6[0x3];
        ColorUint_8 Rock; // 0x18
        char pad_7[0x3];
        ColorUint_8 Glacier; // 0x1b
        char pad_8[0x3];
        ColorUint_8 Snow; // 0x1e
        char pad_9[0x3];
        ColorUint_8 Sandstone; // 0x21
        char pad_10[0x3];
        ColorUint_8 Mud; // 0x24
        char pad_11[0x3];
        ColorUint_8 Basalt; // 0x27
        char pad_12[0x3];
        ColorUint_8 Ground; // 0x2a
        char pad_13[0x3];
        ColorUint_8 CrackedLava; // 0x2d
        char pad_14[0x3];
        ColorUint_8 Asphalt; // 0x30
        char pad_15[0x3];
        ColorUint_8 Cobblestone; // 0x33
        char pad_16[0x3];
        ColorUint_8 Ice; // 0x36
        char pad_17[0x3];
        ColorUint_8 LeafyGrass; // 0x39
        char pad_18[0x3];
        ColorUint_8 Salt; // 0x3c
        char pad_19[0x3];
        ColorUint_8 Limestone; // 0x3f
        char pad_20[0x3];
        ColorUint_8 Pavement; // 0x42
    }; // sizeof = 4a

    struct MaterialLayer {
        char pad_0[0x11];
        BYTE FillModeByte; // 0x11
        char pad_1[0x7];
        int MatFlags; // 0x18
        char pad_2[0x4];
        int Param; // 0x1c
        char pad_3[0x4];
        int Flags2; // 0x20
        char pad_4[0x4];
        int ColorData; // 0x24
        char pad_5[0x64];
        unsigned __int64 Stride; // 0x88
    }; // sizeof = 90

    struct MaterialService {
        char pad_0[0x75c7dc0];
        unsigned int VTableRva; // 0x75c7dc0
        char pad_1[0x11dc938];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d9c88];
        unsigned int TypeDescriptorRva; // 0x897e380
        char pad_3[0x99ce70];
        unsigned __int64 Creator; // 0x931b1f0
    }; // sizeof = 931b1f8

    struct MaterialVariant {
        unsigned __int64 Value; // 0x0
        char pad_0[0xa0];
        unknown ColorMapContent; // 0xa0
        char pad_1[0x30];
        unknown EmissiveMaskContent; // 0xd0
        char pad_2[0x75d1e68];
        unsigned int VTableRva; // 0x75d1f38
        char pad_3[0x11a23c0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x20bbb0];
        unsigned int TypeDescriptorRva; // 0x897fea8
        char pad_5[0x99b0f8];
        unsigned __int64 Creator; // 0x931afa0
    }; // sizeof = 931afa8

    struct MemEnforcedLRUCache {
        char pad_0[0x8];
        unknown Head; // 0x8
    }; // sizeof = 10

    struct MemStorageConnection {
        char pad_0[0x76474a0];
        unsigned int VTableRva; // 0x76474a0
        char pad_1[0x112ce58];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x230978];
        unsigned int TypeDescriptorRva; // 0x89a4c70
    }; // sizeof = 89a4c78

    struct MemStorageService {
        char pad_0[0x7647718];
        unsigned int VTableRva; // 0x7647718
        char pad_1[0x115cfe0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x2004b8];
        unsigned int TypeDescriptorRva; // 0x89a4bb0
        char pad_3[0x95cbf0];
        unsigned __int64 Creator; // 0x93017a0
    }; // sizeof = 93017a8

    struct MeshContentProvider {
        unsigned __int64 Load; // 0x0
        unsigned __int64 Preload; // 0x0
        unsigned __int64 Request; // 0x0
        char pad_0[0x10];
        unsigned __int64 AssetID; // 0x10
        char pad_1[0x10];
        unsigned __int64 LRUCache; // 0x20
        char pad_2[0x20];
        unsigned __int64 MeshData; // 0x40
        unsigned __int64 ToMeshData; // 0x40
        char pad_3[0x80];
        unsigned __int64 Cache; // 0xc0
        unknown LRUHolder; // 0xc0
        char pad_4[0x751a358];
        unsigned int VTableRva; // 0x751a418
        char pad_5[0x13ce490];
        unsigned int BaseClassRva; // 0x88e88a8
        char pad_6[0x1338];
        unsigned int TypeDescriptorRva; // 0x88e9be0
    }; // sizeof = 88e9be8

    struct MeshData {
        unsigned __int64 VertexStart; // 0x0
        char pad_0[0x8];
        unsigned __int64 VertexEnd; // 0x8
        char pad_1[0x28];
        unsigned __int64 FaceStart; // 0x30
        char pad_2[0x8];
        unsigned __int64 FaceEnd; // 0x38
    }; // sizeof = 40

    struct MeshPart {
        char pad_0[0x208];
        Vector3 MeshSize; // 0x208
        char pad_1[0xf8];
        unknown MeshContent; // 0x300
        char pad_2[0x10];
        string MeshId; // 0x310
        char pad_3[0x20];
        unknown TextureContent; // 0x330
        char pad_4[0x10];
        string Texture; // 0x340
        char pad_5[0x28];
        Vector3 JointOffset; // 0x368
        char pad_6[0xc];
        unknown RenderFidelity; // 0x374
        char pad_7[0x4];
        unknown VertexCount; // 0x378
        char pad_8[0x4];
        bool DoubleSided; // 0x37c
        char pad_9[0x7469c34];
        unsigned int VTableRva; // 0x7469fb0
        char pad_10[0x1389430];
        unsigned int BaseClassRva; // 0x87f33e0
        char pad_11[0x2018];
        unsigned int TypeDescriptorRva; // 0x87f53f8
        char pad_12[0xafaee8];
        unsigned __int64 Creator; // 0x92f02e0
    }; // sizeof = 92f02e8

    struct MessageBusService {
        char pad_0[0x752e5e0];
        unsigned int VTableRva; // 0x752e5e0
        char pad_1[0x1276118];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x165128];
        unsigned int TypeDescriptorRva; // 0x8909820
        char pad_3[0xa65b60];
        unsigned __int64 Creator; // 0x936f380
    }; // sizeof = 936f388

    struct MicroProfilerService {
        char pad_0[0x767d310];
        unsigned int VTableRva; // 0x767d310
        char pad_1[0x11273e8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x21dee8];
        unsigned int TypeDescriptorRva; // 0x89c25e0
        char pad_3[0x9949d0];
        unsigned __int64 Creator; // 0x9356fb0
    }; // sizeof = 9356fb8

    struct Misc {
        char pad_0[0x10];
        int StringLength; // 0x10
        char pad_1[0x90];
        string Value; // 0xa0
        char pad_2[0x8];
        string AnimationId; // 0xa8
        char pad_3[0x30];
        unsigned __int64 Adornee; // 0xd8
        char pad_4[0x21a3e68];
        unsigned __int64 PrintIdentity; // 0x21a3f40
    }; // sizeof = 21a3f48

    struct Model {
        char pad_0[0xc8];
        unknown PrimaryPart; // 0xc8
        char pad_1[0x18];
        unknown ModelMeshData; // 0xe0
        char pad_2[0x8];
        unknown SlimHash; // 0xe8
        char pad_3[0x8];
        unknown SlimNormalizationData; // 0xf0
        char pad_4[0x8];
        unknown WorldPivotData; // 0xf8
        char pad_5[0x38];
        Vector3 ModelMeshSize; // 0x130
        char pad_6[0x14];
        float Scale; // 0x144
        unknown ScaleFactor; // 0x144
        char pad_7[0x7609964];
        unsigned int VTableRva; // 0x7609aa8
        char pad_8[0x116aaf8];
        unsigned int BaseClassRva; // 0x87745a0
        char pad_9[0x7dfd0];
        unsigned int TypeDescriptorRva; // 0x87f2570
        char pad_10[0xafda30];
        unsigned __int64 Creator; // 0x92effa0
    }; // sizeof = 92effa8

    struct ModerationService {
        char pad_0[0x75e9148];
        unsigned int VTableRva; // 0x75e9148
        char pad_1[0x11bb5b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e0338];
        unsigned int TypeDescriptorRva; // 0x8984a30
        char pad_3[0x994e20];
        unsigned __int64 Creator; // 0x9319850
    }; // sizeof = 9319858

    struct ModuleScript {
        char pad_0[0x95];
        bool IsCoreScript; // 0x95
        char pad_1[0x23];
        string GUID; // 0xb8
        char pad_2[0x48];
        string LinkedSource; // 0x100
        char pad_3[0x18];
        unknown Source; // 0x118
        char pad_4[0x8];
        unsigned __int64 ByteCode; // 0x120
        char pad_5[0x228];
        unsigned __int64 Hash; // 0x348
        char pad_6[0x7569438];
        unsigned int VTableRva; // 0x7569780
        char pad_7[0x13c70f8];
        unsigned int BaseClassRva; // 0x8930878
        char pad_8[0x3280];
        unsigned int TypeDescriptorRva; // 0x8933af8
        char pad_9[0xa23268];
        unsigned __int64 Creator; // 0x9356d60
    }; // sizeof = 9356d68

    struct Motor {
        char pad_0[0x746f890];
        unsigned int VTableRva; // 0x746f890
        char pad_1[0x1385fe8];
        unsigned int TypeDescriptorRva; // 0x87f5878
        char pad_2[0x4b0];
        unsigned int BaseClassRva; // 0x87f5d28
        char pad_3[0xaf9b88];
        unsigned __int64 Creator; // 0x92ef8b0
    }; // sizeof = 92ef8b8

    struct Motor6D {
        char pad_0[0x198];
        bool EnableSkinning; // 0x198
        char pad_1[0x746e398];
        unsigned int VTableRva; // 0x746e530
        char pad_2[0x13871b8];
        unsigned int TypeDescriptorRva; // 0x87f56e8
        char pad_3[0x190];
        unsigned int BaseClassRva; // 0x87f5878
        char pad_4[0xafa4d8];
        unsigned __int64 Creator; // 0x92efd50
    }; // sizeof = 92efd58

    struct MouseHit {
        char pad_0[0xbfa430];
        unsigned __int64 Getter; // 0xbfa430
        char pad_1[0x7f0c508];
        unsigned __int64 GetImplHit; // 0x8b06938
        char pad_2[0xb10];
        unsigned __int64 GetImplHitLegacy; // 0x8b07448
    }; // sizeof = 8b07450

    struct MouseService {
        unsigned __int64 SensitivityPointer; // 0x0
        char pad_0[0xbc];
        Vector2 MousePosition; // 0xbc
        char pad_1[0x2c];
        unsigned __int64 InputObject; // 0xe8
        char pad_2[0x10];
        unsigned __int64 InputObject2; // 0xf8
        char pad_3[0x11c];
        float Sensitivity; // 0x214
        char pad_4[0x76240fc];
        unsigned int VTableRva; // 0x7624310
        char pad_5[0x11803e8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_6[0x1f9010];
        unsigned int TypeDescriptorRva; // 0x899d708
        char pad_7[0x95ea78];
        unsigned __int64 Creator; // 0x92fc180
    }; // sizeof = 92fc188

    struct NetworkClient {
        char pad_0[0x7670748];
        unsigned int VTableRva; // 0x7670748
        char pad_1[0x13476f0];
        unsigned int BaseClassRva; // 0x89b7e38
        char pad_2[0x158];
        unsigned int TypeDescriptorRva; // 0x89b7f90
        char pad_3[0xa315e0];
        unsigned __int64 Creator; // 0x93e9570
    }; // sizeof = 93e9578

    struct NoCollisionConstraint {
        char pad_0[0xc0];
        bool Enabled; // 0xc0
        char pad_1[0x7469058];
        unsigned int VTableRva; // 0x7469118
        char pad_2[0x130b1e0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x80fe0];
        unsigned int TypeDescriptorRva; // 0x87f52d8
        char pad_4[0xafa338];
        unsigned __int64 Creator; // 0x92ef610
    }; // sizeof = 92ef618

    struct NonReplicatedCSGDictionaryService {
        char pad_0[0x761ea68];
        unsigned int VTableRva; // 0x761ea68
        char pad_1[0x1370f88];
        unsigned int BaseClassRva; // 0x898f9f0
        char pad_2[0xbf80];
        unsigned int TypeDescriptorRva; // 0x899b970
        char pad_3[0x95e760];
        unsigned __int64 Creator; // 0x92fa0d0
    }; // sizeof = 92fa0d8

    struct NotificationService {
        char pad_0[0x75e87f0];
        unsigned int VTableRva; // 0x75e87f0
        char pad_1[0x1192478];
        unsigned int TypeDescriptorRva; // 0x877ac68
        char pad_2[0x29a90];
        unsigned int BaseClassRva; // 0x87a46f8
    }; // sizeof = 87a4700

    struct NumberPose {
        char pad_0[0xb8];
        unknown Value; // 0xb8
        char pad_1[0x74051e0];
        unsigned int VTableRva; // 0x7405298
        char pad_2[0x138f7e0];
        unsigned int BaseClassRva; // 0x8794a78
        char pad_3[0x7b8];
        unsigned int TypeDescriptorRva; // 0x8795230
        char pad_4[0xb3ebc0];
        unsigned __int64 Creator; // 0x92d3df0
    }; // sizeof = 92d3df8

    struct NumberValue {
        char pad_0[0xa0];
        unknown Value; // 0xa0
        char pad_1[0x764ca58];
        unsigned int VTableRva; // 0x764caf8
        char pad_2[0x11e97b8];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_3[0x16fbb0];
        unsigned int TypeDescriptorRva; // 0x89a5e60
        char pad_4[0x99e250];
        unsigned __int64 Creator; // 0x93440b0
    }; // sizeof = 93440b8

    struct Object {
        char pad_0[0x7560348];
        unsigned int VTableRva; // 0x7560348
        char pad_1[0x1232140];
        unsigned int TypeDescriptorRva; // 0x8792488
        char pad_2[0x60];
        unsigned int BaseClassRva; // 0x87924e8
    }; // sizeof = 87924f0

    struct ObjectValue {
        char pad_0[0xa8];
        unknown Value; // 0xa8
        char pad_1[0x764be28];
        unsigned int VTableRva; // 0x764bed0
        char pad_2[0x11ea3e0];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_3[0x16fab0];
        unsigned int TypeDescriptorRva; // 0x89a5d60
        char pad_4[0x99e0b0];
        unsigned __int64 Creator; // 0x9343e10
    }; // sizeof = 9343e18

    struct PVAdornment {
        char pad_0[0x7600bc8];
        unsigned int VTableRva; // 0x7600bc8
        char pad_1[0x1358c38];
        unsigned int BaseClassRva; // 0x8959800
        char pad_2[0x25958];
        unsigned int TypeDescriptorRva; // 0x897f158
    }; // sizeof = 897f160

    struct PVInstance {
        char pad_0[0x7468e48];
        unsigned int VTableRva; // 0x7468e48
        char pad_1[0x130b4b0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x2a8];
        unsigned int TypeDescriptorRva; // 0x87745a0
    }; // sizeof = 87745a8

    struct Packages {
        char pad_0[0xac];
        unknown SkippedInstancesCount; // 0xac
        char pad_1[0x4];
        bool IsDehydrated; // 0xb0
        char pad_2[0x75fc9c0];
        unsigned int VTableRva; // 0x75fca70
        char pad_3[0x11a7c88];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_4[0x1e5050];
        unsigned int TypeDescriptorRva; // 0x8989748
        char pad_5[0x9cca28];
        unsigned __int64 Creator; // 0x9356170
    }; // sizeof = 9356178

    struct Pants {
        char pad_0[0x754f4c8];
        unsigned int VTableRva; // 0x754f4c8
        char pad_1[0x13d19c0];
        unsigned int BaseClassRva; // 0x8920e88
        char pad_2[0x160];
        unsigned int TypeDescriptorRva; // 0x8920fe8
        char pad_3[0xa34f38];
        unsigned __int64 Creator; // 0x9355f20
    }; // sizeof = 9355f28

    struct Part {
        char pad_0[0x7467d90];
        unsigned int VTableRva; // 0x7467d90
        char pad_1[0x138bb80];
        unsigned int TypeDescriptorRva; // 0x87f3910
        char pad_2[0x50];
        unsigned int BaseClassRva; // 0x87f3960
        char pad_3[0xafb5c0];
        unsigned __int64 Creator; // 0x92eef20
    }; // sizeof = 92eef28

    struct PartAdornment {
        char pad_0[0x75ffec8];
        unsigned int VTableRva; // 0x75ffec8
        char pad_1[0x1359938];
        unsigned int BaseClassRva; // 0x8959800
        char pad_2[0x27cf8];
        unsigned int TypeDescriptorRva; // 0x89814f8
    }; // sizeof = 8981500

    struct PartOperation {
        char pad_0[0x330];
        unknown ChildData; // 0x330
        char pad_1[0x20];
        unknown DCDPropertyData; // 0x350
        char pad_2[0x18];
        unknown MeshData; // 0x368
        char pad_3[0x28];
        unknown ChildData2; // 0x390
        char pad_4[0x10];
        unknown MeshData2; // 0x3a0
        char pad_5[0x8];
        unknown ComponentIndex; // 0x3a8
        char pad_6[0xc];
        unknown SmoothingAngle; // 0x3b4
        char pad_7[0x8];
        bool OffCentered; // 0x3bc
        char pad_8[0x1];
        bool UsePartColor; // 0x3bd
        char pad_9[0x74665f3];
        unsigned int VTableRva; // 0x74669b0
        char pad_10[0x138ca30];
        unsigned int BaseClassRva; // 0x87f33e0
        char pad_11[0x1dd0];
        unsigned int TypeDescriptorRva; // 0x87f51b0
        char pad_12[0xaf9fc0];
        unsigned __int64 Creator; // 0x92ef170
    }; // sizeof = 92ef178

    struct PartOperationAsset {
        char pad_0[0x7442ac8];
        unsigned int VTableRva; // 0x7442ac8
        char pad_1[0x1331830];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x6f620];
        unsigned int TypeDescriptorRva; // 0x87e3918
        char pad_3[0xb0baa8];
        unsigned __int64 Creator; // 0x92ef3c0
    }; // sizeof = 92ef3c8

    struct ParticleEmitter {
        char pad_0[0x498];
        string Texture; // 0x498
        char pad_1[0x50];
        Vector3 Acceleration; // 0x4e8
        char pad_2[0x24];
        Vector2 Lifetime; // 0x50c
        char pad_3[0x8];
        float RotSpeed; // 0x514
        char pad_4[0x8];
        float Rotation; // 0x51c
        char pad_5[0x8];
        float Speed; // 0x524
        char pad_6[0x8];
        Vector2 SpreadAngle; // 0x52c
        char pad_7[0x18];
        float Brightness; // 0x544
        char pad_8[0x4];
        float Drag; // 0x548
        char pad_9[0x18];
        float LightEmission; // 0x560
        char pad_10[0x4];
        float LightInfluence; // 0x564
        char pad_11[0xc];
        float Rate; // 0x570
        char pad_12[0x14];
        float TimeScale; // 0x584
        char pad_13[0x4];
        float VelocityInheritance; // 0x588
        char pad_14[0x4];
        float ZOffset; // 0x58c
        char pad_15[0x75c04b4];
        unsigned int VTableRva; // 0x75c0a40
        char pad_16[0x11b38b8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_17[0x208340];
        unsigned int TypeDescriptorRva; // 0x897c638
        char pad_18[0x99bcd8];
        unsigned __int64 Creator; // 0x9318310
    }; // sizeof = 9318318

    struct ParticleEmitter2D {
        char pad_0[0x508];
        Vector2 Acceleration; // 0x508
        char pad_1[0x8];
        unknown DetailRotSpeed; // 0x510
        char pad_2[0x8];
        unknown DetailRotation; // 0x518
        char pad_3[0x8];
        Vector2 EmissionOffset; // 0x520
        char pad_4[0x8];
        Vector2 EmissionSpread; // 0x528
        char pad_5[0x8];
        unknown FlipbookFramerate; // 0x530
        char pad_6[0x8];
        unknown Lifetime; // 0x538
        char pad_7[0x8];
        unknown RotSpeed; // 0x540
        char pad_8[0x8];
        unknown Rotation; // 0x548
        char pad_9[0x8];
        unknown Speed; // 0x550
        char pad_10[0x8];
        unknown WarpRotSpeed; // 0x558
        char pad_11[0x8];
        unknown WarpRotation; // 0x560
        char pad_12[0x8];
        unknown Blend; // 0x568
        char pad_13[0x4];
        unknown Brightness; // 0x56c
        char pad_14[0x4];
        unknown Drag; // 0x570
        char pad_15[0x4];
        unknown EmissionAngle; // 0x574
        char pad_16[0x10];
        unknown FlipbookSizeX; // 0x584
        char pad_17[0x4];
        unknown FlipbookSizeY; // 0x588
        char pad_18[0x4];
        unknown LightInfluence; // 0x58c
        char pad_19[0x4];
        unknown Rate; // 0x590
        char pad_20[0x4];
        unknown SpreadAngle; // 0x594
        char pad_21[0x4];
        unknown TimeScale; // 0x598
        char pad_22[0x4];
        unknown ZIndex; // 0x59c
        char pad_23[0x4];
        bool DetailEnabled; // 0x5a0
        char pad_24[0x1];
        bool Enabled; // 0x5a1
        char pad_25[0x1];
        bool FlipbookBlendFrames; // 0x5a2
        char pad_26[0x1];
        bool FlipbookStartRandom; // 0x5a3
        char pad_27[0x1];
        bool LockedToParent; // 0x5a4
        char pad_28[0x1];
        bool WarpEnabled; // 0x5a5
        char pad_29[0x759be0b];
        unsigned int VTableRva; // 0x759c3b0
        char pad_30[0x11d7f48];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_31[0x1e4d18];
        unsigned int TypeDescriptorRva; // 0x8959010
        char pad_32[0x98a020];
        unsigned __int64 Creator; // 0x92e3030
    }; // sizeof = 92e3038

    struct Path2D {
        char pad_0[0xd4];
        unknown SelectedControlPoint; // 0xd4
        char pad_1[0x4];
        unknown Thickness; // 0xd8
        char pad_2[0x4];
        unknown Transparency; // 0xdc
        char pad_3[0x742cffc];
        unsigned int VTableRva; // 0x742d0d8
        char pad_4[0x1398b58];
        unsigned int TypeDescriptorRva; // 0x87c5c30
        char pad_5[0x28];
        unsigned int BaseClassRva; // 0x87c5c58
        char pad_6[0xb1d178];
        unsigned __int64 Creator; // 0x92e2dd0
    }; // sizeof = 92e2dd8

    struct PathfindingLink {
        char pad_0[0xa0];
        unknown Label; // 0xa0
        char pad_1[0x40];
        bool IsBidirectional; // 0xe0
        char pad_2[0x7412b10];
        unsigned int VTableRva; // 0x7412bf0
        char pad_3[0x1361708];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x80];
        unsigned int TypeDescriptorRva; // 0x8774378
        char pad_5[0xb67868];
        unsigned __int64 Creator; // 0x92dbbe0
    }; // sizeof = 92dbbe8

    struct PathfindingModifier {
        char pad_0[0xa0];
        unknown Label; // 0xa0
        char pad_1[0x20];
        bool PassThrough; // 0xc0
        char pad_2[0x7411630];
        unsigned int VTableRva; // 0x74116f0
        char pad_3[0x1362c08];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x30f00];
        unsigned int TypeDescriptorRva; // 0x87a51f8
        char pad_5[0xb36798];
        unsigned __int64 Creator; // 0x92db990
    }; // sizeof = 92db998

    struct PathfindingService {
        char pad_0[0x7412690];
        unsigned int VTableRva; // 0x7412690
        char pad_1[0x1392068];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x12d0];
        unsigned int TypeDescriptorRva; // 0x87a59c8
        char pad_3[0xb35d58];
        unsigned __int64 Creator; // 0x92db720
    }; // sizeof = 92db728

    struct PermissionsService {
        char pad_0[0x75e74d8];
        unsigned int VTableRva; // 0x75e74d8
        char pad_1[0x11bd220];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1df3e0];
        unsigned int TypeDescriptorRva; // 0x8983ad8
    }; // sizeof = 8983ae0

    struct PhysicsActivitySensor {
        char pad_0[0x250];
        bool Active; // 0x250
        char pad_1[0x7461fa8];
        unsigned int VTableRva; // 0x74621f8
        char pad_2[0x1391ae0];
        unsigned int BaseClassRva; // 0x87f3cd8
        char pad_3[0xc00];
        unsigned int TypeDescriptorRva; // 0x87f48d8
        char pad_4[0xafa3f8];
        unsigned __int64 Creator; // 0x92eecd0
    }; // sizeof = 92eecd8

    struct PhysicsService {
        char pad_0[0x7440e68];
        unsigned int VTableRva; // 0x7440e68
        char pad_1[0x1363890];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x3d858];
        unsigned int TypeDescriptorRva; // 0x87e1f50
    }; // sizeof = 87e1f58

    struct PinShortcutService {
        char pad_0[0x7532368];
        unsigned int VTableRva; // 0x7532368
        char pad_1[0x1272390];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x16b048];
        unsigned int TypeDescriptorRva; // 0x890f740
        char pad_3[0xa61ba0];
        unsigned __int64 Creator; // 0x93712e0
    }; // sizeof = 93712e8

    struct PitchShiftSoundEffect {
        char pad_0[0x765ac28];
        unsigned int VTableRva; // 0x765ac28
        char pad_1[0x1352ff0];
        unsigned int TypeDescriptorRva; // 0x89adc18
        char pad_2[0x3b8];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_3[0x999b30];
        unsigned __int64 Creator; // 0x9347b00
    }; // sizeof = 9347b08

    struct PlaceSettings {
        char pad_0[0x75fc550];
        unsigned int VTableRva; // 0x75fc550
        char pad_1[0x11a81a8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1e4fd0];
        unsigned int TypeDescriptorRva; // 0x89896c8
        char pad_3[0x9cc608];
        unsigned __int64 Creator; // 0x9355cd0
    }; // sizeof = 9355cd8

    struct PlatformCloudStorageService {
        char pad_0[0x768f8b0];
        unsigned int VTableRva; // 0x768f8b0
        char pad_1[0x1114e48];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x22dff0];
        unsigned int TypeDescriptorRva; // 0x89d26e8
        char pad_3[0xa597d8];
        unsigned __int64 Creator; // 0x942bec0
    }; // sizeof = 942bec8

    struct PlatformFriendsService {
        char pad_0[0x768fea0];
        unsigned int VTableRva; // 0x768fea0
        char pad_1[0x1114858];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x22e568];
        unsigned int TypeDescriptorRva; // 0x89d2c60
        char pad_3[0xa594b0];
        unsigned __int64 Creator; // 0x942c110
    }; // sizeof = 942c118

    struct PlatformLibraries {
        char pad_0[0x75e6808];
        unsigned int VTableRva; // 0x75e6808
        char pad_1[0x11bdef0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1df238];
        unsigned int TypeDescriptorRva; // 0x8983930
        char pad_3[0x994090];
        unsigned __int64 Creator; // 0x93179c0
    }; // sizeof = 93179c8

    struct Player {
        char pad_0[0x36];
        float MaxZoomDistance; // 0x36
        char pad_1[0x6a];
        unknown User; // 0xa0
        char pad_2[0x18];
        unsigned __int64 UserId; // 0xb8
        char pad_3[0x60];
        unsigned __int64 LocalPlayer; // 0x118
        char pad_4[0x8];
        string DisplayName; // 0x120
        char pad_5[0x80];
        unknown RawJoinData; // 0x1a0
        char pad_6[0x130];
        unsigned __int64 ModelInstance; // 0x2d0
        char pad_7[0x8];
        unknown Character; // 0x2d8
        char pad_8[0x38];
        unsigned __int64 Team; // 0x310
        char pad_9[0x28];
        int CharacterAppearanceId; // 0x338
        char pad_10[0x8];
        int FollowUserId; // 0x340
        char pad_11[0x10];
        unknown CloudEditCameraCoordinateFrame; // 0x350
        char pad_12[0x30];
        Vector3 ChararacterRegionId; // 0x380
        char pad_13[0xc];
        Vector2 CameraViewportSize; // 0x38c
        char pad_14[0x8];
        int AccountAge; // 0x394
        char pad_15[0x8];
        unknown CameraFieldOfView; // 0x39c
        char pad_16[0x4];
        unknown CameraMaxZoomDistance; // 0x3a0
        char pad_17[0x4];
        unknown CameraMinZoomDistance; // 0x3a4
        float MinZoomDistance; // 0x3a4
        char pad_18[0x4];
        int CameraMode; // 0x3a8
        char pad_19[0x8];
        unknown DataComplexityLimit; // 0x3b0
        char pad_20[0x20];
        float HealthDisplayDistance; // 0x3d0
        char pad_21[0x4];
        unknown InputLatency; // 0x3d4
        char pad_22[0x4];
        unknown MaximumSimulationRadius; // 0x3d8
        char pad_23[0x8];
        float NameDisplayDistance; // 0x3e0
        char pad_24[0x8];
        unknown SimulationRadius; // 0x3e8
        char pad_25[0x4];
        int TeamColor; // 0x3ec
        char pad_26[0xc];
        unknown VoiceChatVolume; // 0x3f8
        char pad_27[0x4];
        bool AppearanceDidLoad; // 0x3fc
        char pad_28[0x1];
        bool AutoJumpEnabled; // 0x3fd
        char pad_29[0x1];
        bool CameraFrustumRequested; // 0x3fe
        char pad_30[0x1];
        bool CanLoadCharacterAppearance; // 0x3ff
        char pad_31[0x1];
        bool CloudEditPlayerActive; // 0x400
        char pad_32[0x1];
        bool DataReady; // 0x401
        char pad_33[0x1];
        bool DevEnableMouseLock; // 0x402
        char pad_34[0x1];
        bool GameplayPaused; // 0x403
        char pad_35[0x1];
        bool HasRobloxSubscription; // 0x404
        char pad_36[0x1];
        bool HasVerifiedBadge; // 0x405
        char pad_37[0x1];
        bool InternalCharacterAppearanceLoaded; // 0x406
        char pad_38[0x1];
        bool InternalSpawnEffectPlayed; // 0x407
        char pad_39[0x1];
        bool NeedRegionalFallback; // 0x408
        char pad_40[0x1];
        bool Neutral; // 0x409
        char pad_41[0x1];
        bool Teleported; // 0x40a
        char pad_42[0x1];
        bool TeleportedIn; // 0x40b
        char pad_43[0x2];
        bool VREnabled; // 0x40d
        char pad_44[0x383];
        unknown LocaleId; // 0x790
        char pad_45[0xc00];
        unsigned __int64 Mouse; // 0x1390
        char pad_46[0x763fbd0];
        unsigned int VTableRva; // 0x7640f60
        char pad_47[0x1133398];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_48[0x22eaf8];
        unsigned int TypeDescriptorRva; // 0x89a2df0
        char pad_49[0x95b720];
        unsigned __int64 Creator; // 0x92fe510
    }; // sizeof = 92fe518

    struct PlayerConfigurer {
        char pad_0[0x92d0b08];
        unsigned __int64 Pointer; // 0x92d0b08
    }; // sizeof = 92d0b10

    struct PlayerEmulatorService {
        char pad_0[0x7529df8];
        unsigned int VTableRva; // 0x7529df8
        char pad_1[0x127a900];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1605e8];
        unsigned int TypeDescriptorRva; // 0x8904ce0
        char pad_3[0xa69160];
        unsigned __int64 Creator; // 0x936de40
    }; // sizeof = 936de48

    struct PlayerGui {
        char pad_0[0x75983e0];
        unsigned int VTableRva; // 0x75983e0
        char pad_1[0x13c06e8];
        unsigned int BaseClassRva; // 0x8958ac8
        char pad_2[0xd0];
        unsigned int TypeDescriptorRva; // 0x8958b98
        char pad_3[0x989d48];
        unsigned __int64 Creator; // 0x92e28e0
    }; // sizeof = 92e28e8

    struct PlayerHydrationService {
        char pad_0[0x761a888];
        unsigned int VTableRva; // 0x761a888
        char pad_1[0x1189e70];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f5a10];
        unsigned int TypeDescriptorRva; // 0x899a108
        char pad_3[0x965ef8];
        unsigned __int64 Creator; // 0x9300000
    }; // sizeof = 9300008

    struct PlayerMouse {
        char pad_0[0xb0];
        string Icon; // 0xb0
        char pad_1[0x88];
        unsigned __int64 Workspace; // 0x138
    }; // sizeof = 140

    struct PlayerScripts {
        char pad_0[0x7641de0];
        unsigned int VTableRva; // 0x7641de0
        char pad_1[0x1132518];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x22ee68];
        unsigned int TypeDescriptorRva; // 0x89a3160
        char pad_3[0x95b160];
        unsigned __int64 Creator; // 0x92fe2c0
    }; // sizeof = 92fe2c8

    struct Players {
        char pad_0[0x118];
        unknown LocalPlayer; // 0x118
        char pad_1[0x76405a8];
        unsigned int VTableRva; // 0x76406c0
        char pad_2[0x1164038];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1fe0d0];
        unsigned int TypeDescriptorRva; // 0x89a27c8
    }; // sizeof = 89a27d0

    struct PointLight {
        char pad_0[0x7639248];
        unsigned int VTableRva; // 0x7639248
        char pad_1[0x1367530];
        unsigned int BaseClassRva; // 0x89a0778
        char pad_2[0x60];
        unsigned int TypeDescriptorRva; // 0x89a07d8
        char pad_3[0x976d38];
        unsigned __int64 Creator; // 0x9317510
    }; // sizeof = 9317518

    struct PointsService {
        char pad_0[0x75e6578];
        unsigned int VTableRva; // 0x75e6578
        char pad_1[0x11be180];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1df1b0];
        unsigned int TypeDescriptorRva; // 0x89838a8
        char pad_3[0x993a18];
        unsigned __int64 Creator; // 0x93172c0
    }; // sizeof = 93172c8

    struct PolicyService {
        char pad_0[0x75297d0];
        unsigned int VTableRva; // 0x75297d0
        char pad_1[0x127af28];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x15ff90];
        unsigned int TypeDescriptorRva; // 0x8904688
        char pad_3[0xa69568];
        unsigned __int64 Creator; // 0x936dbf0
    }; // sizeof = 936dbf8

    struct Pose {
        char pad_0[0xb8];
        unknown CFrame; // 0xb8
        char pad_1[0x7404238];
        unsigned int VTableRva; // 0x74042f0
        char pad_2[0x1390710];
        unsigned int TypeDescriptorRva; // 0x8794a00
        char pad_3[0x78];
        unsigned int BaseClassRva; // 0x8794a78
        char pad_4[0xb3eec8];
        unsigned __int64 Creator; // 0x92d3940
    }; // sizeof = 92d3948

    struct PoseBase {
        char pad_0[0x7404578];
        unsigned int VTableRva; // 0x7404578
        char pad_1[0x136fd80];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x20780];
        unsigned int TypeDescriptorRva; // 0x8794a78
    }; // sizeof = 8794a80

    struct Primitive {
        char pad_0[0x6];
        unsigned __int64 Validate; // 0x6
        char pad_1[0xaa];
        Matrix3x3 Orientation; // 0xb0
        Matrix3x3 Rotation; // 0xb0
        char pad_2[0x24];
        Vector3 Position; // 0xd4
        char pad_3[0xc];
        Vector3 AssemblyLinearVelocity; // 0xe0
        char pad_4[0xc];
        Vector3 AssemblyAngularVelocity; // 0xec
        char pad_5[0xd8];
        Vector3 Size; // 0x1c4
        char pad_6[0x4c];
        unsigned __int64 Geometry; // 0x210
        char pad_7[0x10];
        unsigned __int64 Owner; // 0x220
        char pad_8[0x36];
        unsigned short Material; // 0x256
        uint16_t MaterialType; // 0x256
    }; // sizeof = 25e

    struct PrimitiveFlags {
        char pad_0[0x2];
        unknown Anchored; // 0x2
        char pad_1[0x6];
        unknown CanCollide; // 0x8
        char pad_2[0x8];
        unknown CanTouch; // 0x10
        char pad_3[0x10];
        unknown CanQuery; // 0x20
    }; // sizeof = 28

    struct ProceduralBehaviorSchedulerService {
        char pad_0[0x75e6048];
        unsigned int VTableRva; // 0x75e6048
        char pad_1[0x11be6b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1df028];
        unsigned int TypeDescriptorRva; // 0x8983720
        char pad_3[0x993950];
        unsigned __int64 Creator; // 0x9317070
    }; // sizeof = 9317078

    struct ProceduralModel {
        char pad_0[0x37c];
        bool Dirty; // 0x37c
        char pad_1[0x75e557c];
        unsigned int VTableRva; // 0x75e58f8
        char pad_2[0x120cc78];
        unsigned int BaseClassRva; // 0x87f2570
        char pad_3[0x191078];
        unsigned int TypeDescriptorRva; // 0x89835e8
        char pad_4[0x9937e8];
        unsigned __int64 Creator; // 0x9316dd0
    }; // sizeof = 9316dd8

    struct PropertyDescriptor {
        char pad_0[0x8];
        unsigned __int64 Getter; // 0x8
        string Name; // 0x8
        char pad_1[0x8];
        unsigned __int64 Setter; // 0x10
        char pad_2[0x20];
        unsigned __int64 Owner; // 0x30
        char pad_3[0x88];
        unsigned __int64 Accessor; // 0xb8
    }; // sizeof = c0

    struct ProximityPrompt {
        char pad_0[0x98];
        string ActionText; // 0x98
        char pad_1[0x40];
        string ObjectText; // 0xd8
        char pad_2[0x4c];
        int GamepadKeyCode; // 0x124
        char pad_3[0x4];
        float HoldDuration; // 0x128
        char pad_4[0x4];
        int KeyCode; // 0x12c
        char pad_5[0x4];
        float MaxActivationDistance; // 0x130
        char pad_6[0x4];
        unknown MaxIndicatorDistance; // 0x134
        char pad_7[0xa];
        bool Enabled; // 0x13e
        char pad_8[0x1];
        bool RequiresLineOfSight; // 0x13f
        char pad_9[0x75e4be1];
        unsigned int VTableRva; // 0x75e4d20
        char pad_10[0x118f5d8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_11[0x20f148];
        unsigned int TypeDescriptorRva; // 0x8983440
        char pad_12[0x9934a0];
        unsigned __int64 Creator; // 0x93168e0
    }; // sizeof = 93168e8

    struct ProximityPromptService {
        char pad_0[0xc8];
        unknown MaxIndicatorsVisible; // 0xc8
        char pad_1[0x4];
        unknown MaxPromptsVisible; // 0xcc
        char pad_2[0x4];
        bool Enabled; // 0xd0
        char pad_3[0x75e4708];
        unsigned int VTableRva; // 0x75e47d8
        char pad_4[0x11bff20];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_5[0x1dec80];
        unsigned int TypeDescriptorRva; // 0x8983378
        char pad_6[0x993318];
        unsigned __int64 Creator; // 0x9316690
    }; // sizeof = 9316698

    struct PyramidHandleAdornment {
        char pad_0[0x198];
        unknown Sides; // 0x198
        char pad_1[0x4];
        unknown Size; // 0x19c
        char pad_2[0x75cd42c];
        unsigned int VTableRva; // 0x75cd5c8
        char pad_3[0x13b1a78];
        unsigned int TypeDescriptorRva; // 0x897f040
        char pad_4[0xe8];
        unsigned int BaseClassRva; // 0x897f128
        char pad_5[0x996e28];
        unsigned __int64 Creator; // 0x9315f50
    }; // sizeof = 9315f58

    struct RBXtransport {
        char pad_0[0x45eb470];
        unsigned __int64 ClientDestructor; // 0x45eb470
        char pad_1[0x302dd48];
        unsigned __int64 ClientVTable; // 0x76191b8
        char pad_2[0x6caa78];
        unsigned __int64 AppRTTI; // 0x7ce3c30
        char pad_3[0xa62f0];
        unsigned __int64 ClientRtti; // 0x7d89f20
    }; // sizeof = 7d89f28

    struct RakNet {
        char pad_0[0x322a5c0];
        unsigned __int64 Startup; // 0x322a5c0
        char pad_1[0x28d0];
        unsigned __int64 Connect; // 0x322ce90
        char pad_2[0x190];
        unsigned __int64 Shutdown; // 0x322d020
        char pad_3[0x3ab0];
        unsigned __int64 Send; // 0x3230ad0
        char pad_4[0x620];
        unsigned __int64 Receive; // 0x32310f0
        char pad_5[0x20710];
        unsigned __int64 DeallocatePacket; // 0x3251800
        char pad_6[0x1b5f4d0];
        unsigned __int64 ConvertItemEnumToString; // 0x4db0cd0
        char pad_7[0x27ffcb0];
        unsigned __int64 VTableRva; // 0x75b0980
    }; // sizeof = 75b0988

    struct Raycast {
        char pad_0[0x8];
        unsigned __int64 BoundDescName; // 0x8
        char pad_1[0xa8];
        unsigned __int64 RaycastBoundFn; // 0xb0
        char pad_2[0xa805c0];
        unsigned __int64 RaycastBoundFnRva; // 0xa80670
        char pad_3[0x5f0];
        unsigned __int64 SphereCast; // 0xa80c60
        char pad_4[0x80508d0];
        unsigned __int64 RaycastBoundDesc; // 0x8ad1530
        unsigned __int64 RaycastDescriptorRva; // 0x8ad1530
    }; // sizeof = 8ad1538

    struct RbxAnalyticsService {
        char pad_0[0x7519848];
        unsigned int VTableRva; // 0x7519848
        char pad_1[0x128aeb0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x144f28];
        unsigned int TypeDescriptorRva; // 0x88e9620
        char pad_3[0xa81550];
        unsigned __int64 Creator; // 0x936ab70
    }; // sizeof = 936ab78

    struct RecommendationService {
        char pad_0[0x7675ea0];
        unsigned int VTableRva; // 0x7675ea0
        char pad_1[0x112e858];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x217748];
        unsigned int TypeDescriptorRva; // 0x89bbe40
        char pad_3[0xa2bec0];
        unsigned __int64 Creator; // 0x93e7d00
    }; // sizeof = 93e7d08

    struct Reflection {
        unsigned __int64 TableEmpty; // 0x0
        unsigned __int64 TableStart; // 0x0
        char pad_0[0x8];
        unknown DescName; // 0x8
        unsigned __int64 EntryValue; // 0x8
        unsigned __int64 TableEnd; // 0x8
        char pad_1[0x8];
        unsigned __int64 TableStride; // 0x10
        char pad_2[0x20];
        unsigned __int64 DescOwner; // 0x30
        char pad_3[0x80];
        unknown BoundFn; // 0xb0
        char pad_4[0x8];
        unsigned __int64 FuncAdjust; // 0xb8
        char pad_5[0x100];
        unsigned __int64 ClassBase; // 0x1b8
        char pad_6[0xc];
        bool ClassDescCreatable; // 0x1c4
        char pad_7[0x7431a64];
        unsigned int TupleCtrlVtable; // 0x7431c28
        char pad_8[0x1f4dd20];
        unsigned __int64 CreatorTable; // 0x937f948
    }; // sizeof = 937f950

    struct ReflectionType {
        char pad_0[0x8];
        unsigned __int64 Name; // 0x8
        char pad_1[0x20];
        unsigned __int64 Tag; // 0x28
        char pad_2[0x8];
        int TypeId; // 0x30
    }; // sizeof = 38

    struct RegionNode {
        char pad_0[0x10];
        int Key; // 0x10
        unsigned __int64 SlotStride; // 0x10
        char pad_1[0x58];
        unsigned __int64 Slots; // 0x68
    }; // sizeof = 70

    struct RegionSlot {
        char pad_0[0x8];
        unsigned __int64 Entry; // 0x8
    }; // sizeof = 10

    struct RemoteEvent {
        char pad_0[0x3fe1c10];
        unsigned __int64 OnServerEvent; // 0x3fe1c10
        char pad_1[0x50];
        unsigned __int64 OnClientEvent; // 0x3fe1c60
        char pad_2[0xf10];
        unsigned __int64 FireServer; // 0x3fe2b70
        char pad_3[0x362d6c0];
        unsigned int VTableRva; // 0x7610230
        char pad_4[0x1380c00];
        unsigned int BaseClassRva; // 0x8990e30
        char pad_5[0x7e8];
        unsigned int TypeDescriptorRva; // 0x8991618
        char pad_6[0x91df38];
        unsigned __int64 InstanceArgumentMeta1; // 0x92af550
        char pad_7[0x65e60];
        unsigned __int64 Creator; // 0x93153b0
        char pad_8[0x6a690];
        unsigned __int64 InstanceArgumentMeta0; // 0x937fa40
    }; // sizeof = 937fa48

    struct RemoteFunction {
        char pad_0[0x405a310];
        unsigned __int64 InvokeServer; // 0x405a310
        char pad_1[0x750];
        unsigned __int64 OnClientInvoke; // 0x405aa60
        char pad_2[0x35b5080];
        unsigned int VTableRva; // 0x760fae0
        char pad_3[0x1164818];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x21d1d8];
        unsigned int TypeDescriptorRva; // 0x89914d0
        char pad_5[0x983c90];
        unsigned __int64 Creator; // 0x9315160
    }; // sizeof = 9315168

    struct RemoteSpy {
        char pad_0[0x7610230];
        unsigned int RemoteEventVTableRva; // 0x7610230
    }; // sizeof = 7610238

    struct RenderJob {
        char pad_0[0x38];
        unsigned __int64 FakeDataModel; // 0x38
        char pad_1[0x80];
        double FrameDtAlt; // 0xb8
        char pad_2[0x8];
        double FrameDt; // 0xc0
        char pad_3[0x120];
        unsigned __int64 RenderView; // 0x1e0
        char pad_4[0x10];
        unsigned __int64 RealDataModel; // 0x1f0
    }; // sizeof = 1f8

    struct RenderView {
        unsigned __int64 LightingValid; // 0x0
        unsigned __int64 RenderValid; // 0x0
        char pad_0[0x10];
        unsigned __int64 DeviceD3D11; // 0x10
        char pad_1[0x10];
        unsigned __int64 VisualEngine; // 0x20
        char pad_2[0x26d];
        unsigned short SkyValid; // 0x28d
        unsigned short SkyboxValid; // 0x28d
    }; // sizeof = 295

    struct RenderingTest {
        char pad_0[0xa0];
        unknown Description; // 0xa0
        char pad_1[0x20];
        unknown Ticket; // 0xc0
        char pad_2[0x64];
        bool PerfTest; // 0x124
        char pad_3[0x1];
        bool ShouldSkip; // 0x125
        char pad_4[0x75e413b];
        unsigned int VTableRva; // 0x75e4260
        char pad_5[0x1190098];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x6758];
        unsigned int TypeDescriptorRva; // 0x877aa50
        char pad_7[0xb9a4c0];
        unsigned __int64 Creator; // 0x9314f10
    }; // sizeof = 9314f18

    struct ReplicatedFirst {
        char pad_0[0x75e39d8];
        unsigned int VTableRva; // 0x75e39d8
        char pad_1[0x11c0d20];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dea08];
        unsigned int TypeDescriptorRva; // 0x8983100
        char pad_3[0x991bc0];
        unsigned __int64 Creator; // 0x9314cc0
    }; // sizeof = 9314cc8

    struct ReplicatedStorage {
        char pad_0[0x7645a80];
        unsigned int VTableRva; // 0x7645a80
        char pad_1[0x115ec78];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ffb18];
        unsigned int TypeDescriptorRva; // 0x89a4210
        char pad_3[0x95d0d0];
        unsigned __int64 Creator; // 0x93012e0
    }; // sizeof = 93012e8

    struct ReverbSoundEffect {
        char pad_0[0xe4];
        unknown Density; // 0xe4
        char pad_1[0x4];
        unknown Diffusion; // 0xe8
        char pad_2[0x8];
        unknown WetLevel; // 0xf0
        char pad_3[0x765a290];
        unsigned int VTableRva; // 0x765a380
        char pad_4[0x13536b8];
        unsigned int TypeDescriptorRva; // 0x89ada38
        char pad_5[0x598];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_6[0x9998e0];
        unsigned __int64 Creator; // 0x93478b0
    }; // sizeof = 93478b8

    struct RigidConstraint {
        char pad_0[0x745f5e0];
        unsigned int VTableRva; // 0x745f5e0
        char pad_1[0x1393b88];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_2[0xf60];
        unsigned int TypeDescriptorRva; // 0x87f40c8
        char pad_3[0xaf9968];
        unsigned __int64 Creator; // 0x92eda30
    }; // sizeof = 92eda38

    struct RobloxReplicatedStorage {
        char pad_0[0x7645570];
        unsigned int VTableRva; // 0x7645570
        char pad_1[0x115f188];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ffa50];
        unsigned int TypeDescriptorRva; // 0x89a4148
        char pad_3[0x95cf48];
        unsigned __int64 Creator; // 0x9301090
    }; // sizeof = 9301098

    struct RobloxServerStorage {
        char pad_0[0x7645050];
        unsigned int VTableRva; // 0x7645050
        char pad_1[0x115f6a8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ff978];
        unsigned int TypeDescriptorRva; // 0x89a4070
        char pad_3[0x95cdd0];
        unsigned __int64 Creator; // 0x9300e40
    }; // sizeof = 9300e48

    struct RobloxString {
        char pad_0[0xf];
        unsigned int SsoCapacity; // 0xf
        char pad_1[0x1];
        unsigned __int64 Size; // 0x10
    }; // sizeof = 18

    struct RocketPropulsion {
        char pad_0[0x298];
        unknown CartoonFactor; // 0x298
        char pad_1[0x4];
        unknown MaxSpeed; // 0x29c
        char pad_2[0x4];
        unknown MaxThrust; // 0x2a0
        char pad_3[0x4];
        unknown TargetRadius; // 0x2a4
        char pad_4[0x4];
        unknown ThrustD; // 0x2a8
        char pad_5[0x4];
        unknown ThrustP; // 0x2ac
        char pad_6[0x4];
        unknown TurnD; // 0x2b0
        char pad_7[0x8];
        bool Active; // 0x2b8
        char pad_8[0x76327e0];
        unsigned int VTableRva; // 0x7632a98
        char pad_9[0x11485a0];
        unsigned int BaseClassRva; // 0x877b038
        char pad_10[0x224f08];
        unsigned int TypeDescriptorRva; // 0x899ff40
        char pad_11[0x94d850];
        unsigned __int64 Creator; // 0x92ed790
    }; // sizeof = 92ed798

    struct RodConstraint {
        char pad_0[0x15c];
        unknown LimitAngle0; // 0x15c
        char pad_1[0x4];
        unknown LimitAngle1; // 0x160
        char pad_2[0x8];
        bool LimitsEnabled; // 0x168
        char pad_3[0x745ebe0];
        unsigned int VTableRva; // 0x745ed48
        char pad_4[0x1394420];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_5[0xe38];
        unsigned int TypeDescriptorRva; // 0x87f3fa0
        char pad_6[0xaf95a0];
        unsigned __int64 Creator; // 0x92ed540
    }; // sizeof = 92ed548

    struct RopeConstraint {
        char pad_0[0x15c];
        unknown Restitution; // 0x15c
        char pad_1[0x4];
        unknown Thickness; // 0x160
        char pad_2[0x8];
        unknown WinchResponsiveness; // 0x168
        char pad_3[0x8];
        unknown WinchTarget; // 0x170
        char pad_4[0x745e3a8];
        unsigned int VTableRva; // 0x745e518
        char pad_5[0x1394c50];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_6[0xd20];
        unsigned int TypeDescriptorRva; // 0x87f3e88
        char pad_7[0xaf9468];
        unsigned __int64 Creator; // 0x92ed2f0
    }; // sizeof = 92ed2f8

    struct RtMessagingService {
        char pad_0[0x75507d8];
        unsigned int VTableRva; // 0x75507d8
        char pad_1[0x1253f20];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x17cb90];
        unsigned int TypeDescriptorRva; // 0x8921288
        char pad_3[0xa31f08];
        unsigned __int64 Creator; // 0x9353190
    }; // sizeof = 9353198

    struct RunService {
        char pad_0[0xc8];
        double HeartbeatFPS; // 0xc8
        char pad_1[0x10];
        unsigned __int64 HeartbeatTask; // 0xd8
        char pad_2[0x760a038];
        unsigned int VTableRva; // 0x760a110
        char pad_3[0x119a5e8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_4[0x1eb148];
        unsigned int TypeDescriptorRva; // 0x898f840
    }; // sizeof = 898f848

    struct RunningAverageItemDouble {
        char pad_0[0x75db460];
        unsigned int VTableRva; // 0x75db460
        char pad_1[0x126d570];
        unsigned int BaseClassRva; // 0x88489d0
        char pad_2[0x138f48];
        unsigned int TypeDescriptorRva; // 0x8981918
    }; // sizeof = 8981920

    struct RunningAverageItemInt {
        char pad_0[0x75db6e0];
        unsigned int VTableRva; // 0x75db6e0
        char pad_1[0x126d2f0];
        unsigned int BaseClassRva; // 0x88489d0
        char pad_2[0x139068];
        unsigned int TypeDescriptorRva; // 0x8981a38
    }; // sizeof = 8981a40

    struct RuntimeContentService {
        char pad_0[0x760b640];
        unsigned int VTableRva; // 0x760b640
        char pad_1[0x11990b8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ec128];
        unsigned int TypeDescriptorRva; // 0x8990820
        char pad_3[0x9831c0];
        unsigned __int64 Creator; // 0x93139e0
    }; // sizeof = 93139e8

    struct RuntimeScriptService {
        char pad_0[0x74f8dd8];
        unsigned int VTableRva; // 0x74f8dd8
        char pad_1[0x12ab920];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x114990];
        unsigned int TypeDescriptorRva; // 0x88b9088
    }; // sizeof = 88b9090

    struct SafetyService {
        char pad_0[0x756f270];
        unsigned int VTableRva; // 0x756f270
        char pad_1[0x1235488];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x191e68];
        unsigned int TypeDescriptorRva; // 0x8936560
        char pad_3[0xa1c780];
        unsigned __int64 Creator; // 0x9352ce0
    }; // sizeof = 9352ce8

    struct ScreenGui {
        char pad_0[0x25c];
        unknown ZIndexBehavior; // 0x25c
        char pad_1[0x2ac];
        unknown DisplayOrder; // 0x508
        char pad_2[0x8];
        unknown ScreenInsets; // 0x510
        char pad_3[0x4];
        bool ClipToDeviceSafeArea; // 0x514
        char pad_4[0x1];
        bool IgnoresTitleBarReservation; // 0x515
        char pad_5[0x1];
        bool OnTopOfCoreBlur; // 0x516
        char pad_6[0x759a78a];
        unsigned int VTableRva; // 0x759aca0
        char pad_7[0x134a930];
        unsigned int BaseClassRva; // 0x88e55d0
        char pad_8[0x738c0];
        unsigned int TypeDescriptorRva; // 0x8958e90
        char pad_9[0x9895b0];
        unsigned __int64 Creator; // 0x92e2440
    }; // sizeof = 92e2448

    struct ScreenshotHud {
        char pad_0[0xd8];
        unknown CloseButtonPosition; // 0xd8
        char pad_1[0x75e2288];
        unsigned int VTableRva; // 0x75e2360
        char pad_2[0x1191f98];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x20e9a0];
        unsigned int TypeDescriptorRva; // 0x8982c98
    }; // sizeof = 8982ca0

    struct Script {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xb8];
        unknown Source; // 0x170
        char pad_2[0x8];
        unsigned __int64 ByteCode; // 0x178
        char pad_3[0x10];
        string Hash; // 0x188
        char pad_4[0x7566ef0];
        unsigned int VTableRva; // 0x7567078
        char pad_5[0x13c98d8];
        unsigned int BaseClassRva; // 0x8930950
        char pad_6[0x690];
        unsigned int TypeDescriptorRva; // 0x8930fe0
        char pad_7[0xa21120];
        unsigned __int64 Creator; // 0x9352100
    }; // sizeof = 9352108

    struct ScriptContext {
        unsigned __int64 RequireBypass; // 0x0
        char pad_0[0x20ea070];
        unsigned __int64 Resume; // 0x20ea070
        char pad_1[0x547c018];
        unsigned __int64 VTable; // 0x7566088
        unsigned int VTableRva; // 0x7566088
        char pad_2[0x123e670];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x18c280];
        unsigned int TypeDescriptorRva; // 0x8930978
        char pad_4[0xa22118];
        unsigned __int64 Creator; // 0x9352a90
    }; // sizeof = 9352a98

    struct ScriptProfilerService {
        char pad_0[0x7567668];
        unsigned int VTableRva; // 0x7567668
        char pad_1[0x123d090];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x18c9c8];
        unsigned int TypeDescriptorRva; // 0x89310c0
        char pad_3[0xa21290];
        unsigned __int64 Creator; // 0x9352350
    }; // sizeof = 9352358

    struct ScriptRegistrationService {
        char pad_0[0x7566838];
        unsigned int VTableRva; // 0x7566838
        char pad_1[0x123dec0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x18c8b0];
        unsigned int TypeDescriptorRva; // 0x8930fa8
        char pad_3[0xa20f08];
        unsigned __int64 Creator; // 0x9351eb0
    }; // sizeof = 9351eb8

    struct ScriptService {
        char pad_0[0x74f6b20];
        unsigned int VTableRva; // 0x74f6b20
        char pad_1[0x12adbd8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x110d90];
        unsigned int TypeDescriptorRva; // 0x88b5488
    }; // sizeof = 88b5490

    struct ScrollingFrame {
        char pad_0[0x73c];
        Vector2 CanvasPosition; // 0x73c
        char pad_1[0x30];
        unknown ScrollRate; // 0x76c
        char pad_2[0x11];
        bool SmoothScroll; // 0x77d
        char pad_3[0x7598deb];
        unsigned int VTableRva; // 0x7599568
        char pad_4[0x13bd338];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_5[0x2468];
        unsigned int TypeDescriptorRva; // 0x8958d08
        char pad_6[0x9894e8];
        unsigned __int64 Creator; // 0x92e21f0
    }; // sizeof = 92e21f8

    struct Seat {
        char pad_0[0x200];
        unsigned __int64 Occupant; // 0x200
        char pad_1[0x745db80];
        unsigned int VTableRva; // 0x745dd80
        char pad_2[0x1395b90];
        unsigned int BaseClassRva; // 0x87f3910
        char pad_3[0x4c8];
        unsigned int TypeDescriptorRva; // 0x87f3dd8
        char pad_4[0xaf8b88];
        unsigned __int64 Creator; // 0x92ec960
    }; // sizeof = 92ec968

    struct Selection {
        char pad_0[0x75c3890];
        unsigned int VTableRva; // 0x75c3890
        char pad_1[0x11b7108];
        unsigned int TypeDescriptorRva; // 0x877a998
        char pad_2[0x29d60];
        unsigned int BaseClassRva; // 0x87a46f8
    }; // sizeof = 87a4700

    struct SelectionBox {
        char pad_0[0x100];
        unknown SurfaceTransparency; // 0x100
        char pad_1[0x4];
        bool StudioSelectionBox; // 0x104
        char pad_2[0x75e1964];
        unsigned int VTableRva; // 0x75e1a68
        char pad_3[0x13a1080];
        unsigned int TypeDescriptorRva; // 0x8982ae8
        char pad_4[0xa8];
        unsigned int BaseClassRva; // 0x8982b90
        char pad_5[0x9902b0];
        unsigned __int64 Creator; // 0x9312e40
    }; // sizeof = 9312e48

    struct SelectionLasso {
        char pad_0[0x75e0a18];
        unsigned int VTableRva; // 0x75e0a18
        char pad_1[0x1378de8];
        unsigned int BaseClassRva; // 0x8959800
        char pad_2[0x29108];
        unsigned int TypeDescriptorRva; // 0x8982908
    }; // sizeof = 8982910

    struct SelectionPointLasso {
        char pad_0[0xf8];
        Vector3 Point; // 0xf8
        char pad_1[0x75e0fe0];
        unsigned int VTableRva; // 0x75e10d8
        char pad_2[0x13a1830];
        unsigned int BaseClassRva; // 0x8982908
        char pad_3[0x118];
        unsigned int TypeDescriptorRva; // 0x8982a20
        char pad_4[0x98fc90];
        unsigned __int64 Creator; // 0x93126b0
    }; // sizeof = 93126b8

    struct SelectionSphere {
        char pad_0[0x75dffd0];
        unsigned int VTableRva; // 0x75dffd0
        char pad_1[0x139f188];
        unsigned int BaseClassRva; // 0x897f158
        char pad_2[0x3728];
        unsigned int TypeDescriptorRva; // 0x8982880
        char pad_3[0x98f930];
        unsigned __int64 Creator; // 0x93121b0
    }; // sizeof = 93121b8

    struct SensorBase {
        char pad_0[0x745c928];
        unsigned int VTableRva; // 0x745c928
        char pad_1[0x13179d0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x7f9e0];
        unsigned int TypeDescriptorRva; // 0x87f3cd8
    }; // sizeof = 87f3ce0

    struct ServiceProvider {
        char pad_0[0x75b4c08];
        unsigned int VTableRva; // 0x75b4c08
        char pad_1[0x11bf6f0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x3b50];
        unsigned int TypeDescriptorRva; // 0x8777e48
    }; // sizeof = 8777e50

    struct SessionService {
        char pad_0[0x747c138];
        unsigned int VTableRva; // 0x747c138
        char pad_1[0x13285c0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x53eb8];
        unsigned int TypeDescriptorRva; // 0x87f85b0
        char pad_3[0xafec90];
        unsigned __int64 Creator; // 0x92f7240
    }; // sizeof = 92f7248

    struct SharedTableRegistry {
        char pad_0[0x7566598];
        unsigned int VTableRva; // 0x7566598
        char pad_1[0x123e160];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x18c778];
        unsigned int TypeDescriptorRva; // 0x8930e70
        char pad_3[0xa20910];
        unsigned __int64 Creator; // 0x9351780
    }; // sizeof = 9351788

    struct Shirt {
        char pad_0[0x754fa18];
        unsigned int VTableRva; // 0x754fa18
        char pad_1[0x13d1470];
        unsigned int BaseClassRva; // 0x8920e88
        char pad_2[0x140];
        unsigned int TypeDescriptorRva; // 0x8920fc8
        char pad_3[0xa30318];
        unsigned __int64 Creator; // 0x93512e0
    }; // sizeof = 93512e8

    struct ShirtGraphic {
        char pad_0[0x75502b8];
        unsigned int VTableRva; // 0x75502b8
        char pad_1[0x13d0c48];
        unsigned int BaseClassRva; // 0x8920f00
        char pad_2[0x158];
        unsigned int TypeDescriptorRva; // 0x8921058
        char pad_3[0xa304d8];
        unsigned __int64 Creator; // 0x9351530
    }; // sizeof = 9351538

    struct Signals {
        char pad_0[0xf8];
        unsigned __int64 FireMouseClick; // 0xf8
        char pad_1[0x8];
        unsigned __int64 FireRightMouseClick; // 0x100
        char pad_2[0x8];
        unsigned __int64 FireMouseHoverEnter; // 0x108
        char pad_3[0x8];
        unsigned __int64 FireMouseHoverLeave; // 0x110
        char pad_4[0x1fd7ff0];
        unsigned __int64 Disconnect; // 0x1fd8100
        char pad_5[0x2759cd0];
        unsigned __int64 IsLegalSendEvent; // 0x4731dd0
    }; // sizeof = 4731dd8

    struct SkateboardController {
        char pad_0[0x104];
        unknown Throttle; // 0x104
        char pad_1[0x7636bc4];
        unsigned int VTableRva; // 0x7636cc8
        char pad_2[0x1346f30];
        unsigned int BaseClassRva; // 0x897dbf8
        char pad_3[0x227f8];
        unsigned int TypeDescriptorRva; // 0x89a03f0
        char pad_4[0x971230];
        unsigned __int64 Creator; // 0x9311620
    }; // sizeof = 9311628

    struct SkateboardPlatform {
        char pad_0[0x214];
        unknown Steer; // 0x214
        char pad_1[0x4];
        unknown Throttle; // 0x218
        char pad_2[0x745bc08];
        unsigned int VTableRva; // 0x745be20
        char pad_3[0x1397af0];
        unsigned int BaseClassRva; // 0x87f3910
        char pad_4[0x2c0];
        unsigned int TypeDescriptorRva; // 0x87f3bd0
        char pad_5[0xaf8850];
        unsigned __int64 Creator; // 0x92ec420
    }; // sizeof = 92ec428

    struct Skin {
        char pad_0[0xa8];
        unknown SkinColor; // 0xa8
        char pad_1[0x754ff70];
        unsigned int VTableRva; // 0x7550018
        char pad_2[0x13d0ee8];
        unsigned int BaseClassRva; // 0x8920f00
        char pad_3[0x250];
        unsigned int TypeDescriptorRva; // 0x8921150
        char pad_4[0xa2ff40];
        unsigned __int64 Creator; // 0x9351090
    }; // sizeof = 9351098

    struct Sky {
        char pad_0[0xb0];
        string MoonTextureId; // 0xb0
        char pad_1[0x30];
        string SkyboxBk; // 0xe0
        char pad_2[0x30];
        string SkyboxDn; // 0x110
        char pad_3[0x30];
        string SkyboxFt; // 0x140
        char pad_4[0x30];
        string SkyboxLf; // 0x170
        char pad_5[0x30];
        string SkyboxRt; // 0x1a0
        char pad_6[0x30];
        string SkyboxUp; // 0x1d0
        char pad_7[0x30];
        string SunTextureId; // 0x200
        char pad_8[0x20];
        Vector3 SkyboxOrientation; // 0x220
        char pad_9[0xc];
        float MoonAngularSize; // 0x22c
        char pad_10[0x4];
        int StarCount; // 0x230
        char pad_11[0x4];
        float SunAngularSize; // 0x234
        char pad_12[0x42fb575];
        unsigned __int64 DrawCubeCallB; // 0x42fb7a9
        char pad_13[0x8797];
        unsigned __int64 DrawSkyEnv; // 0x4303f40
        char pad_14[0x8da];
        unsigned __int64 DrawAdv; // 0x430481a
        char pad_15[0x333632e];
        unsigned int VTableRva; // 0x763ab48
        char pad_16[0x11397b0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_17[0x22c740];
        unsigned int TypeDescriptorRva; // 0x89a0a38
        char pad_18[0x970998];
        unsigned __int64 Creator; // 0x93113d0
    }; // sizeof = 93113d8

    struct SlimAnimationReplicationService {
        char pad_0[0x75de1a8];
        unsigned int VTableRva; // 0x75de1a8
        char pad_1[0x11c6550];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ddbe8];
        unsigned int TypeDescriptorRva; // 0x89822e0
        char pad_3[0x98ec00];
        unsigned __int64 Creator; // 0x9310ee0
    }; // sizeof = 9310ee8

    struct SlimContentProvider {
        char pad_0[0x75187a8];
        unsigned int VTableRva; // 0x75187a8
        char pad_1[0x13d0100];
        unsigned int BaseClassRva; // 0x88e88a8
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x88e8980
        char pad_3[0xa81b00];
        unsigned __int64 Creator; // 0x936a480
    }; // sizeof = 936a488

    struct SlimReplicationService {
        char pad_0[0x75dd7d8];
        unsigned int VTableRva; // 0x75dd7d8
        char pad_1[0x11c6f20];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dd9f0];
        unsigned int TypeDescriptorRva; // 0x89820e8
        char pad_3[0x98e958];
        unsigned __int64 Creator; // 0x9310a40
    }; // sizeof = 9310a48

    struct Smoke {
        char pad_0[0xb0];
        unknown TimeScale; // 0xb0
        char pad_1[0x8];
        unknown RiseVelocity; // 0xb8
        char pad_2[0x4];
        unknown Size; // 0xbc
        char pad_3[0x4];
        bool Enabled; // 0xc0
        char pad_4[0x763a310];
        unsigned int VTableRva; // 0x763a3d0
        char pad_5[0x1139f28];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_6[0x22c6d8];
        unsigned int TypeDescriptorRva; // 0x89a09d0
        char pad_7[0x96fbd0];
        unsigned __int64 Creator; // 0x93105a0
    }; // sizeof = 93105a8

    struct SmoothClusterGeometry {
        char pad_0[0x48];
        unsigned __int64 GridOld; // 0x48
        char pad_1[0x68];
        unsigned __int64 Regions; // 0xb0
        char pad_2[0x8];
        unsigned __int64 RegionCount; // 0xb8
    }; // sizeof = c0

    struct Snap {
        char pad_0[0x746ff00];
        unsigned int VTableRva; // 0x746ff00
        char pad_1[0x1385cc0];
        unsigned int TypeDescriptorRva; // 0x87f5bc0
        char pad_2[0x168];
        unsigned int BaseClassRva; // 0x87f5d28
        char pad_3[0xaf6248];
        unsigned __int64 Creator; // 0x92ebf70
    }; // sizeof = 92ebf78

    struct SocialService {
        char pad_0[0x760eb88];
        unsigned int VTableRva; // 0x760eb88
        char pad_1[0x1195b70];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1ecc90];
        unsigned int TypeDescriptorRva; // 0x8991388
        char pad_3[0x97ed78];
        unsigned __int64 Creator; // 0x9310100
    }; // sizeof = 9310108

    struct SolidModelContentProvider {
        char pad_0[0x75c5b38];
        unsigned int VTableRva; // 0x75c5b38
        char pad_1[0x1322d70];
        unsigned int BaseClassRva; // 0x88e88a8
        char pad_2[0x95508];
        unsigned int TypeDescriptorRva; // 0x897ddb0
    }; // sizeof = 897ddb8

    struct Sound {
        char pad_0[0xb0];
        string SoundId; // 0xb0
        char pad_1[0x20];
        unsigned __int64 SoundGroup; // 0xd0
        char pad_2[0x10];
        unknown TimePositionReplicator; // 0xe0
        char pad_3[0x8];
        unknown LoopRegion; // 0xe8
        char pad_4[0x8];
        unknown PlaybackRegion; // 0xf0
        char pad_5[0xc];
        float PlaybackSpeed; // 0xfc
        char pad_6[0x4];
        float RollOffMaxDistance; // 0x100
        char pad_7[0x4];
        unknown MinDistance; // 0x104
        float RollOffMinDistance; // 0x104
        char pad_8[0xc];
        float Volume; // 0x110
        char pad_9[0x4];
        bool AcousticSimulationEnabled; // 0x114
        char pad_10[0x1];
        bool Looped; // 0x115
        char pad_11[0x1];
        bool PlayOnRemove; // 0x116
        char pad_12[0x1];
        bool PlaybackRegionsEnabled; // 0x117
        char pad_13[0x1];
        bool IsPlaying; // 0x118
        bool Playing; // 0x118
        char pad_14[0x7656fc0];
        unsigned int VTableRva; // 0x76570d8
        char pad_15[0x111d220];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_16[0x2396a0];
        unsigned int TypeDescriptorRva; // 0x89ad998
        char pad_17[0x9997c8];
        unsigned __int64 Creator; // 0x9347160
    }; // sizeof = 9347168

    struct SoundGroup {
        char pad_0[0x765b900];
        unsigned int VTableRva; // 0x765b900
        char pad_1[0x11189f8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x239ee0];
        unsigned int TypeDescriptorRva; // 0x89ae1d8
        char pad_3[0x999238];
        unsigned __int64 Creator; // 0x9347410
    }; // sizeof = 9347418

    struct SoundService {
        char pad_0[0x108];
        unknown ListenerCFrame; // 0x108
        char pad_1[0x44];
        unknown DistanceFactor; // 0x14c
        char pad_2[0x4];
        unknown DopplerScale; // 0x150
        char pad_3[0x8];
        unknown RolloffScale; // 0x158
        char pad_4[0x8];
        bool AcousticSimulationEnabled; // 0x160
        char pad_5[0x1];
        bool DiffractionEnabled; // 0x161
        char pad_6[0x1];
        bool IsNewExpForAudioApiByDefault; // 0x162
        char pad_7[0x1];
        bool OcclusionEnabled; // 0x163
        char pad_8[0x1];
        bool RespectFilteringEnabled; // 0x164
        char pad_9[0x1];
        bool ReverbEnabled; // 0x165
        char pad_10[0x7656813];
        unsigned int VTableRva; // 0x7656978
        char pad_11[0x114dd80];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_12[0x209050];
        unsigned int TypeDescriptorRva; // 0x89ad748
        char pad_13[0x962498];
        unsigned __int64 Creator; // 0x930fbe0
    }; // sizeof = 930fbe8

    struct Sparkles {
        char pad_0[0xb0];
        unknown TimeScale; // 0xb0
        char pad_1[0x4];
        bool Enabled; // 0xb4
        char pad_2[0x75dc524];
        unsigned int VTableRva; // 0x75dc5d8
        char pad_3[0x1197d20];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x20d908];
        unsigned int TypeDescriptorRva; // 0x8981c00
        char pad_5[0x98dd90];
        unsigned __int64 Creator; // 0x930f990
    }; // sizeof = 930f998

    struct SpawnLocation {
        char pad_0[0x174];
        bool Enabled; // 0x174
        char pad_1[0x48];
        bool AllowTeamChangeOnTouch; // 0x1bc
        char pad_2[0x14];
        unknown Duration; // 0x1d0
        int ForcefieldDuration; // 0x1d0
        char pad_3[0x4];
        int TeamColor; // 0x1d4
        char pad_4[0x6];
        bool Neutral; // 0x1da
        char pad_5[0x7459486];
        unsigned int VTableRva; // 0x7459660
        char pad_6[0x139a2b0];
        unsigned int BaseClassRva; // 0x87f3910
        char pad_7[0x178];
        unsigned int TypeDescriptorRva; // 0x87f3a88
        char pad_8[0xaf8298];
        unsigned __int64 Creator; // 0x92ebd20
    }; // sizeof = 92ebd28

    struct SpawnerService {
        char pad_0[0x7459a40];
        unsigned int VTableRva; // 0x7459a40
        char pad_1[0x134acb8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x4f118];
        unsigned int TypeDescriptorRva; // 0x87f3810
    }; // sizeof = 87f3818

    struct SpecialMesh {
        char pad_0[0xa0];
        Vector3 Offset; // 0xa0
        char pad_1[0xc];
        Vector3 Scale; // 0xac
        char pad_2[0x34];
        string MeshId; // 0xe0
        char pad_3[0x761f2a0];
        unsigned int VTableRva; // 0x761f380
        char pad_4[0x137ca00];
        unsigned int TypeDescriptorRva; // 0x899bd80
        char pad_5[0x80];
        unsigned int BaseClassRva; // 0x899be00
        char pad_6[0x95e080];
        unsigned __int64 Creator; // 0x92f9e80
    }; // sizeof = 92f9e88

    struct SphereHandleAdornment {
        char pad_0[0x198];
        bool DoubleSided; // 0x198
        char pad_1[0x75cdb50];
        unsigned int VTableRva; // 0x75cdce8
        char pad_2[0x13b1390];
        unsigned int TypeDescriptorRva; // 0x897f078
        char pad_3[0xb0];
        unsigned int BaseClassRva; // 0x897f128
        char pad_4[0x9903b8];
        unsigned __int64 Creator; // 0x930f4e0
    }; // sizeof = 930f4e8

    struct SpotLight {
        char pad_0[0x76394b0];
        unsigned int VTableRva; // 0x76394b0
        char pad_1[0x13672c8];
        unsigned int BaseClassRva; // 0x89a0778
        char pad_2[0x108];
        unsigned int TypeDescriptorRva; // 0x89a0880
        char pad_3[0x96ea10];
        unsigned __int64 Creator; // 0x930f290
    }; // sizeof = 930f298

    struct SpringConstraint {
        char pad_0[0x15c];
        unknown Damping; // 0x15c
        char pad_1[0x4];
        unknown FreeLength; // 0x160
        char pad_2[0x8];
        unknown MaxLength; // 0x168
        char pad_3[0x8];
        unknown Radius; // 0x170
        char pad_4[0x4];
        unknown Stiffness; // 0x174
        char pad_5[0x4];
        unknown Thickness; // 0x178
        char pad_6[0x74587b8];
        unsigned int VTableRva; // 0x7458930
        char pad_7[0x139a838];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_8[0x670];
        unsigned int TypeDescriptorRva; // 0x87f37d8
        char pad_9[0xaf82f8];
        unsigned __int64 Creator; // 0x92ebad0
    }; // sizeof = 92ebad8

    struct StarterCharacterScripts {
        char pad_0[0x7641900];
        unsigned int VTableRva; // 0x7641900
        char pad_1[0x13616d8];
        unsigned int TypeDescriptorRva; // 0x89a2fd8
        char pad_2[0xd0];
        unsigned int BaseClassRva; // 0x89a30a8
        char pad_3[0x962b28];
        unsigned __int64 Creator; // 0x9305bd0
    }; // sizeof = 9305bd8

    struct StarterGear {
        char pad_0[0x7635c40];
        unsigned int VTableRva; // 0x7635c40
        char pad_1[0x113e6b8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x22bde8];
        unsigned int TypeDescriptorRva; // 0x89a00e0
        char pad_3[0x96ed10];
        unsigned __int64 Creator; // 0x930edf0
    }; // sizeof = 930edf8

    struct StarterGui {
        char pad_0[0x184];
        bool ProcessUserInput; // 0x184
        char pad_1[0x1];
        bool ResetPlayerGuiOnSpawn; // 0x185
        char pad_2[0x7598aab];
        unsigned int VTableRva; // 0x7598c30
        char pad_3[0x13bfe98];
        unsigned int BaseClassRva; // 0x8958ac8
        char pad_4[0x148];
        unsigned int TypeDescriptorRva; // 0x8958c10
    }; // sizeof = 8958c18

    struct StarterPack {
        char pad_0[0x7635060];
        unsigned int VTableRva; // 0x7635060
        char pad_1[0x116f698];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1fba98];
        unsigned int TypeDescriptorRva; // 0x89a0190
    }; // sizeof = 89a0198

    struct StarterPlayer {
        char pad_0[0xc8];
        unknown CameraMinZoomDistance; // 0xc8
        char pad_1[0x8];
        unknown CharacterJumpHeight; // 0xd0
        char pad_2[0x8];
        unknown CharacterMaxSlopeAngle; // 0xd8
        char pad_3[0x4];
        unknown CharacterWalkSpeed; // 0xdc
        char pad_4[0x43];
        bool LoadCharacterAppearance; // 0x11f
        char pad_5[0x1];
        bool UserEmotesEnabled; // 0x120
        char pad_6[0x7642098];
        unsigned int VTableRva; // 0x76421b8
        char pad_7[0x1162540];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_8[0x1feaf8];
        unsigned int TypeDescriptorRva; // 0x89a31f0
        char pad_9[0x95c6d0];
        unsigned __int64 Creator; // 0x92ff8c0
    }; // sizeof = 92ff8c8

    struct StarterPlayerScripts {
        char pad_0[0x7641b68];
        unsigned int VTableRva; // 0x7641b68
        char pad_1[0x1132790];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x22edb0];
        unsigned int TypeDescriptorRva; // 0x89a30a8
        char pad_3[0x95acd8];
        unsigned __int64 Creator; // 0x92fdd80
    }; // sizeof = 92fdd88

    struct StateMachineTransitionDefinition {
        char pad_0[0xd8];
        unknown Priority; // 0xd8
        char pad_1[0x7402258];
        unsigned int VTableRva; // 0x7402330
        char pad_2[0x1371fc8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_3[0x1e930];
        unsigned int TypeDescriptorRva; // 0x8792c28
        char pad_4[0xb40378];
        unsigned __int64 Creator; // 0x92d2fa0
    }; // sizeof = 92d2fa8

    struct Stats {
        char pad_0[0x75dac90];
        unsigned int VTableRva; // 0x75dac90
        char pad_1[0x11c9a68];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dd168];
        unsigned int TypeDescriptorRva; // 0x8981860
    }; // sizeof = 8981868

    struct StatsItem {
        char pad_0[0x98];
        double Value; // 0x98
        char pad_1[0x7600ee0];
        unsigned int VTableRva; // 0x7600f78
        char pad_2[0x1247a58];
        unsigned int BaseClassRva; // 0x88489d0
        char pad_3[0x1419e0];
        unsigned int TypeDescriptorRva; // 0x898a3b0
    }; // sizeof = 898a3b8

    struct Status {
        char pad_0[0x754e0a8];
        unsigned int VTableRva; // 0x754e0a8
        char pad_1[0x12a44c8];
        unsigned int BaseClassRva; // 0x87f2570
        char pad_2[0x12e888];
        unsigned int TypeDescriptorRva; // 0x8920df8
        char pad_3[0xa2fdf8];
        unsigned __int64 Creator; // 0x9350bf0
    }; // sizeof = 9350bf8

    struct StringValue {
        char pad_0[0x764c148];
        unsigned int VTableRva; // 0x764c148
        char pad_1[0x11ea168];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_2[0x16fa30];
        unsigned int TypeDescriptorRva; // 0x89a5ce0
        char pad_3[0x99dc90];
        unsigned __int64 Creator; // 0x9343970
    }; // sizeof = 9343978

    struct StudioData {
        char pad_0[0xb0];
        bool EnableScriptCollabByDefaultOnLoad; // 0xb0
        char pad_1[0x75d9a70];
        unsigned int VTableRva; // 0x75d9b20
        char pad_2[0x11cabd8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1dcf30];
        unsigned int TypeDescriptorRva; // 0x8981628
        char pad_4[0x98ce58];
        unsigned __int64 Creator; // 0x930e480
    }; // sizeof = 930e488

    struct StyleDerive {
        char pad_0[0xb0];
        unknown Index; // 0xb0
        char pad_1[0x4];
        unknown Priority; // 0xb4
        char pad_2[0x7539eac];
        unsigned int VTableRva; // 0x7539f60
        char pad_3[0x123a398];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x1a1600];
        unsigned int TypeDescriptorRva; // 0x89158f8
        char pad_5[0xa5dbb8];
        unsigned __int64 Creator; // 0x93734b0
    }; // sizeof = 93734b8

    struct StyleLink {
        char pad_0[0x7539a80];
        unsigned int VTableRva; // 0x7539a80
        char pad_1[0x123a878];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1a14e0];
        unsigned int TypeDescriptorRva; // 0x89157d8
        char pad_3[0xa5da38];
        unsigned __int64 Creator; // 0x9373210
    }; // sizeof = 9373218

    struct StyleQuery {
        char pad_0[0x7597458];
        unsigned int VTableRva; // 0x7597458
        char pad_1[0x11dcea0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1e4548];
        unsigned int TypeDescriptorRva; // 0x8958840
        char pad_3[0x9894b0];
        unsigned __int64 Creator; // 0x92e1cf0
    }; // sizeof = 92e1cf8

    struct StyleRule {
        char pad_0[0x158];
        unknown Index; // 0x158
        char pad_1[0x4];
        unknown Priority; // 0x15c
        char pad_2[0x7539434];
        unsigned int VTableRva; // 0x7539590
        char pad_3[0x13dc160];
        unsigned int BaseClassRva; // 0x89156f0
        char pad_4[0xb8];
        unsigned int TypeDescriptorRva; // 0x89157a8
        char pad_5[0xa5d818];
        unsigned __int64 Creator; // 0x9372fc0
    }; // sizeof = 9372fc8

    struct StyleSheet {
        char pad_0[0x7539080];
        unsigned int VTableRva; // 0x7539080
        char pad_1[0x13dc640];
        unsigned int TypeDescriptorRva; // 0x89156c0
        char pad_2[0x30];
        unsigned int BaseClassRva; // 0x89156f0
        char pad_3[0xa5d680];
        unsigned __int64 Creator; // 0x9372d70
    }; // sizeof = 9372d78

    struct StylingService {
        char pad_0[0x7538de0];
        unsigned int VTableRva; // 0x7538de0
        char pad_1[0x126b918];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x170e68];
        unsigned int TypeDescriptorRva; // 0x8915560
        char pad_3[0xa5d5a0];
        unsigned __int64 Creator; // 0x9372b00
    }; // sizeof = 9372b08

    struct SunRaysEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float Intensity; // 0xa0
        char pad_2[0x4];
        float Spread; // 0xa4
        char pad_3[0x75c9714];
        unsigned int VTableRva; // 0x75c97b8
        char pad_4[0x13b4e30];
        unsigned int TypeDescriptorRva; // 0x897e5e8
        char pad_5[0x28];
        unsigned int BaseClassRva; // 0x897e610
        char pad_6[0x97a3a0];
        unsigned __int64 Creator; // 0x92f89b0
    }; // sizeof = 92f89b8

    struct SurfaceAppearance {
        char pad_0[0xa0];
        unknown ColorMapContent; // 0xa0
        char pad_1[0x10];
        string ColorMap; // 0xb0
        char pad_2[0x30];
        string EmissiveMaskContent; // 0xe0
        char pad_3[0x30];
        string MetalnessMap; // 0x110
        char pad_4[0x30];
        string NormalMap; // 0x140
        char pad_5[0x30];
        string RoughnessMap; // 0x170
        char pad_6[0x50];
        Color3 Color; // 0x1c0
        char pad_7[0xc];
        Color3 EmissiveTint; // 0x1cc
        char pad_8[0xc];
        int AlphaMode; // 0x1d8
        char pad_9[0x4];
        float EmissiveStrength; // 0x1dc
        char pad_10[0x75c66e4];
        unsigned int VTableRva; // 0x75c68c0
        char pad_11[0x11ada38];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_12[0x209c80];
        unsigned int TypeDescriptorRva; // 0x897df78
        char pad_13[0x9902b8];
        unsigned __int64 Creator; // 0x930e230
    }; // sizeof = 930e238

    struct SurfaceGui {
        char pad_0[0x758a588];
        unsigned int VTableRva; // 0x758a588
        char pad_1[0x135b0d0];
        unsigned int BaseClassRva; // 0x88e5658
        char pad_2[0x71390];
        unsigned int TypeDescriptorRva; // 0x89569e8
        char pad_3[0x98ae18];
        unsigned __int64 Creator; // 0x92e1800
    }; // sizeof = 92e1808

    struct SurfaceGuiBase {
        char pad_0[0x7596e78];
        unsigned int VTableRva; // 0x7596e78
        char pad_1[0x134e758];
        unsigned int BaseClassRva; // 0x88e55d0
        char pad_2[0x88];
        unsigned int TypeDescriptorRva; // 0x88e5658
    }; // sizeof = 88e5660

    struct SurfaceLight {
        char pad_0[0x7639758];
        unsigned int VTableRva; // 0x7639758
        char pad_1[0x1367020];
        unsigned int BaseClassRva; // 0x89a0778
        char pad_2[0x1b0];
        unsigned int TypeDescriptorRva; // 0x89a0928
        char pad_3[0x96d6b8];
        unsigned __int64 Creator; // 0x930dfe0
    }; // sizeof = 930dfe8

    struct SwimController {
        char pad_0[0xcc];
        unknown PitchMaxTorque; // 0xcc
        char pad_1[0x4];
        unknown PitchSpeedFactor; // 0xd0
        char pad_2[0x8];
        unknown RollSpeedFactor; // 0xd8
        char pad_3[0x7458120];
        unsigned int VTableRva; // 0x74581f8
        char pad_4[0x139b3c0];
        unsigned int TypeDescriptorRva; // 0x87f35b8
        char pad_5[0xe0];
        unsigned int BaseClassRva; // 0x87f3698
        char pad_6[0xaf81e8];
        unsigned __int64 Creator; // 0x92eb880
    }; // sizeof = 92eb888

    struct Task {
        char pad_0[0x21aac00];
        unsigned __int64 Synchronize; // 0x21aac00
        char pad_1[0x540];
        unsigned __int64 Desynchronize; // 0x21ab140
        char pad_2[0x1a10];
        unsigned __int64 Wait; // 0x21acb50
    }; // sizeof = 21acb58

    struct TaskScheduler {
        char pad_0[0x18];
        string JobName; // 0x18
        char pad_1[0x98];
        double MaxFPS; // 0xb0
        char pad_2[0x18];
        unsigned __int64 JobStart; // 0xc8
        char pad_3[0x8];
        unsigned __int64 JobEnd; // 0xd0
        char pad_4[0x930da60];
        unsigned __int64 Creator; // 0x930db30
        char pad_5[0x8fdb8];
        unsigned __int64 Pointer; // 0x939d8e8
    }; // sizeof = 939d8f0

    struct Team {
        char pad_0[0x9c];
        unknown Score; // 0x9c
        char pad_1[0x4];
        int BrickColor; // 0xa0
        unknown TeamColor; // 0xa0
        char pad_2[0x75c32b8];
        unsigned int VTableRva; // 0x75c3358
        char pad_3[0x11b0fa0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x208dc0];
        unsigned int TypeDescriptorRva; // 0x897d0b8
        char pad_5[0x9905d8];
        unsigned __int64 Creator; // 0x930d690
    }; // sizeof = 930d698

    struct Teams {
        char pad_0[0x75c1f08];
        unsigned int VTableRva; // 0x75c1f08
        char pad_1[0x11e27f0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d85b0];
        unsigned int TypeDescriptorRva; // 0x897cca8
        char pad_3[0x990798];
        unsigned __int64 Creator; // 0x930d440
    }; // sizeof = 930d448

    struct TechniqueArray {
        unsigned __int64 BeginOffset; // 0x0
        char pad_0[0x8];
        unsigned __int64 EndOffset; // 0x8
        char pad_1[0x80];
        unsigned __int64 EntryStride; // 0x88
    }; // sizeof = 90

    struct TelemetryService {
        char pad_0[0x7690e48];
        unsigned int VTableRva; // 0x7690e48
        char pad_1[0x11138b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x22fae8];
        unsigned int TypeDescriptorRva; // 0x89d41e0
        char pad_3[0xa58440];
        unsigned __int64 Creator; // 0x942c620
    }; // sizeof = 942c628

    struct TeleportOptions {
        char pad_0[0x118];
        bool ForcePublicServer; // 0x118
        char pad_1[0x1];
        bool ShouldReserveServer; // 0x119
        char pad_2[0x74ab727];
        unsigned int VTableRva; // 0x74ab840
        char pad_3[0x12c8ab8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0xd1690];
        unsigned int TypeDescriptorRva; // 0x8845988
        char pad_5[0xac7608];
        unsigned __int64 Creator; // 0x930cf90
    }; // sizeof = 930cf98

    struct TeleportService {
        char pad_0[0xb0];
        bool CustomizedTeleportUI; // 0xb0
        char pad_1[0x760d0b0];
        unsigned int VTableRva; // 0x760d160
        char pad_2[0x1197598];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1ec438];
        unsigned int TypeDescriptorRva; // 0x8990b30
    }; // sizeof = 8990b38

    struct TemporaryCageMeshProvider {
        char pad_0[0x754d9d8];
        unsigned int VTableRva; // 0x754d9d8
        char pad_1[0x1256d20];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x17c6a0];
        unsigned int TypeDescriptorRva; // 0x8920d98
    }; // sizeof = 8920da0

    struct Terrain {
        char pad_0[0x208];
        Color3 WaterColor; // 0x208
        char pad_1[0x10];
        float GrassLength; // 0x218
        char pad_2[0x8];
        float WaterReflectance; // 0x220
        char pad_3[0x4];
        float WaterTransparency; // 0x224
        char pad_4[0x4];
        float WaterWaveSize; // 0x228
        char pad_5[0x4];
        float WaterWaveSpeed; // 0x22c
        char pad_6[0x4];
        bool Decoration; // 0x230
        char pad_7[0x1];
        bool ExpandedTerrainResolved; // 0x231
        char pad_8[0x1];
        bool SmoothVoxelsUpgraded; // 0x232
        char pad_9[0x2b6];
        unsigned __int64 MaterialColors; // 0x4e8
        char pad_10[0x760c510];
        unsigned int VTableRva; // 0x760c9f8
        char pad_11[0x11e64b0];
        unsigned int BaseClassRva; // 0x87f2ea8
        char pad_12[0x19da80];
        unsigned int TypeDescriptorRva; // 0x8990928
        char pad_13[0x974968];
        unsigned __int64 Creator; // 0x9305290
    }; // sizeof = 9305298

    struct TerrainDetail {
        char pad_0[0xa0];
        unknown ColorMapContent; // 0xa0
        char pad_1[0x30];
        unknown EmissiveMaskContent; // 0xd0
        char pad_2[0x30];
        unknown MetalnessMapContent; // 0x100
        char pad_3[0x30];
        unknown NormalMapContent; // 0x130
        char pad_4[0x30];
        unknown RoughnessMapContent; // 0x160
        char pad_5[0x60];
        Color3 EmissiveTint; // 0x1c0
        char pad_6[0xc];
        unknown EmissiveStrength; // 0x1cc
        char pad_7[0xc];
        unknown StudsPerTile; // 0x1d8
        char pad_8[0x75d1838];
        unsigned int VTableRva; // 0x75d1a10
        char pad_9[0x11a28e8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_10[0x20bb28];
        unsigned int TypeDescriptorRva; // 0x897fe20
        char pad_11[0x985b60];
        unsigned __int64 Creator; // 0x9305980
    }; // sizeof = 9305988

    struct TerrainGrid {
        unsigned __int64 NodeNext; // 0x0
        char pad_0[0x10];
        int NodeKey; // 0x10
        char pad_1[0x10];
        unsigned __int64 NodeRowIndices; // 0x20
        char pad_2[0x8];
        unsigned __int64 NodeRows; // 0x28
        char pad_3[0x8];
        unsigned __int64 MapHead; // 0x30
        int NodeStride; // 0x30
        char pad_4[0x8];
        unsigned __int64 MapSize; // 0x38
        char pad_5[0x54];
        int NodeOctMask; // 0x8c
        char pad_6[0x1ec];
        unsigned __int64 Grid; // 0x278
        char pad_7[0x8f5a8a8];
        unsigned __int64 SharedRowsRva; // 0x8f5ab20
    }; // sizeof = 8f5ab28

    struct TerrainRegion {
        char pad_0[0x75d16d0];
        unsigned int VTableRva; // 0x75d16d0
        char pad_1[0x11a2c28];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x20ba28];
        unsigned int TypeDescriptorRva; // 0x897fd20
        char pad_3[0x9850d0];
        unsigned __int64 Creator; // 0x9304df0
    }; // sizeof = 9304df8

    struct TestService {
        char pad_0[0xe8];
        unknown ErrorCount; // 0xe8
        char pad_1[0x4];
        unknown NumberOfPlayers; // 0xec
        char pad_2[0x4];
        unknown TestCount; // 0xf0
        char pad_3[0x8];
        bool AutoRuns; // 0xf8
        char pad_4[0x760e550];
        unsigned int VTableRva; // 0x760e648
        char pad_5[0x11960b0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_6[0x1ecc38];
        unsigned int TypeDescriptorRva; // 0x8991330
        char pad_7[0x97a4d0];
        unsigned __int64 Creator; // 0x930b800
    }; // sizeof = 930b808

    struct TextBox {
        char pad_0[0xa30];
        unknown ContentText; // 0xa30
        char pad_1[0x20];
        unknown LocalizationMatchIdentifier; // 0xa50
        char pad_2[0x20];
        unknown LocalizationMatchedSourceText; // 0xa70
        char pad_3[0x20];
        unknown LocalizedPlaceholderText; // 0xa90
        char pad_4[0x68];
        unknown OpenTypeFeatures; // 0xaf8
        char pad_5[0x30];
        unknown LineHeight; // 0xb28
        char pad_6[0x31];
        bool Confidential; // 0xb59
        char pad_7[0x1];
        bool HasFocus; // 0xb5a
        char pad_8[0x1];
        bool ManualFocusRelease; // 0xb5b
        char pad_9[0x1];
        bool MultiLine; // 0xb5c
        char pad_10[0x1];
        bool OverlayNativeInput; // 0xb5d
        char pad_11[0x2];
        bool ShouldEmitReturnEvents; // 0xb5f
        char pad_12[0x1];
        bool ShouldEmitTabEvents; // 0xb60
        char pad_13[0x1];
        bool ShouldEmitUpAndDownArrowEvents; // 0xb61
        char pad_14[0x7588cc7];
        unsigned int VTableRva; // 0x7589828
        char pad_15[0x13cd078];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_16[0xc8];
        unsigned int TypeDescriptorRva; // 0x8956968
        char pad_17[0x98ac48];
        unsigned __int64 Creator; // 0x92e15b0
    }; // sizeof = 92e15b8

    struct TextBoxService {
        char pad_0[0x75d6f50];
        unsigned int VTableRva; // 0x75d6f50
        char pad_1[0x11cd7a8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dc5b8];
        unsigned int TypeDescriptorRva; // 0x8980cb0
        char pad_3[0x98a6b0];
        unsigned __int64 Creator; // 0x930b360
    }; // sizeof = 930b368

    struct TextButton {
        char pad_0[0x6ac];
        bool AutoButtonColor; // 0x6ac
        char pad_1[0x1];
        bool Modal; // 0x6ad
        char pad_2[0x1];
        bool Selected; // 0x6ae
        char pad_3[0x60a];
        unknown ContentText; // 0xcb8
        char pad_4[0x20];
        unknown LocalizationMatchIdentifier; // 0xcd8
        char pad_5[0x20];
        unknown LocalizationMatchedSourceText; // 0xcf8
        char pad_6[0x20];
        unknown LocalizedText; // 0xd18
        char pad_7[0x20];
        unknown Text; // 0xd38
        char pad_8[0x28];
        unknown OpenTypeFeatures; // 0xd60
        char pad_9[0x8];
        Color3 TextColor3; // 0xd68
        char pad_10[0xc];
        Color3 TextStrokeColor3; // 0xd74
        char pad_11[0xc];
        float LineHeight; // 0xd80
        char pad_12[0x4];
        int MaxVisibleGraphemes; // 0xd84
        char pad_13[0x4];
        unknown TextDirection; // 0xd88
        char pad_14[0x4];
        unknown TextSize; // 0xd8c
        char pad_15[0x4];
        float TextStrokeTransparency; // 0xd90
        char pad_16[0x4];
        float TextTransparency; // 0xd94
        char pad_17[0x4];
        unknown TextTruncate; // 0xd98
        char pad_18[0x4];
        unknown TextXAlignment; // 0xd9c
        char pad_19[0x4];
        unknown TextYAlignment; // 0xda0
        char pad_20[0x4];
        bool Confidential; // 0xda4
        char pad_21[0x1];
        bool RichText; // 0xda5
        char pad_22[0x2];
        bool TextScaled; // 0xda7
        char pad_23[0x1];
        bool TextWrapped; // 0xda8
        char pad_24[0x7594eb8];
        unsigned int VTableRva; // 0x7595c60
        char pad_25[0x13c2ab8];
        unsigned int TypeDescriptorRva; // 0x8958718
        char pad_26[0x80];
        unsigned int BaseClassRva; // 0x8958798
        char pad_27[0x988bc8];
        unsigned __int64 Creator; // 0x92e1360
    }; // sizeof = 92e1368

    struct TextChannel {
        char pad_0[0x7682430];
        unsigned int VTableRva; // 0x7682430
        char pad_1[0x10f1ec8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x24f218];
        unsigned int TypeDescriptorRva; // 0x89c3510
        char pad_3[0x98cf90];
        unsigned __int64 Creator; // 0x93504a0
    }; // sizeof = 93504a8

    struct TextChannelWindow {
        char pad_0[0x678];
        bool IsRendering; // 0x678
        char pad_1[0x1];
        bool ShowAvatars; // 0x679
        char pad_2[0x7680f3f];
        unsigned int VTableRva; // 0x76815b8
        char pad_3[0x12d52e8];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_4[0x6cb28];
        unsigned int TypeDescriptorRva; // 0x89c33c8
        char pad_5[0x98ce38];
        unsigned __int64 Creator; // 0x9350200
    }; // sizeof = 9350208

    struct TextChatCommand {
        char pad_0[0x7680fb8];
        unsigned int VTableRva; // 0x7680fb8
        char pad_1[0x10f3340];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x24f0a0];
        unsigned int TypeDescriptorRva; // 0x89c3398
        char pad_3[0x98cc18];
        unsigned __int64 Creator; // 0x934ffb0
    }; // sizeof = 934ffb8

    struct TextChatConfigurations {
        char pad_0[0x74f4d68];
        unsigned int VTableRva; // 0x74f4d68
        char pad_1[0x127f590];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x13edf8];
        unsigned int TypeDescriptorRva; // 0x88b30f0
        char pad_3[0xa9cc70];
        unsigned __int64 Creator; // 0x934fd60
    }; // sizeof = 934fd68

    struct TextChatService {
        char pad_0[0x1ec];
        bool CreateDefaultTextChannels; // 0x1ec
        char pad_1[0x1];
        bool HasSeenDeprecationDialog; // 0x1ed
        char pad_2[0x1];
        bool IsLegacyChatDisabled; // 0x1ee
        char pad_3[0x767e3a2];
        unsigned int VTableRva; // 0x767e590
        char pad_4[0x1126168];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_5[0x21e208];
        unsigned int TypeDescriptorRva; // 0x89c2900
        char pad_6[0x98cc30];
        unsigned __int64 Creator; // 0x934f530
    }; // sizeof = 934f538

    struct TextGenerator {
        char pad_0[0xb8];
        unknown Seed; // 0xb8
        char pad_1[0x4];
        unknown Temperature; // 0xbc
        char pad_2[0x4];
        unknown TopP; // 0xc0
        char pad_3[0x75d6738];
        unsigned int VTableRva; // 0x75d67f8
        char pad_4[0x119db00];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x20c858];
        unsigned int TypeDescriptorRva; // 0x8980b50
        char pad_6[0x98a370];
        unsigned __int64 Creator; // 0x930aec0
    }; // sizeof = 930aec8

    struct TextLabel {
        char pad_0[0xa38];
        unknown ContentText; // 0xa38
        char pad_1[0x20];
        unknown LocalizationMatchIdentifier; // 0xa58
        char pad_2[0x20];
        unknown LocalizationMatchedSourceText; // 0xa78
        char pad_3[0x20];
        unknown LocalizedText; // 0xa98
        char pad_4[0x20];
        unknown Text; // 0xab8
        char pad_5[0x30];
        Color3 TextColor3; // 0xae8
        char pad_6[0xc];
        Color3 TextStrokeColor3; // 0xaf4
        char pad_7[0xc];
        float LineHeight; // 0xb00
        char pad_8[0x4];
        unknown MaxVisibleGraphemes; // 0xb04
        char pad_9[0x4];
        int TextDirection; // 0xb08
        char pad_10[0x4];
        unknown TextSize; // 0xb0c
        char pad_11[0x4];
        float TextStrokeTransparency; // 0xb10
        char pad_12[0x4];
        float TextTransparency; // 0xb14
        char pad_13[0x4];
        unknown TextTruncate; // 0xb18
        char pad_14[0x4];
        unknown TextXAlignment; // 0xb1c
        char pad_15[0x4];
        unknown TextYAlignment; // 0xb20
        char pad_16[0x4];
        bool Confidential; // 0xb24
        char pad_17[0x1];
        bool RichText; // 0xb25
        char pad_18[0x2];
        bool TextScaled; // 0xb27
        char pad_19[0x1];
        bool TextWrapped; // 0xb28
        char pad_20[0x758ae18];
        unsigned int VTableRva; // 0x758b940
        char pad_21[0x13cb120];
        unsigned int BaseClassRva; // 0x8956a60
        char pad_22[0xa0];
        unsigned int TypeDescriptorRva; // 0x8956b00
        char pad_23[0x98a120];
        unsigned __int64 Creator; // 0x92e0c20
    }; // sizeof = 92e0c28

    struct TextService {
        char pad_0[0x7594cb0];
        unsigned int VTableRva; // 0x7594cb0
        char pad_1[0x120fa48];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1b3b08];
        unsigned int TypeDescriptorRva; // 0x8958200
    }; // sizeof = 8958208

    struct TextSource {
        char pad_0[0xd8];
        int UserId; // 0xd8
        char pad_1[0x8];
        bool CanSend; // 0xe0
        char pad_2[0x767d570];
        unsigned int VTableRva; // 0x767d650
        char pad_3[0x10f6ca8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x6700];
        unsigned int TypeDescriptorRva; // 0x877a9f8
        char pad_5[0xbd48e8];
        unsigned __int64 Creator; // 0x934f2e0
    }; // sizeof = 934f2e8

    struct Texture {
        char pad_0[0x108];
        unsigned __int64 Color3; // 0x108
        char pad_1[0x1d4];
        unknown OffsetStudsV; // 0x2dc
        char pad_2[0x4];
        unknown StudsPerTileU; // 0x2e0
        char pad_3[0x7637988];
        unsigned int VTableRva; // 0x7637c68
        char pad_4[0x1368898];
        unsigned int BaseClassRva; // 0x89a0500
        char pad_5[0xa0];
        unsigned int TypeDescriptorRva; // 0x89a05a0
        char pad_6[0x96a6d0];
        unsigned __int64 Creator; // 0x930ac70
    }; // sizeof = 930ac78

    struct Textures {
        char pad_0[0x1c8];
        string Decal_Texture; // 0x1c8
        string Texture_Texture; // 0x1c8
    }; // sizeof = 1d0

    struct ThirdPartyUserService {
        char pad_0[0xb0];
        bool HasActiveUser; // 0xb0
        char pad_1[0x761c610];
        unsigned int VTableRva; // 0x761c6c0
        char pad_2[0x1188038];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_3[0x1f6f50];
        unsigned int TypeDescriptorRva; // 0x899b648
    }; // sizeof = 899b650

    struct TimerService {
        char pad_0[0x75c75a8];
        unsigned int VTableRva; // 0x75c75a8
        char pad_1[0x11dd150];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1d9988];
        unsigned int TypeDescriptorRva; // 0x897e080
        char pad_3[0x98c740];
        unsigned __int64 Creator; // 0x930a7c0
    }; // sizeof = 930a7c8

    struct Tool {
        char pad_0[0x358];
        string TextureId; // 0x358
        char pad_1[0x108];
        string Tooltip; // 0x460
        char pad_2[0x20];
        unknown Grip; // 0x480
        char pad_3[0x24];
        Vector3 GripPos; // 0x4a4
        char pad_4[0xc];
        bool CanBeDropped; // 0x4b0
        char pad_5[0x1];
        bool Enabled; // 0x4b1
        char pad_6[0x1];
        bool ManualActivationOnly; // 0x4b2
        char pad_7[0x1];
        bool RequiresHandle; // 0x4b3
        char pad_8[0x3a5739d];
        unsigned __int64 Activate; // 0x3a57850
        char pad_9[0xb0];
        unsigned __int64 Deactivate; // 0x3a57900
        char pad_10[0x3b6f7a0];
        unsigned int VTableRva; // 0x75c70a0
        char pad_11[0x12c1328];
        unsigned int BaseClassRva; // 0x88883c8
        char pad_12[0xf5c48];
        unsigned int TypeDescriptorRva; // 0x897e010
        char pad_13[0x98c540];
        unsigned __int64 Creator; // 0x930a550
    }; // sizeof = 930a558

    struct Torque {
        char pad_0[0x158];
        Vector3 Torque; // 0x158
        char pad_1[0x74574a0];
        unsigned int VTableRva; // 0x74575f8
        char pad_2[0x139bb70];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_3[0x420];
        unsigned int TypeDescriptorRva; // 0x87f3588
        char pad_4[0xaf80a8];
        unsigned __int64 Creator; // 0x92eb630
    }; // sizeof = 92eb638

    struct TorsionSpringConstraint {
        char pad_0[0x15c];
        unknown Damping; // 0x15c
        char pad_1[0x4];
        unknown MaxAngle; // 0x160
        char pad_2[0x8];
        unknown Radius; // 0x168
        char pad_3[0x4];
        unknown Restitution; // 0x16c
        char pad_4[0x4];
        unknown Stiffness; // 0x170
        char pad_5[0x7456ff8];
        unsigned int VTableRva; // 0x7457168
        char pad_6[0x139c000];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_7[0x2e8];
        unsigned int TypeDescriptorRva; // 0x87f3450
        char pad_8[0xaf7f90];
        unsigned __int64 Creator; // 0x92eb3e0
    }; // sizeof = 92eb3e8

    struct TotalCountTimeIntervalItem {
        char pad_0[0x75db1e0];
        unsigned int VTableRva; // 0x75db1e0
        char pad_1[0x126d7f0];
        unsigned int BaseClassRva; // 0x88489d0
        char pad_2[0x138cd8];
        unsigned int TypeDescriptorRva; // 0x89816a8
    }; // sizeof = 89816b0

    struct TouchInputService {
        char pad_0[0x7624b58];
        unsigned int VTableRva; // 0x7624b58
        char pad_1[0x117fba0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1f90e0];
        unsigned int TypeDescriptorRva; // 0x899d7d8
    }; // sizeof = 899d7e0

    struct TouchTransmitter {
        char pad_0[0x7623e30];
        unsigned int VTableRva; // 0x7623e30
        char pad_1[0x11504c8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x229040];
        unsigned int TypeDescriptorRva; // 0x899d338
        char pad_3[0x96cd78];
        unsigned __int64 Creator; // 0x930a0b0
    }; // sizeof = 930a0b8

    struct TraceRouteService {
        char pad_0[0x7674cd8];
        unsigned int VTableRva; // 0x7674cd8
        char pad_1[0x112fa20];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x216028];
        unsigned int TypeDescriptorRva; // 0x89ba720
        char pad_3[0xa2f2f0];
        unsigned __int64 Creator; // 0x93e9a10
    }; // sizeof = 93e9a18

    struct TrackerLodController {
        char pad_0[0x754d4b8];
        unsigned int VTableRva; // 0x754d4b8
        char pad_1[0x1226e40];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1ac7c8];
        unsigned int TypeDescriptorRva; // 0x8920ac0
    }; // sizeof = 8920ac8

    struct Trail {
        char pad_0[0xa0];
        unknown Transparency; // 0xa0
        char pad_1[0x40];
        unknown WidthScale; // 0xe0
        char pad_2[0x40];
        unknown Color; // 0x120
        char pad_3[0x88];
        unknown Brightness; // 0x1a8
        char pad_4[0x4];
        unknown Lifetime; // 0x1ac
        char pad_5[0x4];
        unknown LightEmission; // 0x1b0
        char pad_6[0x4];
        unknown LightInfluence; // 0x1b4
        char pad_7[0x4];
        unknown LocalTransparencyModifier; // 0x1b8
        char pad_8[0x4];
        unknown MaxLength; // 0x1bc
        char pad_9[0x4];
        unknown MinLength; // 0x1c0
        char pad_10[0x4];
        unknown TextureLength; // 0x1c4
        char pad_11[0x8];
        bool Enabled; // 0x1cc
        char pad_12[0x1];
        bool FaceCamera; // 0x1cd
        char pad_13[0x76383cb];
        unsigned int VTableRva; // 0x7638598
        char pad_14[0x113bd60];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_15[0x22c3a8];
        unsigned int TypeDescriptorRva; // 0x89a06a0
        char pad_16[0x95d370];
        unsigned __int64 Creator; // 0x92fda10
    }; // sizeof = 92fda18

    struct TremoloSoundEffect {
        char pad_0[0xe4];
        unknown Duty; // 0xe4
        char pad_1[0x4];
        unknown Frequency; // 0xe8
        char pad_2[0x765a788];
        unsigned int VTableRva; // 0x765a870
        char pad_3[0x1353268];
        unsigned int TypeDescriptorRva; // 0x89adad8
        char pad_4[0x4f8];
        unsigned int BaseClassRva; // 0x89adfd0
        char pad_5[0x998cf0];
        unsigned __int64 Creator; // 0x9346cc0
    }; // sizeof = 9346cc8

    struct TriangleMesh {
        char pad_0[0x20];
        unsigned __int64 Data; // 0x20
    }; // sizeof = 28

    struct TriangleMeshData {
        unsigned __int64 CompoundShape; // 0x0
    }; // sizeof = 8

    struct TriangleMeshPart {
        char pad_0[0x74567f0];
        unsigned int VTableRva; // 0x74567f0
        char pad_1[0x139c6b8];
        unsigned int BaseClassRva; // 0x87f2ea8
        char pad_2[0x538];
        unsigned int TypeDescriptorRva; // 0x87f33e0
    }; // sizeof = 87f33e8

    struct Tuple {
        char pad_0[0x30];
        unsigned __int64 Size; // 0x30
    }; // sizeof = 38

    struct TweenService {
        char pad_0[0x7682c48];
        unsigned int VTableRva; // 0x7682c48
        char pad_1[0x1121ab0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x21eee8];
        unsigned int TypeDescriptorRva; // 0x89c35e0
    }; // sizeof = 89c35e8

    struct UIAspectRatioConstraint {
        char pad_0[0x7594050];
        unsigned int VTableRva; // 0x7594050
        char pad_1[0x13c35d0];
        unsigned int BaseClassRva; // 0x8957620
        char pad_2[0xa20];
        unsigned int TypeDescriptorRva; // 0x8958040
        char pad_3[0x9886f0];
        unsigned __int64 Creator; // 0x92e0730
    }; // sizeof = 92e0738

    struct UIBase {
        char pad_0[0x7593b40];
        unsigned int VTableRva; // 0x7593b40
        char pad_1[0x11e07b8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x1e31a8];
        unsigned int TypeDescriptorRva; // 0x89574a0
    }; // sizeof = 89574a8

    struct UIBlur {
        char pad_0[0x7593660];
        unsigned int VTableRva; // 0x7593660
        char pad_1[0x13c4088];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_2[0x8c8];
        unsigned int TypeDescriptorRva; // 0x8957fb0
        char pad_3[0x9882d0];
        unsigned __int64 Creator; // 0x92e0280
    }; // sizeof = 92e0288

    struct UIComponent {
        char pad_0[0x7593170];
        unsigned int VTableRva; // 0x7593170
        char pad_1[0x13c4330];
        unsigned int BaseClassRva; // 0x89574a0
        char pad_2[0x248];
        unsigned int TypeDescriptorRva; // 0x89576e8
    }; // sizeof = 89576f0

    struct UIConstraint {
        char pad_0[0x7592c88];
        unsigned int VTableRva; // 0x7592c88
        char pad_1[0x13c4998];
        unsigned int TypeDescriptorRva; // 0x8957620
        char pad_2[0xc8];
        unsigned int BaseClassRva; // 0x89576e8
    }; // sizeof = 89576f0

    struct UICorner {
        unsigned __int64 CornerRadius; // 0x0
        char pad_0[0x7592798];
        unsigned int VTableRva; // 0x7592798
        char pad_1[0x13c4f50];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_2[0x7c8];
        unsigned int TypeDescriptorRva; // 0x8957eb0
        char pad_3[0x987cc0];
        unsigned __int64 Creator; // 0x92dfb70
    }; // sizeof = 92dfb78

    struct UIDragDetector {
        char pad_0[0x170];
        unknown MinDragTranslation; // 0x170
        char pad_1[0x20];
        Vector2 DragAxis; // 0x190
        char pad_2[0x10];
        unknown DragRotation; // 0x1a0
        char pad_3[0xc];
        unknown MaxDragAngle; // 0x1ac
        char pad_4[0x4];
        unknown MinDragAngle; // 0x1b0
        char pad_5[0x8];
        unknown SelectionModeRotateSpeed; // 0x1b8
        char pad_6[0x8];
        bool Enabled; // 0x1c0
        char pad_7[0x1];
        bool Selectable; // 0x1c1
        char pad_8[0x766aadf];
        unsigned int VTableRva; // 0x766aca0
        char pad_9[0x12eca48];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_10[0x5c8a8];
        unsigned int TypeDescriptorRva; // 0x89b3f90
        char pad_11[0x92b8f0];
        unsigned __int64 Creator; // 0x92df880
    }; // sizeof = 92df888

    struct UIDragDetectorService {
        char pad_0[0x766a400];
        unsigned int VTableRva; // 0x766a400
        char pad_1[0x113a2f8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x20f6c8];
        unsigned int TypeDescriptorRva; // 0x89b3dc0
        char pad_3[0x92b870];
        unsigned __int64 Creator; // 0x92df630
    }; // sizeof = 92df638

    struct UIFlexItem {
        char pad_0[0x7592298];
        unsigned int VTableRva; // 0x7592298
        char pad_1[0x13c5450];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_2[0x720];
        unsigned int TypeDescriptorRva; // 0x8957e08
        char pad_3[0x9875d8];
        unsigned __int64 Creator; // 0x92df3e0
    }; // sizeof = 92df3e8

    struct UIGradient {
        char pad_0[0x7591da8];
        unsigned int VTableRva; // 0x7591da8
        char pad_1[0x13c5940];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_2[0x6c8];
        unsigned int TypeDescriptorRva; // 0x8957db0
        char pad_3[0x9873e0];
        unsigned __int64 Creator; // 0x92df190
    }; // sizeof = 92df198

    struct UIGridLayout {
        char pad_0[0x7591898];
        unsigned int VTableRva; // 0x7591898
        char pad_1[0x13c5e78];
        unsigned int BaseClassRva; // 0x8957710
        char pad_2[0x628];
        unsigned int TypeDescriptorRva; // 0x8957d38
        char pad_3[0x987208];
        unsigned __int64 Creator; // 0x92def40
    }; // sizeof = 92def48

    struct UIGridStyleLayout {
        char pad_0[0x7591368];
        unsigned int VTableRva; // 0x7591368
        char pad_1[0x13c63a8];
        unsigned int TypeDescriptorRva; // 0x8957710
        char pad_2[0x150];
        unsigned int BaseClassRva; // 0x8957860
    }; // sizeof = 8957868

    struct UILayout {
        char pad_0[0x75a5c58];
        unsigned int VTableRva; // 0x75a5c58
        char pad_1[0x13b1a90];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_2[0x178];
        unsigned int TypeDescriptorRva; // 0x8957860
    }; // sizeof = 8957868

    struct UIListLayout {
        char pad_0[0x7590bb0];
        unsigned int VTableRva; // 0x7590bb0
        char pad_1[0x13c6b60];
        unsigned int BaseClassRva; // 0x8957710
        char pad_2[0x540];
        unsigned int TypeDescriptorRva; // 0x8957c50
        char pad_3[0x986c00];
        unsigned __int64 Creator; // 0x92de850
    }; // sizeof = 92de858

    struct UIPadding {
        char pad_0[0xb8];
        unknown PaddingLeft; // 0xb8
        char pad_1[0x8];
        unknown PaddingRight; // 0xc0
        char pad_2[0x8];
        unknown PaddingTop; // 0xc8
        char pad_3[0x75905c0];
        unsigned int VTableRva; // 0x7590688
        char pad_4[0x13c7060];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_5[0x4f0];
        unsigned int TypeDescriptorRva; // 0x8957bd8
        char pad_6[0x986a28];
        unsigned __int64 Creator; // 0x92de600
    }; // sizeof = 92de608

    struct UIPageLayout {
        char pad_0[0x160];
        unknown TweenTime; // 0x160
        char pad_1[0x8];
        bool TouchInputEnabled; // 0x168
        char pad_2[0x7590298];
        unsigned int VTableRva; // 0x7590400
        char pad_3[0x13c7310];
        unsigned int BaseClassRva; // 0x8957710
        char pad_4[0x478];
        unsigned int TypeDescriptorRva; // 0x8957b88
        char pad_5[0x9867d8];
        unsigned __int64 Creator; // 0x92de360
    }; // sizeof = 92de368

    struct UIScale {
        char pad_0[0x758fc68];
        unsigned int VTableRva; // 0x758fc68
        char pad_1[0x13c7a80];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_2[0x3f0];
        unsigned int TypeDescriptorRva; // 0x8957ad8
        char pad_3[0x986638];
        unsigned __int64 Creator; // 0x92de110
    }; // sizeof = 92de118

    struct UIShadow {
        char pad_0[0xec];
        unknown ZIndex; // 0xec
        char pad_1[0x4];
        bool Enabled; // 0xf0
        char pad_2[0x1];
        bool Inset; // 0xf1
        char pad_3[0x1];
        bool ShowBehindParent; // 0xf2
        char pad_4[0x758f8fe];
        unsigned int VTableRva; // 0x758f9f0
        char pad_5[0x13c7cf8];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_6[0x348];
        unsigned int TypeDescriptorRva; // 0x8957a30
        char pad_7[0x986490];
        unsigned __int64 Creator; // 0x92ddec0
    }; // sizeof = 92ddec8

    struct UISizeConstraint {
        char pad_0[0x758f270];
        unsigned int VTableRva; // 0x758f270
        char pad_1[0x13c83b0];
        unsigned int BaseClassRva; // 0x8957620
        char pad_2[0x310];
        unsigned int TypeDescriptorRva; // 0x8957930
        char pad_3[0x986340];
        unsigned __int64 Creator; // 0x92ddc70
    }; // sizeof = 92ddc78

    struct UIStroke {
        char pad_0[0xc4];
        unknown BorderOffset; // 0xc4
        char pad_1[0x18];
        unknown Thickness; // 0xdc
        char pad_2[0x4];
        unknown Transparency; // 0xe0
        char pad_3[0x8];
        bool Enabled; // 0xe8
        char pad_4[0x758eef8];
        unsigned int VTableRva; // 0x758efe0
        char pad_5[0x13c8708];
        unsigned int BaseClassRva; // 0x89576e8
        char pad_6[0x1c8];
        unsigned int TypeDescriptorRva; // 0x89578b0
        char pad_7[0x986170];
        unsigned __int64 Creator; // 0x92dda20
    }; // sizeof = 92dda28

    struct UITableLayout {
        char pad_0[0x15c];
        bool FillEmptySpaceColumns; // 0x15c
        char pad_1[0x758e944];
        unsigned int VTableRva; // 0x758eaa0
        char pad_2[0x13c8c70];
        unsigned int BaseClassRva; // 0x8957710
        char pad_3[0x128];
        unsigned int TypeDescriptorRva; // 0x8957838
        char pad_4[0x985f98];
        unsigned __int64 Creator; // 0x92dd7d0
    }; // sizeof = 92dd7d8

    struct UITextSizeConstraint {
        char pad_0[0xb4];
        unknown MinTextSize; // 0xb4
        char pad_1[0x758e49c];
        unsigned int VTableRva; // 0x758e550
        char pad_2[0x13c90a0];
        unsigned int TypeDescriptorRva; // 0x89575f0
        char pad_3[0x30];
        unsigned int BaseClassRva; // 0x8957620
        char pad_4[0x985f60];
        unsigned __int64 Creator; // 0x92dd580
    }; // sizeof = 92dd588

    struct UnionOperation {
        char pad_0[0x310];
        string AssetId; // 0x310
        char pad_1[0x7465f18];
        unsigned int VTableRva; // 0x7466228
        char pad_2[0x138ee40];
        unsigned int TypeDescriptorRva; // 0x87f5068
        char pad_3[0x148];
        unsigned int BaseClassRva; // 0x87f51b0
        char pad_4[0xb04a80];
        unsigned __int64 Creator; // 0x92f9c30
    }; // sizeof = 92f9c38

    struct UniversalConstraint {
        char pad_0[0x15c];
        unknown Radius; // 0x15c
        char pad_1[0x4];
        unknown Restitution; // 0x160
        char pad_2[0x4];
        bool LimitsEnabled; // 0x164
        char pad_3[0x7455284];
        unsigned int VTableRva; // 0x74553e8
        char pad_4[0x139dd80];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_5[0x120];
        unsigned int TypeDescriptorRva; // 0x87f3288
        char pad_6[0xaf7a68];
        unsigned __int64 Creator; // 0x92eacf0
    }; // sizeof = 92eacf8

    struct UserInputService {
        char pad_0[0xb0];
        Vector2 BottomBarSize; // 0xb0
        char pad_1[0x8];
        Vector2 NavBarSize; // 0xb8
        char pad_2[0x8];
        Vector2 RightBarSize; // 0xc0
        char pad_3[0x8];
        Vector2 StatusBarSize; // 0xc8
        char pad_4[0x10];
        bool LegacyInputEventsEnabled; // 0xd8
        char pad_5[0x3];
        bool TouchScreenEnabled; // 0xdb
        char pad_6[0x1b5];
        unsigned __int64 WindowInputState; // 0x290
        char pad_7[0x76229a8];
        unsigned int VTableRva; // 0x7622c38
        char pad_8[0x1181ac0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_9[0x1f8b08];
        unsigned int TypeDescriptorRva; // 0x899d200
        char pad_10[0x95eab0];
        unsigned __int64 Creator; // 0x92fbcb0
    }; // sizeof = 92fbcb8

    struct UserService {
        char pad_0[0x75d5630];
        unsigned int VTableRva; // 0x75d5630
        char pad_1[0x11cf0c8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dc1b8];
        unsigned int TypeDescriptorRva; // 0x89808b0
        char pad_3[0x9884c0];
        unsigned __int64 Creator; // 0x9308d70
    }; // sizeof = 9308d78

    struct VRService {
        char pad_0[0xb0];
        unknown VRDeviceName; // 0xb0
        char pad_1[0x20];
        unknown PointerHitCFrame; // 0xd0
        char pad_2[0x44];
        unknown QuestDisplayRefreshRate; // 0x114
        char pad_3[0xb];
        bool QuestASWState; // 0x11f
        char pad_4[0x1];
        bool VRDeviceAvailable; // 0x120
        char pad_5[0x1];
        bool VREnabled; // 0x121
        char pad_6[0x1];
        bool VRSessionActive; // 0x122
        char pad_7[0x75cb3ae];
        unsigned int VTableRva; // 0x75cb4d0
        char pad_8[0x11d9228];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_9[0x1da400];
        unsigned int TypeDescriptorRva; // 0x897eaf8
        char pad_10[0x9881f8];
        unsigned __int64 Creator; // 0x9306cf0
    }; // sizeof = 9306cf8

    struct Value {
        char pad_0[0xa0];
        unsigned __int64 Value; // 0xa0
    }; // sizeof = a8

    struct ValueBase {
        char pad_0[0x74a3820];
        unsigned int VTableRva; // 0x74a3820
        char pad_1[0x12d0ad8];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0xc1fb8];
        unsigned int TypeDescriptorRva; // 0x88362b0
    }; // sizeof = 88362b8

    struct Variant {
        unsigned __int64 Type; // 0x0
        char pad_0[0x10];
        unsigned __int64 Storage; // 0x10
        char pad_1[0x40];
        unsigned __int64 Size; // 0x50
        char pad_2[0x92af110];
        unsigned __int64 MgrString; // 0x92af160
        char pad_3[0x1d0];
        unsigned __int64 MgrBool; // 0x92af330
        char pad_4[0x220];
        unsigned __int64 MgrInstance; // 0x92af550
        char pad_5[0x188];
        unsigned __int64 MgrDouble; // 0x92af6d8
        char pad_6[0x198];
        unsigned __int64 MgrVector3; // 0x92af870
        char pad_7[0xd01d0];
        unsigned __int64 TypeInstance; // 0x937fa40
        char pad_8[0x140];
        unsigned __int64 TypeBool; // 0x937fb80
        char pad_9[0x140];
        unsigned __int64 TypeDouble; // 0x937fcc0
        char pad_10[0x50];
        unsigned __int64 TypeString; // 0x937fd10
        char pad_11[0x50];
        unsigned __int64 TypeVector3; // 0x937fd60
    }; // sizeof = 937fd68

    struct Vector3Value {
        char pad_0[0x764b778];
        unsigned int VTableRva; // 0x764b778
        char pad_1[0x11eab38];
        unsigned int BaseClassRva; // 0x88362b0
        char pad_2[0x16f9b0];
        unsigned int TypeDescriptorRva; // 0x89a5c60
        char pad_3[0x99dac0];
        unsigned __int64 Creator; // 0x9343720
    }; // sizeof = 9343728

    struct VectorForce {
        char pad_0[0x168];
        bool ApplyAtCenterOfMass; // 0x168
        char pad_1[0x7454f10];
        unsigned int VTableRva; // 0x7455078
        char pad_2[0x139e0b8];
        unsigned int TypeDescriptorRva; // 0x87f3130
        char pad_3[0x38];
        unsigned int BaseClassRva; // 0x87f3168
        char pad_4[0xaf7938];
        unsigned __int64 Creator; // 0x92eaaa0
    }; // sizeof = 92eaaa8

    struct VehicleSeat {
        char pad_0[0x208];
        float MaxSpeed; // 0x208
        char pad_1[0x4];
        float SteerFloat; // 0x20c
        char pad_2[0x4];
        float ThrottleFloat; // 0x210
        char pad_3[0x4];
        float Torque; // 0x214
        char pad_4[0x4];
        float TurnSpeed; // 0x218
        char pad_5[0x4];
        bool Disabled; // 0x21c
        char pad_6[0x1];
        bool HeadsUpDisplay; // 0x21d
        char pad_7[0x7454383];
        unsigned int VTableRva; // 0x74545a0
        char pad_8[0x139e738];
        unsigned int TypeDescriptorRva; // 0x87f2cd8
        char pad_9[0x1d0];
        unsigned int BaseClassRva; // 0x87f2ea8
        char pad_10[0xaf7958];
        unsigned __int64 Creator; // 0x92ea800
    }; // sizeof = 92ea808

    struct VideoCaptureService {
        char pad_0[0x7650f28];
        unsigned int VTableRva; // 0x7650f28
        char pad_1[0x11537d0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x202798];
        unsigned int TypeDescriptorRva; // 0x89a6e90
        char pad_3[0x99f740];
        unsigned __int64 Creator; // 0x93465d0
    }; // sizeof = 93465d8

    struct VideoDisplay {
        char pad_0[0x728];
        unknown TileSize; // 0x728
        char pad_1[0x34];
        unknown VideoTransparency; // 0x75c
        char pad_2[0x75aa4dc];
        unsigned int VTableRva; // 0x75aac38
        char pad_3[0x13abc68];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_4[0x7950];
        unsigned int TypeDescriptorRva; // 0x895e1f0
        char pad_5[0x9e7f40];
        unsigned __int64 Creator; // 0x9346130
    }; // sizeof = 9346138

    struct VideoFrame {
        char pad_0[0x668];
        unknown VideoContent; // 0x668
        char pad_1[0x68];
        unknown RollOffMaxDistance; // 0x6d0
        char pad_2[0x4];
        unknown RollOffMinDistance; // 0x6d4
        char pad_3[0x8];
        unknown Volume; // 0x6dc
        char pad_4[0x4];
        bool Looped; // 0x6e0
        char pad_5[0x76500a8];
        unsigned int VTableRva; // 0x7650788
        char pad_6[0x1306118];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_7[0x501d0];
        unsigned int TypeDescriptorRva; // 0x89a6a70
        char pad_8[0x99f470];
        unsigned __int64 Creator; // 0x9345ee0
    }; // sizeof = 9345ee8

    struct VideoPlayer {
        char pad_0[0x120];
        unknown VideoContent; // 0x120
        char pad_1[0x50];
        unknown TimePosition; // 0x170
        char pad_2[0x14];
        unknown Volume; // 0x184
        char pad_3[0x75aa4d4];
        unsigned int VTableRva; // 0x75aa658
        char pad_4[0x11c9ca0];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_5[0x1e9c90];
        unsigned int TypeDescriptorRva; // 0x895df88
        char pad_6[0x9e7d08];
        unsigned __int64 Creator; // 0x9345c90
    }; // sizeof = 9345c98

    struct VideoScreenCaptureService {
        char pad_0[0x75a9750];
        unsigned int VTableRva; // 0x75a9750
        char pad_1[0x11fafa8];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1b9460];
        unsigned int TypeDescriptorRva; // 0x895db58
        char pad_3[0x9e7c98];
        unsigned __int64 Creator; // 0x93457f0
    }; // sizeof = 93457f8

    struct VideoService {
        char pad_0[0x764f518];
        unsigned int VTableRva; // 0x764f518
        char pad_1[0x11551e0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x201ea0];
        unsigned int TypeDescriptorRva; // 0x89a6598
        char pad_3[0x99efe8];
        unsigned __int64 Creator; // 0x9345580
    }; // sizeof = 9345588

    struct ViewportFrame {
        char pad_0[0x4a0];
        unsigned __int64 CurrentCamera; // 0x4a0
        char pad_1[0x1d8];
        unknown CameraCFrame; // 0x678
        char pad_2[0x60];
        unknown CameraFieldOfView; // 0x6d8
        char pad_3[0x8];
        bool IsMirrored; // 0x6e0
        char pad_4[0x758bd88];
        unsigned int VTableRva; // 0x758c468
        char pad_5[0x13ca438];
        unsigned int BaseClassRva; // 0x89568a0
        char pad_6[0x358];
        unsigned int TypeDescriptorRva; // 0x8956bf8
        char pad_7[0x9866e8];
        unsigned __int64 Creator; // 0x92dd2e0
    }; // sizeof = 92dd2e8

    struct Visit {
        char pad_0[0x75d3558];
        unsigned int VTableRva; // 0x75d3558
        char pad_1[0x11d11a0];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1dbb58];
        unsigned int TypeDescriptorRva; // 0x8980250
        char pad_3[0x987880];
        unsigned __int64 Creator; // 0x9307ad0
    }; // sizeof = 9307ad8

    struct VisualEngine {
        char pad_0[0x28];
        unsigned __int64 ShaderProgram; // 0x28
        char pad_1[0x58];
        unsigned __int64 ShaderList; // 0x80
        char pad_2[0x130];
        ViewMatrix_t ViewMatrix; // 0x1b0
        char pad_3[0x5e0];
        unsigned __int64 EntityManager; // 0x790
        char pad_4[0x360];
        unsigned __int64 FakeDataModel; // 0xaf0
        char pad_5[0x20];
        Vector2 Dimensions; // 0xb10
        char pad_6[0x30];
        unsigned __int64 SceneUpdater; // 0xb40
        char pad_7[0x78];
        unsigned __int64 ShaderManager; // 0xbb8
        char pad_8[0x98];
        unknown RenderView; // 0xc50
        char pad_9[0x8e86b28];
        unsigned __int64 Pointer; // 0x8e87778
    }; // sizeof = 8e87780

    struct VisualizationModeCategory {
        char pad_0[0x75d32d0];
        unsigned int VTableRva; // 0x75d32d0
        char pad_1[0x11a1028];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_2[0x20be30];
        unsigned int TypeDescriptorRva; // 0x8980128
        char pad_3[0x987758];
        unsigned __int64 Creator; // 0x9307880
    }; // sizeof = 9307888

    struct VoiceChatInternal {
        char pad_0[0x76966e0];
        unsigned int VTableRva; // 0x76966e0
        char pad_1[0x110e018];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x237f30];
        unsigned int TypeDescriptorRva; // 0x89dc628
        char pad_3[0xa720d8];
        unsigned __int64 Creator; // 0x944e700
    }; // sizeof = 944e708

    struct VoiceChatService {
        char pad_0[0x1ec];
        bool EnableDefaultVoice; // 0x1ec
        char pad_1[0x1];
        bool UseNewAudioApi; // 0x1ed
        char pad_2[0x1];
        bool UseNewControlPaths; // 0x1ee
        char pad_3[0x1];
        bool UseNewJoinFlow; // 0x1ef
        char pad_4[0x1];
        bool UseStreamSwitching; // 0x1f0
        char pad_5[0x1];
        bool VoiceChatEnabledForPlaceOnRcc; // 0x1f1
        char pad_6[0x1];
        bool VoiceChatEnabledForUniverseOnRcc; // 0x1f2
        char pad_7[0x76959b6];
        unsigned int VTableRva; // 0x7695ba8
        char pad_8[0x110eb50];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_9[0x236f78];
        unsigned int TypeDescriptorRva; // 0x89db670
        char pad_10[0x92bb20];
        unsigned __int64 Creator; // 0x9307190
    }; // sizeof = 9307198

    struct WebViewService {
        char pad_0[0x7629bf8];
        unsigned int VTableRva; // 0x7629bf8
        char pad_1[0x117ab00];
        unsigned int BaseClassRva; // 0x87a46f8
        char pad_2[0x1fa140];
        unsigned int TypeDescriptorRva; // 0x899e838
        char pad_3[0x9b05d8];
        unsigned __int64 Creator; // 0x934ee10
    }; // sizeof = 934ee18

    struct Weld {
        char pad_0[0x100];
        unsigned __int64 Part0; // 0x100
        char pad_1[0x10];
        unsigned __int64 Part1; // 0x110
        char pad_2[0x74703f8];
        unsigned int VTableRva; // 0x7470508
        char pad_3[0x1385328];
        unsigned int TypeDescriptorRva; // 0x87f5830
        char pad_4[0x4f8];
        unsigned int BaseClassRva; // 0x87f5d28
        char pad_5[0xaf40f8];
        unsigned __int64 Creator; // 0x92e9e20
    }; // sizeof = 92e9e28

    struct WeldConstraint {
        char pad_0[0xa0];
        unsigned __int64 Part0; // 0xa0
        char pad_1[0x10];
        unsigned __int64 Part1; // 0xb0
        char pad_2[0x74529d8];
        unsigned int VTableRva; // 0x7452a88
        char pad_3[0x1321870];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x7e4d0];
        unsigned int TypeDescriptorRva; // 0x87f27c8
        char pad_5[0xaf78a8];
        unsigned __int64 Creator; // 0x92ea070
    }; // sizeof = 92ea078

    struct WindowInputState {
        char pad_0[0x40];
        bool CapsLock; // 0x40
        char pad_1[0x8];
        unsigned __int64 CurrentTextBox; // 0x48
    }; // sizeof = 50

    struct Wire {
        char pad_0[0xa0];
        unknown SourceName; // 0xa0
        char pad_1[0x20];
        unknown TargetName; // 0xc0
        char pad_2[0x76389d8];
        unsigned int VTableRva; // 0x7638a98
        char pad_3[0x113b860];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x22c410];
        unsigned int TypeDescriptorRva; // 0x89a0708
        char pad_5[0x965a08];
        unsigned __int64 Creator; // 0x9306110
    }; // sizeof = 9306118

    struct WireframeHandleAdornment {
        char pad_0[0x198];
        Vector3 Scale; // 0x198
        char pad_1[0x4];
        unknown Thickness; // 0x19c
        char pad_2[0x75ce54c];
        unsigned int VTableRva; // 0x75ce6e8
        char pad_3[0x13b0540];
        unsigned int TypeDescriptorRva; // 0x897ec28
        char pad_4[0x500];
        unsigned int BaseClassRva; // 0x897f128
        char pad_5[0x987288];
        unsigned __int64 Creator; // 0x93063b0
    }; // sizeof = 93063b8

    struct Workspace {
        char pad_0[0x430];
        unsigned __int64 World; // 0x430
        char pad_1[0xa0];
        unsigned __int64 CurrentCamera; // 0x4d0
        char pad_2[0x20];
        double DistributedGameTime; // 0x4f0
        char pad_3[0x538];
        float ReadOnlyGravity; // 0xa28
        char pad_4[0x7608900];
        unsigned int VTableRva; // 0x7609328
        char pad_5[0x11e91b0];
        unsigned int BaseClassRva; // 0x87f24d8
        char pad_6[0x19d100];
        unsigned int TypeDescriptorRva; // 0x898f5d8
    }; // sizeof = 898f5e0

    struct World {
        char pad_0[0x28c];
        float FallenPartsDestroyHeight; // 0x28c
        char pad_1[0xc];
        float Gravity; // 0x298
        char pad_2[0x660];
        float worldStepsPerSec; // 0x8f8
    }; // sizeof = 900

    struct WorldModel {
        char pad_0[0x7452460];
        unsigned int VTableRva; // 0x7452460
        char pad_1[0x13a0078];
        unsigned int BaseClassRva; // 0x87f24d8
        char pad_2[0x2c8];
        unsigned int TypeDescriptorRva; // 0x87f27a0
        char pad_3[0xaf7430];
        unsigned __int64 Creator; // 0x92e9bd0
    }; // sizeof = 92e9bd8

    struct WorldRoot {
        char pad_0[0xa0];
        unsigned __int64 VbPtr; // 0xa0
        char pad_1[0x10];
        unsigned __int64 RaycastBoundFn; // 0xb0
        char pad_2[0x7451980];
        unsigned int VTableRva; // 0x7451a30
        char pad_3[0x13a0aa8];
        unsigned int TypeDescriptorRva; // 0x87f24d8
        char pad_4[0x98];
        unsigned int BaseClassRva; // 0x87f2570
        char pad_5[0x2defc0];
        unsigned __int64 RaycastBoundDesc; // 0x8ad1530
    }; // sizeof = 8ad1538

    struct WrapContentProvider {
        char pad_0[0x754cc48];
        unsigned int VTableRva; // 0x754cc48
        char pad_1[0x139bc60];
        unsigned int BaseClassRva; // 0x88e88a8
        char pad_2[0x37eb0];
        unsigned int TypeDescriptorRva; // 0x8920758
        char pad_3[0xa2e468];
        unsigned __int64 Creator; // 0x934ebc0
    }; // sizeof = 934ebc8

    struct WrapLayer {
        char pad_0[0x2a8];
        unknown NonUniformScaleContent; // 0x2a8
        char pad_1[0x30];
        unknown ReferenceMeshContent; // 0x2d8
        char pad_2[0x30];
        unknown RotateUniformScaleContent; // 0x308
        char pad_3[0xc0];
        unknown ReferenceOrigin; // 0x3c8
        char pad_4[0x30];
        Color3 Color; // 0x3f8
        char pad_5[0xc];
        Vector3 MaxSize; // 0x404
        char pad_6[0xc];
        Vector3 Offset; // 0x410
        char pad_7[0x14];
        unknown Order; // 0x424
        char pad_8[0x4];
        unknown Puffiness; // 0x428
        char pad_9[0x4];
        unknown ShrinkFactor; // 0x42c
        char pad_10[0x4];
        unknown TargetShaping; // 0x430
        char pad_11[0x4];
        bool Enabled; // 0x434
        char pad_12[0x754baac];
        unsigned int VTableRva; // 0x754bee0
        char pad_13[0x13d2dd8];
        unsigned int BaseClassRva; // 0x891ecb8
        char pad_14[0x18f8];
        unsigned int TypeDescriptorRva; // 0x89205b0
        char pad_15[0xa2e170];
        unsigned __int64 Creator; // 0x934e720
    }; // sizeof = 934e728

    struct WrapTarget {
        char pad_0[0x2a8];
        Color3 Color; // 0x2a8
        char pad_1[0x10];
        unknown Stiffness; // 0x2b8
        char pad_2[0x754b478];
        unsigned int VTableRva; // 0x754b730
        char pad_3[0x13d3588];
        unsigned int BaseClassRva; // 0x891ecb8
        char pad_4[0x16b8];
        unsigned int TypeDescriptorRva; // 0x8920370
        char pad_5[0xa2e140];
        unsigned __int64 Creator; // 0x934e4b0
    }; // sizeof = 934e4b8

    struct WrapTextureTransfer {
        char pad_0[0xc8];
        Vector2 UVMaxBound; // 0xc8
        char pad_1[0x8];
        Vector2 UVMinBound; // 0xd0
        char pad_2[0x754b000];
        unsigned int VTableRva; // 0x754b0d0
        char pad_3[0x1229228];
        unsigned int BaseClassRva; // 0x87742f8
        char pad_4[0x1abf70];
        unsigned int TypeDescriptorRva; // 0x8920268
        char pad_5[0xa2dff8];
        unsigned __int64 Creator; // 0x934e260
    }; // sizeof = 934e268

    struct btConvexHullShape {
        char pad_0[0x20];
        unsigned int PointCount; // 0x20
        char pad_1[0x8];
        unsigned __int64 Points; // 0x28
    }; // sizeof = 30

    struct btGImpactCompoundShape {
        char pad_0[0x30];
        unsigned __int64 HullsBegin; // 0x30
        char pad_1[0x8];
        unsigned __int64 HullsEnd; // 0x38
        char pad_2[0x48];
        unsigned __int64 HullStride; // 0x80
    }; // sizeof = 88

    struct global_State {
        char pad_0[0x1e8];
        unsigned __int64 mainthread; // 0x1e8
    }; // sizeof = 1f0

    struct lua_State {
        unsigned char Tt; // 0x0
        char pad_0[0x18];
        unsigned __int64 Top; // 0x18
        char pad_1[0x8];
        unsigned __int64 Global; // 0x20
        char pad_2[0x10];
        unsigned __int64 Base; // 0x30
        char pad_3[0x8];
        unsigned __int64 Stack; // 0x38
        char pad_4[0x38];
        unsigned __int64 Ci; // 0x70
    }; // sizeof = 78

}
