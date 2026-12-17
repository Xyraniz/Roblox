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
/*  Roblox Version  : version-dd5930ab197f4590
/*  Dumper Version  : 2.5.1
/*  Dumped At       : 23:25 15/12/2026 (GMT)
/*  Total Offsets   : 3648
/* -------------------------------------------------------------
/*  by servyy <3                                                
/* =============================================================
*/

#include <cstdint>
#include <string>

namespace Structs {
    inline std::string ClientVersion = "version-dd5930ab197f4590";

    struct Accessory {
        char pad_0[0x75c8798];
        unsigned int VTableRva; // 0x75c8798
        char pad_1[0x13b5c88];
        unsigned int BaseClassRva; // 0x897e420
        char pad_2[0x80];
        unsigned int TypeDescriptorRva; // 0x897e4a0
        char pad_3[0x1249c00];
        unsigned __int64 Creator; // 0x9bc80a0
    }; // sizeof = 9bc80a8

    struct AccessoryDescription {
        char pad_0[0xa8];
        int AssetId; // 0xa8
        char pad_1[0x34];
        unknown Puffiness; // 0xdc
        char pad_2[0x4];
        bool IsLayered; // 0xe0
        char pad_3[0x7557948];
        unsigned int VTableRva; // 0x7557a28
        char pad_4[0x121c950];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x1ae470];
        unsigned int TypeDescriptorRva; // 0x89227e8
        char pad_6[0x12cb128];
        unsigned __int64 Creator; // 0x9bed910
    }; // sizeof = 9bed918

    struct Accoutrement {
        char pad_0[0xa0];
        unknown AttachmentPoint; // 0xa0
        char pad_1[0x30];
        unknown BackendAccoutrementState; // 0xd0
        char pad_2[0x75c8a00];
        unsigned int VTableRva; // 0x75c8ad0
        char pad_3[0x11ab8a8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x20a0a8];
        unsigned int TypeDescriptorRva; // 0x897e420
        char pad_5[0x1249a30];
        unsigned __int64 Creator; // 0x9bc7e50
    }; // sizeof = 9bc7e58

    struct AchievementService {
        char pad_0[0x75ff370];
        unsigned int VTableRva; // 0x75ff370
        char pad_1[0x11a53a8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e56c0];
        unsigned int TypeDescriptorRva; // 0x8989dd8
        char pad_3[0x12638e8];
        unsigned __int64 Creator; // 0x9bed6c0
    }; // sizeof = 9bed6c8

    struct AdPlacement {
        char pad_0[0x118];
        int PlacementId; // 0x118
        char pad_1[0xc];
        bool Visible; // 0x124
        char pad_2[0x7515b14];
        unsigned int VTableRva; // 0x7515c38
        char pad_3[0x125e740];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x170fc8];
        unsigned int TypeDescriptorRva; // 0x88e5340
        char pad_5[0x1309940];
        unsigned __int64 Creator; // 0x9beec80
    }; // sizeof = 9beec88

    struct AdService {
        char pad_0[0x75153e8];
        unsigned int VTableRva; // 0x75153e8
        char pad_1[0x128f330];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1409c8];
        unsigned int TypeDescriptorRva; // 0x88e50e0
        char pad_3[0x1309700];
        unsigned __int64 Creator; // 0x9bee7e0
    }; // sizeof = 9bee7e8

    struct AirController {
        char pad_0[0xc8];
        Vector3 LinearImpulse; // 0xc8
        char pad_1[0x10];
        unknown BalanceSpeed; // 0xd8
        char pad_2[0x4];
        unknown MoveMaxForce; // 0xdc
        char pad_3[0x4];
        unknown TurnMaxTorque; // 0xe0
        char pad_4[0x4];
        unknown TurnSpeedFactor; // 0xe4
        char pad_5[0x4];
        bool MaintainAngularMomentum; // 0xe8
        char pad_6[0x1];
        bool MaintainLinearMomentum; // 0xe9
        char pad_7[0x747b9df];
        unsigned int VTableRva; // 0x747bac8
        char pad_8[0x1377bc0];
        unsigned int BaseClassRva; // 0x87f3688
        char pad_9[0x3fe0];
        unsigned int TypeDescriptorRva; // 0x87f7668
        char pad_10[0x13847f8];
        unsigned __int64 Creator; // 0x9b7be60
    }; // sizeof = 9b7be68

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
        char pad_7[0x747b132];
        unsigned int VTableRva; // 0x747b2d0
        char pad_8[0x1377ee0];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_9[0x43b8];
        unsigned int TypeDescriptorRva; // 0x87f7568
        char pad_10[0x13846a8];
        unsigned __int64 Creator; // 0x9b7bc10
    }; // sizeof = 9b7bc18

    struct AlignPosition {
        char pad_0[0x158];
        Vector3 MaxAxesForce; // 0x158
        char pad_1[0x20];
        unknown MaxForce; // 0x178
        char pad_2[0x4];
        unknown MaxVelocity; // 0x17c
        char pad_3[0x8];
        unknown Responsiveness; // 0x184
        char pad_4[0x5];
        bool ReactionForceEnabled; // 0x189
        char pad_5[0x747aa6f];
        unsigned int VTableRva; // 0x747abf8
        char pad_6[0x13785b8];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_7[0x4340];
        unsigned int TypeDescriptorRva; // 0x87f74f0
        char pad_8[0x13844d0];
        unsigned __int64 Creator; // 0x9b7b9c0
    }; // sizeof = 9b7b9c8

    struct Alloc {
        char pad_0[0x752510];
        unsigned __int64 Malloc; // 0x752510
        char pad_1[0x47ce890];
        unsigned __int64 Free; // 0x4f20da0
        char pad_2[0x4d14700];
        unsigned __int64 DefaultArena; // 0x9c354a0
    }; // sizeof = 9c354a8

    struct AnalyticsService {
        char pad_0[0x761ba00];
        unsigned int VTableRva; // 0x761ba00
        char pad_1[0x1188d18];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f5e38];
        unsigned int TypeDescriptorRva; // 0x899a550
        char pad_3[0x122d460];
        unsigned __int64 Creator; // 0x9bc79b0
    }; // sizeof = 9bc79b8

    struct AngularVelocity {
        char pad_0[0x158];
        Vector3 AngularVelocity; // 0x158
        char pad_1[0x14];
        bool ReactionTorqueEnabled; // 0x16c
        char pad_2[0x7479f4c];
        unsigned int VTableRva; // 0x747a0b8
        char pad_3[0x13790f8];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_4[0x4228];
        unsigned int TypeDescriptorRva; // 0x87f73d8
        char pad_5[0x1384398];
        unsigned __int64 Creator; // 0x9b7b770
    }; // sizeof = 9b7b778

    struct Animation {
        char pad_0[0x75455d0];
        unsigned int VTableRva; // 0x75455d0
        char pad_1[0x122eda8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1a94b8];
        unsigned int TypeDescriptorRva; // 0x891d830
        char pad_3[0x1241ad0];
        unsigned __int64 Creator; // 0x9b5f300
    }; // sizeof = 9b5f308

    struct AnimationClip {
        char pad_0[0x740a3a0];
        unsigned int VTableRva; // 0x740a3a0
        char pad_1[0x1369fd8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x282a0];
        unsigned int TypeDescriptorRva; // 0x879c618
    }; // sizeof = 879c620

    struct AnimationClipProvider {
        char pad_0[0x7546128];
        unsigned int VTableRva; // 0x7546128
        char pad_1[0x125e5f0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x179600];
        unsigned int TypeDescriptorRva; // 0x891dd18
    }; // sizeof = 891dd20

    struct AnimationConstraint {
        char pad_0[0x15c];
        unknown AngularStrength; // 0x15c
        char pad_1[0x4];
        unknown LinearDamping; // 0x160
        char pad_2[0x8];
        unknown MaxForce; // 0x168
        char pad_3[0x4];
        unknown MaxTorque; // 0x16c
        char pad_4[0x4];
        bool EnableSkinning; // 0x170
        char pad_5[0x1];
        bool IsKinematic; // 0x171
        char pad_6[0x748acbf];
        unsigned int VTableRva; // 0x748ae30
        char pad_7[0x1368380];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_8[0x1ba88];
        unsigned int TypeDescriptorRva; // 0x880ec38
        char pad_9[0x13de7e8];
        unsigned __int64 Creator; // 0x9bed420
    }; // sizeof = 9bed428

    struct AnimationPlayer {
        char pad_0[0x142];
        bool IsActive; // 0x142
        char pad_1[0x7561926];
        unsigned int VTableRva; // 0x7561a68
        char pad_2[0x1212910];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x1b8428];
        unsigned int TypeDescriptorRva; // 0x892c7a0
        char pad_4[0x12e0a20];
        unsigned __int64 Creator; // 0x9c0d1c0
    }; // sizeof = 9c0d1c8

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
        char pad_2[0x10];
        unknown AnimTrackPlayState10; // 0xf8
        char pad_3[0x10];
        unknown AnimTrackPlayState11; // 0x108
        char pad_4[0x10];
        unknown AnimTrackPlayState12; // 0x118
        char pad_5[0x10];
        unknown AnimTrackPlayState13; // 0x128
        char pad_6[0x10];
        unknown AnimTrackPlayState14; // 0x138
        char pad_7[0x10];
        unknown AnimTrackPlayState15; // 0x148
        char pad_8[0x10];
        unknown AnimTrackPlayState2; // 0x158
        char pad_9[0x10];
        unknown AnimTrackPlayState3; // 0x168
        char pad_10[0x10];
        unknown AnimTrackPlayState4; // 0x178
        char pad_11[0x10];
        unknown AnimTrackPlayState5; // 0x188
        char pad_12[0x10];
        unknown AnimTrackPlayState6; // 0x198
        char pad_13[0x10];
        unknown AnimTrackPlayState7; // 0x1a8
        char pad_14[0x10];
        unknown AnimTrackPlayState8; // 0x1b8
        char pad_15[0x10];
        unknown AnimTrackPlayState9; // 0x1c8
        char pad_16[0x10];
        unknown AnimTrackWeight0; // 0x1d8
        char pad_17[0x10];
        unknown AnimTrackWeight1; // 0x1e8
        char pad_18[0x10];
        unknown AnimTrackWeight10; // 0x1f8
        char pad_19[0x10];
        unknown AnimTrackWeight11; // 0x208
        char pad_20[0x10];
        unknown AnimTrackWeight12; // 0x218
        char pad_21[0x10];
        unknown AnimTrackWeight13; // 0x228
        char pad_22[0x10];
        unknown AnimTrackWeight14; // 0x238
        char pad_23[0x10];
        unknown AnimTrackWeight15; // 0x248
        char pad_24[0x10];
        unknown AnimTrackWeight2; // 0x258
        char pad_25[0x10];
        unknown AnimTrackWeight3; // 0x268
        char pad_26[0x10];
        unknown AnimTrackWeight4; // 0x278
        char pad_27[0x10];
        unknown AnimTrackWeight5; // 0x288
        char pad_28[0x10];
        unknown AnimTrackWeight6; // 0x298
        char pad_29[0x10];
        unknown AnimTrackWeight7; // 0x2a8
        char pad_30[0x10];
        unknown AnimTrackWeight8; // 0x2b8
        char pad_31[0x10];
        unknown AnimTrackWeight9; // 0x2c8
        char pad_32[0x10];
        int AnimationId0; // 0x2d8
        char pad_33[0x8];
        int AnimationId1; // 0x2e0
        char pad_34[0x8];
        int AnimationId10; // 0x2e8
        char pad_35[0x8];
        int AnimationId11; // 0x2f0
        char pad_36[0x8];
        int AnimationId12; // 0x2f8
        char pad_37[0x8];
        int AnimationId13; // 0x300
        char pad_38[0x8];
        int AnimationId14; // 0x308
        char pad_39[0x8];
        int AnimationId15; // 0x310
        char pad_40[0x8];
        int AnimationId2; // 0x318
        char pad_41[0x8];
        int AnimationId3; // 0x320
        char pad_42[0x8];
        int AnimationId4; // 0x328
        char pad_43[0x8];
        int AnimationId5; // 0x330
        char pad_44[0x8];
        int AnimationId6; // 0x338
        char pad_45[0x8];
        int AnimationId7; // 0x340
        char pad_46[0x8];
        int AnimationId8; // 0x348
        char pad_47[0x8];
        int AnimationId9; // 0x350
        char pad_48[0x8];
        unknown RootMotion; // 0x358
        char pad_49[0x30];
        unknown RootMotionWeight; // 0x388
        char pad_50[0x4];
        unknown AnimTrackMetadata0; // 0x38c
        char pad_51[0x4];
        unknown AnimTrackMetadata1; // 0x390
        char pad_52[0x4];
        unknown AnimTrackMetadata10; // 0x394
        char pad_53[0x4];
        unknown AnimTrackMetadata11; // 0x398
        char pad_54[0x4];
        unknown AnimTrackMetadata12; // 0x39c
        char pad_55[0x4];
        unknown AnimTrackMetadata13; // 0x3a0
        char pad_56[0x4];
        unknown AnimTrackMetadata14; // 0x3a4
        char pad_57[0x4];
        unknown AnimTrackMetadata15; // 0x3a8
        char pad_58[0x4];
        unknown AnimTrackMetadata2; // 0x3ac
        char pad_59[0x4];
        unknown AnimTrackMetadata3; // 0x3b0
        char pad_60[0x4];
        unknown AnimTrackMetadata4; // 0x3b4
        char pad_61[0x4];
        unknown AnimTrackMetadata5; // 0x3b8
        char pad_62[0x4];
        unknown AnimTrackMetadata6; // 0x3bc
        char pad_63[0x4];
        unknown AnimTrackMetadata7; // 0x3c0
        char pad_64[0x4];
        unknown AnimTrackMetadata8; // 0x3c4
        char pad_65[0x4];
        unknown AnimTrackMetadata9; // 0x3c8
        char pad_66[0x4];
        bool PreferLodEnabled; // 0x3cc
        char pad_67[0x574];
        unsigned __int64 ActiveAnimations; // 0x940
        char pad_68[0x7543400];
        unsigned int VTableRva; // 0x7543d40
        char pad_69[0x1230638];
        unsigned int BaseClassRva; // 0x8774378
        char pad_70[0x1a8a48];
        unsigned int TypeDescriptorRva; // 0x891cdc0
        char pad_71[0x1241660];
        unsigned __int64 Creator; // 0x9b5e420
    }; // sizeof = 9b5e428

    struct AppLifecycleObserverService {
        char pad_0[0x767a5f8];
        unsigned int VTableRva; // 0x767a5f8
        char pad_1[0x112a120];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x21cdf0];
        unsigned int TypeDescriptorRva; // 0x89c1508
        char pad_3[0x122b828];
        unsigned __int64 Creator; // 0x9becd30
    }; // sizeof = 9becd38

    struct AppStorageService {
        char pad_0[0x764b238];
        unsigned int VTableRva; // 0x764b238
        char pad_1[0x1358c40];
        unsigned int BaseClassRva; // 0x89a3e78
        char pad_2[0x1db0];
        unsigned int TypeDescriptorRva; // 0x89a5c28
    }; // sizeof = 89a5c30

    struct AppUpdateService {
        char pad_0[0x75fbad8];
        unsigned int VTableRva; // 0x75fbad8
        char pad_1[0x11a8c40];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e4d38];
        unsigned int TypeDescriptorRva; // 0x8989450
        char pad_3[0x1228520];
        unsigned __int64 Creator; // 0x9bb1970
    }; // sizeof = 9bb1978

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
        char pad_5[0x75fb394];
        unsigned int VTableRva; // 0x75fb4b0
        char pad_6[0x138b7c0];
        unsigned int BaseClassRva; // 0x8986c70
        char pad_7[0x2730];
        unsigned int TypeDescriptorRva; // 0x89893a0
        char pad_8[0x1228380];
        unsigned __int64 Creator; // 0x9bb1720
    }; // sizeof = 9bb1728

    struct AssetService {
        char pad_0[0x7605ed0];
        unsigned int VTableRva; // 0x7605ed0
        char pad_1[0x119e848];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e9ab0];
        unsigned int TypeDescriptorRva; // 0x898e1c8
    }; // sizeof = 898e1d0

    struct Atmosphere {
        char pad_0[0x31];
        float Glare; // 0x31
        char pad_1[0x6f];
        Color3 Color; // 0xa0
        char pad_2[0xc];
        Color3 Decay; // 0xac
        char pad_3[0xc];
        float Density; // 0xb8
        char pad_4[0x8];
        float Haze; // 0xc0
        char pad_5[0x4];
        float Offset; // 0xc4
        char pad_6[0x4];
        unknown StartDistance; // 0xc8
        char pad_7[0x75fade8];
        unsigned int VTableRva; // 0x75faeb0
        char pad_8[0x11794c8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_9[0x214ce8];
        unsigned int TypeDescriptorRva; // 0x8989060
        char pad_10[0x1228470];
        unsigned __int64 Creator; // 0x9bb14d0
    }; // sizeof = 9bb14d8

    struct Attachment {
        char pad_0[0xa0];
        Vector3 Axis; // 0xa0
        char pad_1[0xc];
        Vector3 Position; // 0xac
        char pad_2[0x74795bc];
        unsigned int VTableRva; // 0x7479668
        char pad_3[0x12fad10];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x82fa8];
        unsigned int TypeDescriptorRva; // 0x87f7320
        char pad_5[0x1383fb0];
        unsigned __int64 Creator; // 0x9b7b2d0
    }; // sizeof = 9b7b2d8

    struct AudioAnalyzer {
        char pad_0[0x7668048];
        unsigned int VTableRva; // 0x7668048
        char pad_1[0x110c330];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x23e0b8];
        unsigned int TypeDescriptorRva; // 0x89b2430
        char pad_3[0x121fc20];
        unsigned __int64 Creator; // 0x9bd2050
    }; // sizeof = 9bd2058

    struct AudioChorus {
        char pad_0[0x124];
        unknown Mix; // 0x124
        char pad_1[0x4];
        unknown Rate; // 0x128
        char pad_2[0x4];
        bool Bypass; // 0x12c
        char pad_3[0x7666c94];
        unsigned int VTableRva; // 0x7666dc0
        char pad_4[0x110d5b8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x23dbb8];
        unsigned int TypeDescriptorRva; // 0x89b1f30
        char pad_6[0x121fa30];
        unsigned __int64 Creator; // 0x9bd1960
    }; // sizeof = 9bd1968

    struct AudioCompressor {
        char pad_0[0x124];
        unknown MakeupGain; // 0x124
        char pad_1[0x4];
        unknown Ratio; // 0x128
        char pad_2[0x8];
        unknown Threshold; // 0x130
        char pad_3[0x4];
        bool Bypass; // 0x134
        char pad_4[0x766646c];
        unsigned int VTableRva; // 0x76665a0
        char pad_5[0x110ddd8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_6[0x23db18];
        unsigned int TypeDescriptorRva; // 0x89b1e90
        char pad_7[0x121f880];
        unsigned __int64 Creator; // 0x9bd1710
    }; // sizeof = 9bd1718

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
        char pad_5[0x76657d2];
        unsigned int VTableRva; // 0x7665938
        char pad_6[0x110ea40];
        unsigned int BaseClassRva; // 0x8774378
        char pad_7[0x23d8f8];
        unsigned int TypeDescriptorRva; // 0x89b1c70
        char pad_8[0x121f800];
        unsigned __int64 Creator; // 0x9bd1470
        char pad_9[0x1e2309b3];
        bool GainControl; // 0x27e01e23
    }; // sizeof = 27e01e2b

    struct AudioDeviceOutput {
        char pad_0[0x7665510];
        unsigned int VTableRva; // 0x7665510
        char pad_1[0x110ee68];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x23d298];
        unsigned int TypeDescriptorRva; // 0x89b1610
        char pad_3[0x121fbc0];
        unsigned __int64 Creator; // 0x9bd11d0
    }; // sizeof = 9bd11d8

    struct AudioDistortion {
        char pad_0[0x7664f00];
        unsigned int VTableRva; // 0x7664f00
        char pad_1[0x110f478];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x23d078];
        unsigned int TypeDescriptorRva; // 0x89b13f0
        char pad_3[0x121fb90];
        unsigned __int64 Creator; // 0x9bd0f80
    }; // sizeof = 9bd0f88

    struct AudioEcho {
        char pad_0[0x124];
        unknown DryLevel; // 0x124
        char pad_1[0x4];
        unknown Feedback; // 0x128
        char pad_2[0x8];
        unknown WetLevel; // 0x130
        char pad_3[0x4];
        bool Bypass; // 0x134
        char pad_4[0x76647dc];
        unsigned int VTableRva; // 0x7664910
        char pad_5[0x110fa68];
        unsigned int BaseClassRva; // 0x8774378
        char pad_6[0x23cfe0];
        unsigned int TypeDescriptorRva; // 0x89b1358
        char pad_7[0x121f9d8];
        unsigned __int64 Creator; // 0x9bd0d30
    }; // sizeof = 9bd0d38

    struct AudioEmitter {
        char pad_0[0x138];
        unknown AudioInteractionGroup; // 0x138
        char pad_1[0x30];
        bool AcousticSimulationEnabled; // 0x168
        char pad_2[0x7663940];
        unsigned int VTableRva; // 0x7663aa8
        char pad_3[0x11108d0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x23cd48];
        unsigned int TypeDescriptorRva; // 0x89b10c0
        char pad_5[0x121f9b0];
        unsigned __int64 Creator; // 0x9bd0a70
    }; // sizeof = 9bd0a78

    struct AudioEqualizer {
        char pad_0[0x120];
        unknown MidRange; // 0x120
        char pad_1[0x8];
        unknown HighGain; // 0x128
        char pad_2[0x8];
        unknown MidGain; // 0x130
        char pad_3[0x4];
        bool Bypass; // 0x134
        char pad_4[0x766364c];
        unsigned int VTableRva; // 0x7663780
        char pad_5[0x1110bf8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_6[0x23c8c0];
        unsigned int TypeDescriptorRva; // 0x89b0c38
        char pad_7[0x121fbe8];
        unsigned __int64 Creator; // 0x9bd0820
    }; // sizeof = 9bd0828

    struct AudioFader {
        char pad_0[0x7663140];
        unsigned int VTableRva; // 0x7663140
        char pad_1[0x1111238];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x23c6b0];
        unsigned int TypeDescriptorRva; // 0x89b0a28
        char pad_3[0x121fba8];
        unsigned __int64 Creator; // 0x9bd05d0
    }; // sizeof = 9bd05d8

    struct AudioFilter {
        char pad_0[0x124];
        unknown Frequency; // 0x124
        char pad_1[0x4];
        unknown Gain; // 0x128
        char pad_2[0x8];
        bool Bypass; // 0x130
        char pad_3[0x76629e8];
        unsigned int VTableRva; // 0x7662b18
        char pad_4[0x1111860];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x23c560];
        unsigned int TypeDescriptorRva; // 0x89b08d8
        char pad_6[0x121faa8];
        unsigned __int64 Creator; // 0x9bd0380
    }; // sizeof = 9bd0388

    struct AudioFlanger {
        char pad_0[0x124];
        unknown Mix; // 0x124
        char pad_1[0x4];
        unknown Rate; // 0x128
        char pad_2[0x4];
        bool Bypass; // 0x12c
        char pad_3[0x7662364];
        unsigned int VTableRva; // 0x7662490
        char pad_4[0x1111ee8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x23c408];
        unsigned int TypeDescriptorRva; // 0x89b0780
        char pad_6[0x121f9b0];
        unsigned __int64 Creator; // 0x9bd0130
    }; // sizeof = 9bd0138

    struct AudioFocusService {
        char pad_0[0x76b7c58];
        unsigned int VTableRva; // 0x76b7c58
        char pad_1[0x10ecac0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x265368];
        unsigned int TypeDescriptorRva; // 0x8a09a80
        char pad_3[0x12cd450];
        unsigned __int64 Creator; // 0x9cd6ed0
    }; // sizeof = 9cd6ed8

    struct AudioGate {
        char pad_0[0x120];
        unknown Threshold; // 0x120
        char pad_1[0x8];
        unknown Attack; // 0x128
        char pad_2[0x8];
        bool Bypass; // 0x130
        char pad_3[0x7661cd8];
        unsigned int VTableRva; // 0x7661e08
        char pad_4[0x1112570];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x23c2b0];
        unsigned int TypeDescriptorRva; // 0x89b0628
        char pad_6[0x121f8b8];
        unsigned __int64 Creator; // 0x9bcfee0
    }; // sizeof = 9bcfee8

    struct AudioLimiter {
        char pad_0[0x124];
        unknown Release; // 0x124
        char pad_1[0x4];
        bool Bypass; // 0x128
        char pad_2[0x76614f8];
        unsigned int VTableRva; // 0x7661620
        char pad_3[0x1112d58];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x23c0e8];
        unsigned int TypeDescriptorRva; // 0x89b0460
        char pad_5[0x121f830];
        unsigned __int64 Creator; // 0x9bcfc90
    }; // sizeof = 9bcfc98

    struct AudioListener {
        char pad_0[0x138];
        unknown AudioInteractionGroup; // 0x138
        char pad_1[0x7660fe0];
        unsigned int VTableRva; // 0x7661118
        char pad_2[0x1113260];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x23bf88];
        unsigned int TypeDescriptorRva; // 0x89b0300
        char pad_4[0x121f6c0];
        unsigned __int64 Creator; // 0x9bcf9c0
    }; // sizeof = 9bcf9c8

    struct AudioPitchShifter {
        char pad_0[0x128];
        bool Bypass; // 0x128
        char pad_1[0x7660668];
        unsigned int VTableRva; // 0x7660790
        char pad_2[0x1113be8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x23baf8];
        unsigned int TypeDescriptorRva; // 0x89afe70
        char pad_4[0x121f900];
        unsigned __int64 Creator; // 0x9bcf770
    }; // sizeof = 9bcf778

    struct AudioPlayer {
        char pad_0[0x138];
        string Asset; // 0x138
        char pad_1[0x8];
        unknown LoopRegion; // 0x140
        char pad_2[0x14];
        unknown Volume; // 0x154
        char pad_3[0x5];
        bool AutoPlay; // 0x159
        char pad_4[0x765ff47];
        unsigned int VTableRva; // 0x76600a0
        char pad_5[0x11142d8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_6[0x23b8d8];
        unsigned int TypeDescriptorRva; // 0x89afc50
        char pad_7[0x121f8b0];
        unsigned __int64 Creator; // 0x9bcf500
    }; // sizeof = 9bcf508

    struct AudioRecorder {
        char pad_0[0x765f688];
        unsigned int VTableRva; // 0x765f688
        char pad_1[0x1114cf0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x23b5d8];
        unsigned int TypeDescriptorRva; // 0x89af950
        char pad_3[0x121f960];
        unsigned __int64 Creator; // 0x9bcf2b0
    }; // sizeof = 9bcf2b8

    struct AudioReverb {
        char pad_0[0x124];
        unknown DecayTime; // 0x124
        char pad_1[0x4];
        unknown Density; // 0x128
        char pad_2[0x8];
        unknown DryLevel; // 0x130
        char pad_3[0x4];
        unknown EarlyDelayTime; // 0x134
        char pad_4[0x8];
        unknown LateDelayTime; // 0x13c
        char pad_5[0x4];
        unknown LowShelfFrequency; // 0x140
        char pad_6[0x8];
        unknown ReferenceFrequency; // 0x148
        char pad_7[0x4];
        unknown WetLevel; // 0x14c
        char pad_8[0x765ef94];
        unsigned int VTableRva; // 0x765f0e0
        char pad_9[0x1115298];
        unsigned int BaseClassRva; // 0x8774378
        char pad_10[0x23b540];
        unsigned int TypeDescriptorRva; // 0x89af8b8
        char pad_11[0x121f7a8];
        unsigned __int64 Creator; // 0x9bcf060
    }; // sizeof = 9bcf068

    struct AudioSpeechToText {
        char pad_0[0x765e810];
        unsigned int VTableRva; // 0x765e810
        char pad_1[0x1115b68];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x23af08];
        unsigned int TypeDescriptorRva; // 0x89af280
        char pad_3[0x121fb90];
        unsigned __int64 Creator; // 0x9bcee10
    }; // sizeof = 9bcee18

    struct AudioStreamReader {
        char pad_0[0x120];
        unknown SampleRate; // 0x120
        char pad_1[0x765e020];
        unsigned int VTableRva; // 0x765e140
        char pad_2[0x1116238];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x23aa78];
        unsigned int TypeDescriptorRva; // 0x89aedf0
        char pad_4[0x121fdd0];
        unsigned __int64 Creator; // 0x9bcebc0
    }; // sizeof = 9bcebc8

    struct AudioStreamWriter {
        char pad_0[0x120];
        unknown SampleRate; // 0x120
        char pad_1[0x765d6b0];
        unsigned int VTableRva; // 0x765d7d0
        char pad_2[0x1116ba8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x23a980];
        unsigned int TypeDescriptorRva; // 0x89aecf8
        char pad_4[0x121fc78];
        unsigned __int64 Creator; // 0x9bce970
    }; // sizeof = 9bce978

    struct AudioTextToSpeech {
        char pad_0[0x16c];
        unknown PlaybackSpeed; // 0x16c
        char pad_1[0xc];
        bool AutoLocalize; // 0x178
        char pad_2[0x765d2d8];
        unsigned int VTableRva; // 0x765d450
        char pad_3[0x1116f28];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x23a718];
        unsigned int TypeDescriptorRva; // 0x89aea90
        char pad_5[0x121fc90];
        unsigned __int64 Creator; // 0x9bce720
    }; // sizeof = 9bce728

    struct AudioTremolo {
        char pad_0[0x124];
        unknown Duty; // 0x124
        char pad_1[0x4];
        unknown Frequency; // 0x128
        char pad_2[0x8];
        unknown Skew; // 0x130
        char pad_3[0x4];
        unknown Square; // 0x134
        char pad_4[0x4];
        bool Bypass; // 0x138
        char pad_5[0x765cc88];
        unsigned int VTableRva; // 0x765cdc0
        char pad_6[0x11175b8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_7[0x23a5c0];
        unsigned int TypeDescriptorRva; // 0x89ae938
        char pad_8[0x121fb98];
        unsigned __int64 Creator; // 0x9bce4d0
    }; // sizeof = 9bce4d8

    struct AudioWindSynthesizer {
        char pad_0[0x130];
        unknown Volume; // 0x130
        char pad_1[0x4];
        bool Enabled; // 0x134
        char pad_2[0x765c654];
        unsigned int VTableRva; // 0x765c788
        char pad_3[0x1117bf0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x23a390];
        unsigned int TypeDescriptorRva; // 0x89ae708
        char pad_5[0x121fb28];
        unsigned __int64 Creator; // 0x9bce230
    }; // sizeof = 9bce238

    struct AvatarAbilityRules {
        char pad_0[0x9c];
        bool EnableClimbing; // 0x9c
        char pad_1[0x4];
        bool EnableHolding; // 0xa0
        char pad_2[0x8];
        bool HighFidelityMotionEnabled; // 0xa8
        char pad_3[0x7556df8];
        unsigned int VTableRva; // 0x7556ea0
        char pad_4[0x121d4d8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x1ae268];
        unsigned int TypeDescriptorRva; // 0x89225e0
        char pad_6[0x12c1b70];
        unsigned __int64 Creator; // 0x9be4150
    }; // sizeof = 9be4158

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
        char pad_8[0x58];
        bool CustomBackAccessoryEnabled; // 0x130
        char pad_9[0x8];
        bool EnableEmissives; // 0x138
        char pad_10[0x7556898];
        unsigned int VTableRva; // 0x75569d0
        char pad_11[0x121d9a8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_12[0x1ae200];
        unsigned int TypeDescriptorRva; // 0x8922578
        char pad_13[0x12c1988];
        unsigned __int64 Creator; // 0x9be3f00
    }; // sizeof = 9be3f08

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
        char pad_9[0x10];
        int Dance2EmoteOverride; // 0xf8
        char pad_10[0x8];
        int Dance3EmoteOverride; // 0x100
        char pad_11[0x8];
        int DanceEmoteOverride; // 0x108
        char pad_12[0x28];
        int LaughEmoteOverride; // 0x130
        char pad_13[0x10];
        int PointEmoteOverride; // 0x140
        char pad_14[0x28];
        int WaveEmoteOverride; // 0x168
        char pad_15[0x7556600];
        unsigned int VTableRva; // 0x7556768
        char pad_16[0x121dc10];
        unsigned int BaseClassRva; // 0x8774378
        char pad_17[0x1ae170];
        unsigned int TypeDescriptorRva; // 0x89224e8
        char pad_18[0x12c17c8];
        unsigned __int64 Creator; // 0x9be3cb0
    }; // sizeof = 9be3cb8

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
        char pad_20[0x7555ec2];
        unsigned int VTableRva; // 0x7556030
        char pad_21[0x121e348];
        unsigned int BaseClassRva; // 0x8774378
        char pad_22[0x1ae080];
        unsigned int TypeDescriptorRva; // 0x89223f8
        char pad_23[0x12c1668];
        unsigned __int64 Creator; // 0x9be3a60
    }; // sizeof = 9be3a68

    struct AvatarChatService {
        char pad_0[0x7555dc8];
        unsigned int VTableRva; // 0x7555dc8
        char pad_1[0x124e950];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x17db78];
        unsigned int TypeDescriptorRva; // 0x8922290
        char pad_3[0x12c1580];
        unsigned __int64 Creator; // 0x9be3810
    }; // sizeof = 9be3818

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
        char pad_8[0x10];
        int CustomShortsAccessoryId; // 0xf8
        char pad_9[0x8];
        int CustomSweaterAccessoryId; // 0x100
        char pad_10[0x8];
        int CustomTShirtAccessoryId; // 0x108
        char pad_11[0x50];
        Vector3 LimitBounds; // 0x158
        char pad_12[0x14];
        bool CustomClassicPantsAccessoryEnabled; // 0x16c
        char pad_13[0x1];
        bool CustomClassicShirtsAccessoryEnabled; // 0x16d
        char pad_14[0x1];
        bool CustomClassicTShirtsAccessoryEnabled; // 0x16e
        char pad_15[0x1];
        bool CustomDressSkirtAccessoryEnabled; // 0x16f
        char pad_16[0x1];
        bool CustomJacketAccessoryEnabled; // 0x170
        char pad_17[0x1];
        bool CustomLeftShoesAccessoryEnabled; // 0x171
        char pad_18[0x1];
        bool CustomPantsAccessoryEnabled; // 0x172
        char pad_19[0x1];
        bool CustomRightShoesAccessoryEnabled; // 0x173
        char pad_20[0x1];
        bool CustomShirtAccessoryEnabled; // 0x174
        char pad_21[0x1];
        bool CustomShortsAccessoryEnabled; // 0x175
        char pad_22[0x1];
        bool CustomSweaterAccessoryEnabled; // 0x176
        char pad_23[0x1];
        bool CustomTShirtAccessoryEnabled; // 0x177
        char pad_24[0x75555d9];
        unsigned int VTableRva; // 0x7555750
        char pad_25[0x121ec28];
        unsigned int BaseClassRva; // 0x8774378
        char pad_26[0x1ade50];
        unsigned int TypeDescriptorRva; // 0x89221c8
        char pad_27[0x12c13f8];
        unsigned __int64 Creator; // 0x9be35c0
    }; // sizeof = 9be35c8

    struct AvatarCollisionRules {
        char pad_0[0xa4];
        Vector3 SingleColliderSize; // 0xa4
        char pad_1[0x7554f74];
        unsigned int VTableRva; // 0x7555018
        char pad_2[0x121f360];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x1add30];
        unsigned int TypeDescriptorRva; // 0x89220a8
        char pad_4[0x12c12c8];
        unsigned __int64 Creator; // 0x9be3370
    }; // sizeof = 9be3378

    struct AvatarCreationService {
        char pad_0[0x7549640];
        unsigned int VTableRva; // 0x7549640
        char pad_1[0x125b0d8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x17b4c8];
        unsigned int TypeDescriptorRva; // 0x891fbe0
        char pad_3[0x1290d10];
        unsigned __int64 Creator; // 0x9bb08f0
    }; // sizeof = 9bb08f8

    struct AvatarEditorService {
        char pad_0[0x754a238];
        unsigned int VTableRva; // 0x754a238
        char pad_1[0x125a4e0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x17b710];
        unsigned int TypeDescriptorRva; // 0x891fe28
        char pad_3[0x12c3298];
        unsigned __int64 Creator; // 0x9be30c0
    }; // sizeof = 9be30c8

    struct AvatarEffectDescription {
        char pad_0[0x75fa360];
        unsigned int VTableRva; // 0x75fa360
        char pad_1[0x117a018];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x214ba0];
        unsigned int TypeDescriptorRva; // 0x8988f18
        char pad_3[0x1227788];
        unsigned __int64 Creator; // 0x9bb06a0
    }; // sizeof = 9bb06a8

    struct AvatarRules {
        char pad_0[0x7554db0];
        unsigned int VTableRva; // 0x7554db0
        char pad_1[0x121f5c8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1adcd8];
        unsigned int TypeDescriptorRva; // 0x8922050
        char pad_3[0x12c0e20];
        unsigned __int64 Creator; // 0x9be2e70
    }; // sizeof = 9be2e78

    struct AvatarSettings {
        char pad_0[0xc8];
        unknown RulesSchemaVersion; // 0xc8
        char pad_1[0x4];
        bool Loaded; // 0xcc
        char pad_2[0x7554804];
        unsigned int VTableRva; // 0x75548d0
        char pad_3[0x124fe48];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_4[0x17d8b0];
        unsigned int TypeDescriptorRva; // 0x8921fc8
        char pad_5[0x12c0c58];
        unsigned __int64 Creator; // 0x9be2c20
    }; // sizeof = 9be2c28

    struct Backpack {
        char pad_0[0x763d770];
        unsigned int VTableRva; // 0x763d770
        char pad_1[0x1136c08];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x22cd20];
        unsigned int TypeDescriptorRva; // 0x89a1098
        char pad_3[0x120ef08];
        unsigned __int64 Creator; // 0x9baffa0
    }; // sizeof = 9baffa8

    struct BackpackItem {
        char pad_0[0x74d8098];
        unsigned int VTableRva; // 0x74d8098
        char pad_1[0x131a4c8];
        unsigned int BaseClassRva; // 0x87f2560
        char pad_2[0x95e80];
        unsigned int TypeDescriptorRva; // 0x88883e0
    }; // sizeof = 88883e8

    struct BadgeService {
        char pad_0[0x75f9468];
        unsigned int VTableRva; // 0x75f9468
        char pad_1[0x11ab2b0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e46c0];
        unsigned int TypeDescriptorRva; // 0x8988dd8
        char pad_3[0x1226f78];
        unsigned __int64 Creator; // 0x9bafd50
    }; // sizeof = 9bafd58

    struct BallSocketConstraint {
        char pad_0[0x15c];
        unknown Radius; // 0x15c
        char pad_1[0x4];
        unknown Restitution; // 0x160
        char pad_2[0x8];
        unknown TwistUpperAngle; // 0x168
        char pad_3[0x4];
        unknown UpperAngle; // 0x16c
        char pad_4[0x4];
        bool EnableSkinning; // 0x170
        char pad_5[0x1];
        bool LimitsEnabled; // 0x171
        char pad_6[0x747897f];
        unsigned int VTableRva; // 0x7478af0
        char pad_7[0x137a6c0];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_8[0x3df8];
        unsigned int TypeDescriptorRva; // 0x87f6fa8
        char pad_9[0x13840d8];
        unsigned __int64 Creator; // 0x9b7b080
    }; // sizeof = 9b7b088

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
        unsigned char Shape; // 0x1c0
        char pad_9[0x74780a0];
        unsigned int VTableRva; // 0x7478260
        char pad_10[0x12fc3c0];
        unsigned int BaseClassRva; // 0x8774620
        char pad_11[0x7e878];
        unsigned int TypeDescriptorRva; // 0x87f2e98
    }; // sizeof = 87f2ea0

    struct BasePlayerGui {
        char pad_0[0x7598790];
        unsigned int VTableRva; // 0x7598790
        char pad_1[0x11dbbe8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1e4780];
        unsigned int TypeDescriptorRva; // 0x8958af8
    }; // sizeof = 8958b00

    struct BaseRemoteEvent {
        char pad_0[0x760d790];
        unsigned int VTableRva; // 0x760d790
        char pad_1[0x1166be8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x21c8f8];
        unsigned int TypeDescriptorRva; // 0x8990c70
    }; // sizeof = 8990c78

    struct BaseScript {
        char pad_0[0x7565330];
        unsigned int VTableRva; // 0x7565330
        char pad_1[0x13cb598];
        unsigned int BaseClassRva; // 0x89308c8
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x89309a0
    }; // sizeof = 89309a8

    struct BaseWrap {
        char pad_0[0x7547b78];
        unsigned int VTableRva; // 0x7547b78
        char pad_1[0x122c800];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1aaa20];
        unsigned int TypeDescriptorRva; // 0x891ed98
    }; // sizeof = 891eda0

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
        char pad_18[0x763d0e3];
        unsigned int VTableRva; // 0x763d280
        char pad_19[0x11370f8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_20[0x22ccb0];
        unsigned int TypeDescriptorRva; // 0x89a1028
        char pad_21[0x120e388];
        unsigned __int64 Creator; // 0x9baf3b0
    }; // sizeof = 9baf3b8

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
        char pad_17[0x75a47da];
        unsigned int VTableRva; // 0x75a4d68
        char pad_18[0x13408f8];
        unsigned int BaseClassRva; // 0x88e5660
        char pad_19[0x746e8];
        unsigned int TypeDescriptorRva; // 0x8959d48
        char pad_20[0x1211128];
        unsigned __int64 Creator; // 0x9b6ae70
    }; // sizeof = 9b6ae78

    struct BindableEvent {
        char pad_0[0x75f85e8];
        unsigned int VTableRva; // 0x75f85e8
        char pad_1[0x117bd90];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x2149a8];
        unsigned int TypeDescriptorRva; // 0x8988d20
        char pad_3[0x1226440];
        unsigned __int64 Creator; // 0x9baf160
    }; // sizeof = 9baf168

    struct BindableFunction {
        char pad_0[0x75f8850];
        unsigned int VTableRva; // 0x75f8850
        char pad_1[0x117bb28];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x214898];
        unsigned int TypeDescriptorRva; // 0x8988c10
        char pad_3[0x1226300];
        unsigned __int64 Creator; // 0x9baef10
    }; // sizeof = 9baef18

    struct BloomEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float Intensity; // 0xa0
        char pad_2[0x4];
        float Size; // 0xa4
        char pad_3[0x4];
        float Threshold; // 0xa8
        char pad_4[0x75cb030];
        unsigned int VTableRva; // 0x75cb0d8
        char pad_5[0x13b35c0];
        unsigned int BaseClassRva; // 0x897e698
        char pad_6[0x348];
        unsigned int TypeDescriptorRva; // 0x897e9e0
        char pad_7[0x1200210];
        unsigned __int64 Creator; // 0x9b7ebf0
    }; // sizeof = 9b7ebf8

    struct BlurEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float Size; // 0xa0
        char pad_2[0x75cab68];
        unsigned int VTableRva; // 0x75cac08
        char pad_3[0x13b3a90];
        unsigned int BaseClassRva; // 0x897e698
        char pad_4[0x2a0];
        unsigned int TypeDescriptorRva; // 0x897e938
        char pad_5[0x1200068];
        unsigned __int64 Creator; // 0x9b7e9a0
    }; // sizeof = 9b7e9a8

    struct BodyAngularVelocity {
        char pad_0[0x270];
        Vector3 AngularVelocity; // 0x270
        char pad_1[0x7633e48];
        unsigned int VTableRva; // 0x76340b8
        char pad_2[0x1146ff0];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_3[0x224c68];
        unsigned int TypeDescriptorRva; // 0x899fd10
        char pad_4[0x11dae20];
        unsigned __int64 Creator; // 0x9b7ab30
    }; // sizeof = 9b7ab38

    struct BodyColors {
        char pad_0[0xac];
        Color3 HeadColor3; // 0xac
        char pad_1[0x10];
        Color3 LeftArmColor3; // 0xbc
        char pad_2[0x30];
        Color3 RightLegColor3; // 0xec
        char pad_3[0x754fdb4];
        unsigned int VTableRva; // 0x754fea0
        char pad_4[0x13d1378];
        unsigned int TypeDescriptorRva; // 0x8921218
        char pad_5[0x28];
        unsigned int BaseClassRva; // 0x8921240
        char pad_6[0x12c12e0];
        unsigned __int64 Creator; // 0x9be2520
    }; // sizeof = 9be2528

    struct BodyForce {
        char pad_0[0x270];
        Vector3 Force; // 0x270
        char pad_1[0x7634290];
        unsigned int VTableRva; // 0x7634500
        char pad_2[0x1146ba8];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_3[0x224cf0];
        unsigned int TypeDescriptorRva; // 0x899fd98
        char pad_4[0x11dab48];
        unsigned __int64 Creator; // 0x9b7a8e0
    }; // sizeof = 9b7a8e8

    struct BodyGyro {
        char pad_0[0x2ac];
        unknown D; // 0x2ac
        char pad_1[0x4];
        unknown P; // 0x2b0
        char pad_2[0x7633308];
        unsigned int VTableRva; // 0x76335b8
        char pad_3[0x1147af0];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_4[0x224d90];
        unsigned int TypeDescriptorRva; // 0x899fe38
        char pad_5[0x11da858];
        unsigned __int64 Creator; // 0x9b7a690
    }; // sizeof = 9b7a698

    struct BodyMover {
        char pad_0[0x7632f20];
        unsigned int VTableRva; // 0x7632f20
        char pad_1[0x1141458];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x6d30];
        unsigned int TypeDescriptorRva; // 0x877b0a8
    }; // sizeof = 877b0b0

    struct BodyPartDescription {
        char pad_0[0xc8];
        int AssetId; // 0xc8
        char pad_1[0x7553fd0];
        unsigned int VTableRva; // 0x7554098
        char pad_2[0x12202e0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x1adb98];
        unsigned int TypeDescriptorRva; // 0x8921f10
        char pad_4[0x12c0370];
        unsigned __int64 Creator; // 0x9be2280
    }; // sizeof = 9be2288

    struct BodyPosition {
        char pad_0[0x270];
        Vector3 MaxForce; // 0x270
        char pad_1[0x1c];
        unknown P; // 0x28c
        char pad_2[0x7633774];
        unsigned int VTableRva; // 0x7633a00
        char pad_3[0x11476a8];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_4[0x224e08];
        unsigned int TypeDescriptorRva; // 0x899feb0
        char pad_5[0x11da340];
        unsigned __int64 Creator; // 0x9b7a1f0
    }; // sizeof = 9b7a1f8

    struct BodyThrust {
        char pad_0[0x274];
        Vector3 Location; // 0x274
        char pad_1[0x7630f8c];
        unsigned int VTableRva; // 0x7631200
        char pad_2[0x1149ea8];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_3[0x224e88];
        unsigned int TypeDescriptorRva; // 0x899ff30
        char pad_4[0x11da070];
        unsigned __int64 Creator; // 0x9b79fa0
    }; // sizeof = 9b79fa8

    struct BodyVelocity {
        char pad_0[0x140];
        Vector3 Velocity; // 0x140
        char pad_1[0x7633c80];
        unsigned int VTableRva; // 0x7633dc0
        char pad_2[0x11472e8];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_3[0x224f38];
        unsigned int TypeDescriptorRva; // 0x899ffe0
        char pad_4[0x11d9d70];
        unsigned __int64 Creator; // 0x9b79d50
    }; // sizeof = 9b79d58

    struct BoolValue {
        char pad_0[0xa0];
        bool Value; // 0xa0
        char pad_1[0x764edb8];
        unsigned int VTableRva; // 0x764ee58
        char pad_2[0x11e74b8];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16ff60];
        unsigned int TypeDescriptorRva; // 0x89a6270
        char pad_4[0x1224080];
        unsigned __int64 Creator; // 0x9bca2f0
    }; // sizeof = 9bca2f8

    struct BoundFuncDescriptor {
        char pad_0[0x8];
        unsigned __int64 Name; // 0x8
        char pad_1[0xa8];
        unsigned __int64 Function; // 0xb0
    }; // sizeof = b8

    struct BoxHandleAdornment {
        char pad_0[0x198];
        Vector3 Size; // 0x198
        char pad_1[0x8];
        bool DoubleSided; // 0x1a0
        char pad_2[0x75cd550];
        unsigned int VTableRva; // 0x75cd6f0
        char pad_3[0x13b1478];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_4[0x88];
        unsigned int TypeDescriptorRva; // 0x897ebf0
        char pad_5[0x12300d0];
        unsigned __int64 Creator; // 0x9baecc0
    }; // sizeof = 9baecc8

    struct BrickColorValue {
        char pad_0[0x764e968];
        unsigned int VTableRva; // 0x764e968
        char pad_1[0x11e79a8];
        unsigned int BaseClassRva; // 0x8836310
        char pad_2[0x16fed8];
        unsigned int TypeDescriptorRva; // 0x89a61e8
        char pad_3[0x1223eb8];
        unsigned __int64 Creator; // 0x9bca0a0
    }; // sizeof = 9bca0a8

    struct BrowserService {
        char pad_0[0x75bf6b0];
        unsigned int VTableRva; // 0x75bf6b0
        char pad_1[0x11e5068];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d7b80];
        unsigned int TypeDescriptorRva; // 0x897c298
    }; // sizeof = 897c2a0

    struct BubbleChatConfiguration {
        char pad_0[0xc3];
        bool TailVisible; // 0xc3
        char pad_1[0xd];
        int TextSize; // 0xd0
        char pad_2[0x8];
        Color3 BackgroundColor3; // 0xd8
        char pad_3[0xc];
        Vector3 LocalPlayerStudsOffset; // 0xe4
        char pad_4[0x20];
        unknown MaxBubbles; // 0x104
        char pad_5[0x4];
        unknown MaxDistance; // 0x108
        char pad_6[0x4];
        unknown MinimizeDistance; // 0x10c
        char pad_7[0x4];
        unknown VerticalStudsOffset; // 0x110
        char pad_8[0x7680a78];
        unsigned int VTableRva; // 0x7680b88
        char pad_9[0x1232618];
        unsigned int BaseClassRva; // 0x88b31a0
        char pad_10[0x110248];
        unsigned int TypeDescriptorRva; // 0x89c33e8
        char pad_11[0x121ec48];
        unsigned __int64 Creator; // 0x9be2030
    }; // sizeof = 9be2038

    struct BubbleChatMessageProperties {
        char pad_0[0x108];
        int TextSize; // 0x108
        char pad_1[0x20];
        bool TailVisible; // 0x128
        char pad_2[0x767f490];
        unsigned int VTableRva; // 0x767f5b8
        char pad_3[0x13439a0];
        unsigned int BaseClassRva; // 0x89c2f58
        char pad_4[0x1f0];
        unsigned int TypeDescriptorRva; // 0x89c3148
        char pad_5[0x121ec98];
        unsigned __int64 Creator; // 0x9be1de0
    }; // sizeof = 9be1de8

    struct ByteCode {
        char pad_0[0x18];
        unsigned __int64 Pointer; // 0x18
        char pad_1[0x10];
        unsigned __int64 Size; // 0x28
    }; // sizeof = 30

    struct CSGDictionaryService {
        char pad_0[0x761e658];
        unsigned int VTableRva; // 0x761e658
        char pad_1[0x13713f8];
        unsigned int BaseClassRva; // 0x898fa50
        char pad_2[0xbf10];
        unsigned int TypeDescriptorRva; // 0x899b960
        char pad_3[0x11e4e60];
        unsigned __int64 Creator; // 0x9b807c0
    }; // sizeof = 9b807c8

    struct CacheableContentProvider {
        char pad_0[0x751e4e8];
        unsigned int VTableRva; // 0x751e4e8
        char pad_1[0x1286230];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x144230];
        unsigned int TypeDescriptorRva; // 0x88e8948
    }; // sizeof = 88e8950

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
        char pad_7[0x10];
        unknown OrthographicSize; // 0x140
        char pad_8[0xc];
        bool HeadLocked; // 0x14c
        char pad_9[0x1];
        bool VRTiltAndRollEnabled; // 0x14d
        char pad_10[0x137];
        short Viewport; // 0x284
        unsigned __int64 ViewportInt16; // 0x284
        char pad_11[0x40];
        Vector2 ViewportSize; // 0x2c4
        char pad_12[0x10];
        float ImagePlaneDepth; // 0x2d4
        char pad_13[0x760825c];
        unsigned int VTableRva; // 0x7608530
        char pad_14[0x116c0f0];
        unsigned int BaseClassRva; // 0x8774620
        char pad_15[0x20bea0];
        unsigned int TypeDescriptorRva; // 0x89804c0
        char pad_16[0x122e300];
        unsigned __int64 Creator; // 0x9bae7c0
    }; // sizeof = 9bae7c8

    struct CanvasGroup {
        char pad_0[0x66c];
        unknown GroupTransparency; // 0x66c
        char pad_1[0x4];
        unknown ResolutionScale; // 0x670
        char pad_2[0x75a36a0];
        unsigned int VTableRva; // 0x75a3d10
        char pad_3[0x13b2bd0];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_4[0x33e0];
        unsigned int TypeDescriptorRva; // 0x8959cc0
        char pad_5[0x1210f60];
        unsigned __int64 Creator; // 0x9b6ac20
    }; // sizeof = 9b6ac28

    struct CaptureService {
        char pad_0[0x75a3928];
        unsigned int VTableRva; // 0x75a3928
        char pad_1[0x1200df0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1b5388];
        unsigned int TypeDescriptorRva; // 0x8959aa0
        char pad_3[0x1210ef0];
        unsigned __int64 Creator; // 0x9b6a990
    }; // sizeof = 9b6a998

    struct ChangeHistoryService {
        char pad_0[0x75c2db0];
        unsigned int VTableRva; // 0x75c2db0
        char pad_1[0x11e1968];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d8688];
        unsigned int TypeDescriptorRva; // 0x897cda0
        char pad_3[0x12310e0];
        unsigned __int64 Creator; // 0x9bade80
    }; // sizeof = 9bade88

    struct ChannelTabsConfiguration {
        char pad_0[0xa0];
        unknown BackgroundTransparency; // 0xa0
        char pad_1[0x10];
        int TextSize; // 0xb0
        char pad_2[0x10];
        Color3 BackgroundColor3; // 0xc0
        char pad_3[0xc];
        Color3 HoverBackgroundColor3; // 0xcc
        char pad_4[0xc];
        Color3 SelectedTabTextColor3; // 0xd8
        char pad_5[0xc];
        Color3 TextColor3; // 0xe4
        char pad_6[0x768083c];
        unsigned int VTableRva; // 0x7680920
        char pad_7[0x1232880];
        unsigned int BaseClassRva; // 0x88b31a0
        char pad_8[0x1101a0];
        unsigned int TypeDescriptorRva; // 0x89c3340
        char pad_9[0x121e3b0];
        unsigned __int64 Creator; // 0x9be16f0
    }; // sizeof = 9be16f8

    struct CharacterMesh {
        char pad_0[0xb0];
        string BaseTextureId; // 0xb0
        char pad_1[0x30];
        string MeshId; // 0xe0
        char pad_2[0x30];
        string OverlayTextureId; // 0x110
        char pad_3[0x20];
        int BodyPart; // 0x130
        char pad_4[0x754a890];
        unsigned int VTableRva; // 0x754a9c0
        char pad_5[0x13d5738];
        unsigned int BaseClassRva; // 0x89200f8
        char pad_6[0x30];
        unsigned int TypeDescriptorRva; // 0x8920128
        char pad_7[0x12c1128];
        unsigned __int64 Creator; // 0x9be1250
    }; // sizeof = 9be1258

    struct Chat {
        char pad_0[0x118];
        bool BubbleChatEnabled; // 0x118
        char pad_1[0x1];
        bool IsAutoMigrated; // 0x119
        char pad_2[0x75c0527];
        unsigned int VTableRva; // 0x75c0640
        char pad_3[0x11e40d8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_4[0x1d7e30];
        unsigned int TypeDescriptorRva; // 0x897c548
        char pad_5[0x12316e8];
        unsigned __int64 Creator; // 0x9badc30
    }; // sizeof = 9badc38

    struct ChatInputBarConfiguration {
        char pad_0[0xd0];
        int TextSize; // 0xd0
        char pad_1[0x40];
        Vector2 AbsolutePosition; // 0x110
        char pad_2[0x8];
        Vector2 AbsoluteSize; // 0x118
        char pad_3[0xc];
        bool AutocompleteEnabled; // 0x124
        char pad_4[0x1];
        bool Enabled; // 0x125
        char pad_5[0x1];
        bool IsFocused; // 0x126
        char pad_6[0x7680d2a];
        unsigned int VTableRva; // 0x7680e50
        char pad_7[0x1232350];
        unsigned int BaseClassRva; // 0x88b31a0
        char pad_8[0x1100f0];
        unsigned int TypeDescriptorRva; // 0x89c3290
        char pad_9[0x121dcd0];
        unsigned __int64 Creator; // 0x9be0f60
    }; // sizeof = 9be0f68

    struct ChatWindowConfiguration {
        char pad_0[0xa0];
        unknown BackgroundTransparency; // 0xa0
        char pad_1[0x10];
        int TextSize; // 0xb0
        char pad_2[0x10];
        Color3 BackgroundColor3; // 0xc0
        char pad_3[0xc];
        Color3 TextColor3; // 0xcc
        char pad_4[0xc];
        Color3 TextStrokeColor3; // 0xd8
        char pad_5[0x2c];
        unknown WidthScale; // 0x104
        char pad_6[0x76805b4];
        unsigned int VTableRva; // 0x76806b8
        char pad_7[0x1232ae8];
        unsigned int BaseClassRva; // 0x88b31a0
        char pad_8[0x110048];
        unsigned int TypeDescriptorRva; // 0x89c31e8
        char pad_9[0x121db28];
        unsigned __int64 Creator; // 0x9be0d10
    }; // sizeof = 9be0d18

    struct ChorusSoundEffect {
        char pad_0[0xe4];
        unknown Mix; // 0xe4
        char pad_1[0x4];
        unknown Rate; // 0xe8
        char pad_2[0x7658558];
        unsigned int VTableRva; // 0x7658640
        char pad_3[0x1355688];
        unsigned int TypeDescriptorRva; // 0x89adcc8
        char pad_4[0x198];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_5[0x121ff30];
        unsigned __int64 Creator; // 0x9bcdd90
    }; // sizeof = 9bcdd98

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
        char pad_2[0x7625aa0];
        unsigned int VTableRva; // 0x7625b70
        char pad_3[0x114e808];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x2296e0];
        unsigned int TypeDescriptorRva; // 0x899da58
        char pad_5[0x11e4f78];
        unsigned __int64 Creator; // 0x9b829d0
    }; // sizeof = 9b829d8

    struct ClientReplicator {
        char pad_0[0x766deb0];
        unsigned int VTableRva; // 0x766deb0
        char pad_1[0x1348038];
        unsigned int BaseClassRva; // 0x89b5ee8
        char pad_2[0x9b0];
        unsigned int TypeDescriptorRva; // 0x89b6898
    }; // sizeof = 89b68a0

    struct ClimbController {
        char pad_0[0xcc];
        unknown BalanceMaxTorque; // 0xcc
        char pad_1[0x4];
        unknown BalanceSpeed; // 0xd0
        char pad_2[0x7477260];
        unsigned int VTableRva; // 0x7477330
        char pad_3[0x137c358];
        unsigned int BaseClassRva; // 0x87f3688
        char pad_4[0x3670];
        unsigned int TypeDescriptorRva; // 0x87f6cf8
        char pad_5[0x1382bb8];
        unsigned __int64 Creator; // 0x9b798b0
    }; // sizeof = 9b798b8

    struct Closure {
        char pad_0[0x5];
        bool isC; // 0x5
    }; // sizeof = d

    struct Clothing {
        char pad_0[0xe8];
        string Template; // 0xe8
        char pad_1[0x20];
        Color3 Color3; // 0x108
        char pad_2[0x7550040];
        unsigned int VTableRva; // 0x7550148
        char pad_3[0x13cffb0];
        unsigned int BaseClassRva; // 0x89200f8
        char pad_4[0xee8];
        unsigned int TypeDescriptorRva; // 0x8920fe0
    }; // sizeof = 8920fe8

    struct CloudClientService {
        char pad_0[0xb0];
        unknown SessionTimeLimit; // 0xb0
        char pad_1[0x8];
        bool IsCloudClient; // 0xb8
        char pad_2[0x2];
        bool RobloxRealityFilterEnabled; // 0xba
        char pad_3[0x767abc6];
        unsigned int VTableRva; // 0x767ac80
        char pad_4[0x1129a98];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_5[0x21d678];
        unsigned int TypeDescriptorRva; // 0x89c1d90
        char pad_6[0x12bd720];
        unsigned __int64 Creator; // 0x9c7f4b0
    }; // sizeof = 9c7f4b8

    struct CloudLocalizationTable {
        char pad_0[0x752c250];
        unsigned int VTableRva; // 0x752c250
        char pad_1[0x13d9ea8];
        unsigned int BaseClassRva; // 0x89060f8
        char pad_2[0x1018];
        unsigned int TypeDescriptorRva; // 0x8907110
    }; // sizeof = 8907118

    struct Clouds {
        char pad_0[0xa4];
        unknown Cover; // 0xa4
        char pad_1[0x4];
        unknown Density; // 0xa8
        char pad_2[0x4];
        bool Enabled; // 0xac
        char pad_3[0x763cf6c];
        unsigned int VTableRva; // 0x763d018
        char pad_4[0x1137360];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x22cc10];
        unsigned int TypeDescriptorRva; // 0x89a0f88
        char pad_6[0x120ca58];
        unsigned __int64 Creator; // 0x9bad9e0
    }; // sizeof = 9bad9e8

    struct CollectionService {
        char pad_0[0x75c4058];
        unsigned int VTableRva; // 0x75c4058
        char pad_1[0x11e06c0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d91d0];
        unsigned int TypeDescriptorRva; // 0x897d8e8
    }; // sizeof = 897d8f0

    struct Color3Value {
        char pad_0[0xa0];
        Color3 Value; // 0xa0
        char pad_1[0x764df08];
        unsigned int VTableRva; // 0x764dfa8
        char pad_2[0x11e8368];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16fdd0];
        unsigned int TypeDescriptorRva; // 0x89a60e0
        char pad_4[0x1223b20];
        unsigned __int64 Creator; // 0x9bc9c00
    }; // sizeof = 9bc9c08

    struct ColorCorrectionEffect {
        char pad_0[0x7f];
        float Contrast; // 0x7f
        char pad_1[0x19];
        bool Enabled; // 0x98
        char pad_2[0x38];
        Color3 TintColor; // 0xd0
        char pad_3[0xc];
        float Brightness; // 0xdc
        char pad_4[0x4];
        unknown ColorLutIntensity; // 0xe0
        char pad_5[0x8];
        unknown Saturation; // 0xe8
        char pad_6[0x75ca3e8];
        unsigned int VTableRva; // 0x75ca4d0
        char pad_7[0x13b41c8];
        unsigned int BaseClassRva; // 0x897e698
        char pad_8[0x238];
        unsigned int TypeDescriptorRva; // 0x897e8d0
        char pad_9[0x11ffe80];
        unsigned __int64 Creator; // 0x9b7e750
    }; // sizeof = 9b7e758

    struct ColorGradingEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        int TonemapperPreset; // 0xa0
        char pad_2[0x75ca1c8];
        unsigned int VTableRva; // 0x75ca268
        char pad_3[0x13b4430];
        unsigned int BaseClassRva; // 0x897e698
        char pad_4[0x170];
        unsigned int TypeDescriptorRva; // 0x897e808
        char pad_5[0x11ffcf8];
        unsigned __int64 Creator; // 0x9b7e500
    }; // sizeof = 9b7e508

    struct CommerceService {
        char pad_0[0x7525d58];
        unsigned int VTableRva; // 0x7525d58
        char pad_1[0x127e9c0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x159288];
        unsigned int TypeDescriptorRva; // 0x88fd9a0
        char pad_3[0x12f4e70];
        unsigned __int64 Creator; // 0x9bf2810
    }; // sizeof = 9bf2818

    struct CompressorSoundEffect {
        char pad_0[0xf0];
        unknown Attack; // 0xf0
        char pad_1[0x4];
        unknown GainMakeup; // 0xf4
        char pad_2[0x8];
        unknown Release; // 0xfc
        char pad_3[0x4];
        unknown Threshold; // 0x100
        char pad_4[0x7657920];
        unsigned int VTableRva; // 0x7657a20
        char pad_5[0x1356340];
        unsigned int TypeDescriptorRva; // 0x89add60
        char pad_6[0x100];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_7[0x121fc90];
        unsigned __int64 Creator; // 0x9bcdaf0
    }; // sizeof = 9bcdaf8

    struct ConeHandleAdornment {
        char pad_0[0x194];
        unknown Radius; // 0x194
        char pad_1[0x75cd8ac];
        unsigned int VTableRva; // 0x75cda40
        char pad_2[0x13b1128];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_3[0x208];
        unsigned int TypeDescriptorRva; // 0x897ed70
        char pad_4[0x122e7c0];
        unsigned __int64 Creator; // 0x9bad530
    }; // sizeof = 9bad538

    struct Content {
        unsigned __int64 AssetId; // 0x0
        unsigned __int64 SourceType; // 0x0
    }; // sizeof = 8

    struct ContentId {
        std::string Name; // 0x0
        char pad_0[0x20];
        unsigned int Scope; // 0x20
    }; // sizeof = 28

    struct ContentProvider {
        char pad_0[0x124fa10];
        unsigned __int64 Preload; // 0x124fa10
        char pad_1[0x62ce460];
        unsigned int VTableRva; // 0x751de70
        char pad_2[0x12868a8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1499c8];
        unsigned int TypeDescriptorRva; // 0x88ee0e0
    }; // sizeof = 88ee0e8

    struct ContextActionService {
        char pad_0[0x7651be8];
        unsigned int VTableRva; // 0x7651be8
        char pad_1[0x1152b30];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x202de0];
        unsigned int TypeDescriptorRva; // 0x89a74f8
    }; // sizeof = 89a7500

    struct Controller {
        char pad_0[0x75c5490];
        unsigned int VTableRva; // 0x75c5490
        char pad_1[0x11aeee8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x209700];
        unsigned int TypeDescriptorRva; // 0x897da78
    }; // sizeof = 897da80

    struct ControllerBase {
        char pad_0[0x74582d8];
        unsigned int VTableRva; // 0x74582d8
        char pad_1[0x131c0a0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x7f310];
        unsigned int TypeDescriptorRva; // 0x87f3688
    }; // sizeof = 87f3690

    struct ControllerManager {
        char pad_0[0x1f8];
        Vector3 FacingDirection; // 0x1f8
        char pad_1[0x18];
        Vector3 UpDirection; // 0x210
        char pad_2[0xc];
        unknown BaseMoveSpeed; // 0x21c
        char pad_3[0x4];
        unknown BaseTurnSpeed; // 0x220
        char pad_4[0x7476538];
        unsigned int VTableRva; // 0x7476758
        char pad_5[0x13804a8];
        unsigned int BaseClassRva; // 0x87f6c00
        char pad_6[0x68];
        unsigned int TypeDescriptorRva; // 0x87f6c68
        char pad_7[0x1382418];
        unsigned __int64 Creator; // 0x9b79080
    }; // sizeof = 9b79088

    struct ControllerPartSensor {
        char pad_0[0x28c];
        unknown LadderSearchHeight; // 0x28c
        char pad_1[0x7475ed4];
        unsigned int VTableRva; // 0x7476160
        char pad_2[0x1380660];
        unsigned int BaseClassRva; // 0x87f67c0
        char pad_3[0x200];
        unsigned int TypeDescriptorRva; // 0x87f69c0
        char pad_4[0x1382420];
        unsigned __int64 Creator; // 0x9b78de0
    }; // sizeof = 9b78de8

    struct ControllerSensor {
        char pad_0[0x74759c0];
        unsigned int VTableRva; // 0x74759c0
        char pad_1[0x137e2f8];
        unsigned int BaseClassRva; // 0x87f3cb8
        char pad_2[0x2b08];
        unsigned int TypeDescriptorRva; // 0x87f67c0
    }; // sizeof = 87f67c8

    struct ControllerService {
        char pad_0[0x75c5228];
        unsigned int VTableRva; // 0x75c5228
        char pad_1[0x11df4f0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d9510];
        unsigned int TypeDescriptorRva; // 0x897dc28
    }; // sizeof = 897dc30

    struct CookiesService {
        char pad_0[0x75f6a40];
        unsigned int VTableRva; // 0x75f6a40
        char pad_1[0x11adcd8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e37e8];
        unsigned int TypeDescriptorRva; // 0x8987f00
    }; // sizeof = 8987f08

    struct CoreGui {
        char pad_0[0x7598a58];
        unsigned int VTableRva; // 0x7598a58
        char pad_1[0x13bff80];
        unsigned int TypeDescriptorRva; // 0x89589d8
        char pad_2[0x120];
        unsigned int BaseClassRva; // 0x8958af8
    }; // sizeof = 8958b00

    struct CorePackages {
        char pad_0[0x76124e8];
        unsigned int VTableRva; // 0x76124e8
        char pad_1[0x1192230];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ed4d8];
        unsigned int TypeDescriptorRva; // 0x8991bf0
    }; // sizeof = 8991bf8

    struct CoreScript {
        char pad_0[0x756ca28];
        unsigned int VTableRva; // 0x756ca28
        char pad_1[0x13c3f78];
        unsigned int BaseClassRva; // 0x89309a0
        char pad_2[0x3b10];
        unsigned int TypeDescriptorRva; // 0x89344b0
    }; // sizeof = 89344b8

    struct Coroutine {
        char pad_0[0x2541700];
        unsigned __int64 Status; // 0x2541700
        char pad_1[0x1360];
        unsigned __int64 Create; // 0x2542a60
        char pad_2[0x570];
        unsigned __int64 Wrap; // 0x2542fd0
        char pad_3[0x270];
        unsigned __int64 Yield; // 0x2543240
        char pad_4[0x60];
        unsigned __int64 Running; // 0x25432a0
        char pad_5[0x70];
        unsigned __int64 IsYieldable; // 0x2543310
        char pad_6[0x1420];
        unsigned __int64 Finally; // 0x2544730
    }; // sizeof = 2544738

    struct CreatorStoreService {
        char pad_0[0x7532cf0];
        unsigned int VTableRva; // 0x7532cf0
        char pad_1[0x1271a28];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x16b4f8];
        unsigned int TypeDescriptorRva; // 0x890fc10
        char pad_3[0x12e6b30];
        unsigned __int64 Creator; // 0x9bf6740
    }; // sizeof = 9bf6748

    struct CustomEvent {
        char pad_0[0x7611ff8];
        unsigned int VTableRva; // 0x7611ff8
        char pad_1[0x1162380];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x21d800];
        unsigned int TypeDescriptorRva; // 0x8991b78
        char pad_3[0x121a108];
        unsigned __int64 Creator; // 0x9babc80
    }; // sizeof = 9babc88

    struct CylinderHandleAdornment {
        char pad_0[0x194];
        unknown Height; // 0x194
        char pad_1[0x8];
        unknown Radius; // 0x19c
        char pad_2[0x8];
        bool DoubleSided; // 0x1a4
        char pad_3[0x75cdffc];
        unsigned int VTableRva; // 0x75ce1a0
        char pad_4[0x13b09c8];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_5[0x238];
        unsigned int TypeDescriptorRva; // 0x897eda0
        char pad_6[0x122c9f0];
        unsigned __int64 Creator; // 0x9bab790
    }; // sizeof = 9bab798

    struct CylindricalConstraint {
        char pad_0[0x1bc];
        unknown AngularResponsiveness; // 0x1bc
        char pad_1[0x4];
        unknown AngularRestitution; // 0x1c0
        char pad_2[0x8];
        unknown AngularVelocity; // 0x1c8
        char pad_3[0x4];
        unknown InclinationAngle; // 0x1cc
        char pad_4[0x8];
        unknown MotorMaxAngularAcceleration; // 0x1d4
        char pad_5[0x4];
        unknown MotorMaxTorque; // 0x1d8
        char pad_6[0x8];
        unknown TargetAngle; // 0x1e0
        char pad_7[0x4];
        unknown UpperAngle; // 0x1e4
        char pad_8[0x5];
        bool RotationAxisVisible; // 0x1e9
        char pad_9[0x7475157];
        unsigned int VTableRva; // 0x7475340
        char pad_10[0x137e830];
        unsigned int BaseClassRva; // 0x87f3b70
        char pad_11[0x2b88];
        unsigned int TypeDescriptorRva; // 0x87f66f8
        char pad_12[0x1381ff8];
        unsigned __int64 Creator; // 0x9b786f0
    }; // sizeof = 9b786f8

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
        char pad_10[0x30];
        unsigned __int64 ScriptContext; // 0x440
        char pad_11[0x190];
        string ServerIP; // 0x5d0
        char pad_12[0xa0];
        bool GameLoaded; // 0x670
        char pad_13[0x7651e20];
        unsigned int VTableRva; // 0x7652490
        char pad_14[0x11253a0];
        unsigned int TypeDescriptorRva; // 0x8777830
        char pad_15[0x2300c0];
        unsigned int BaseClassRva; // 0x89a78f0
    }; // sizeof = 89a78f8

    struct DataModelMesh {
        char pad_0[0x7620c20];
        unsigned int VTableRva; // 0x7620c20
        char pad_1[0x1153758];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x912c0];
        unsigned int TypeDescriptorRva; // 0x8805638
    }; // sizeof = 8805640

    struct Debris {
        char pad_0[0xb0];
        unknown MaxItems; // 0xb0
        char pad_1[0x75c44b8];
        unsigned int VTableRva; // 0x75c4568
        char pad_2[0x11e01b0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1d92e8];
        unsigned int TypeDescriptorRva; // 0x897da00
    }; // sizeof = 897da08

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
        char pad_5[0x76370bc];
        unsigned int VTableRva; // 0x7637330
        char pad_6[0x11bf208];
        unsigned int BaseClassRva; // 0x87f6538
        char pad_7[0x1aa018];
        unsigned int TypeDescriptorRva; // 0x89a0550
        char pad_8[0x120a890];
        unsigned __int64 Creator; // 0x9baade0
    }; // sizeof = 9baade8

    struct DeferredAssetManagerService {
        char pad_0[0xb0];
        int JoiningPlaceId; // 0xb0
        char pad_1[0x8];
        int JoiningUniverseId; // 0xb8
        char pad_2[0x8];
        bool PregameLoadingScreenOnly; // 0xc0
        char pad_3[0x768a538];
        unsigned int VTableRva; // 0x768a5f8
        char pad_4[0x111a120];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_5[0x229260];
        unsigned int TypeDescriptorRva; // 0x89cd978
        char pad_6[0x12cfdb8];
        unsigned __int64 Creator; // 0x9c9d730
    }; // sizeof = 9c9d738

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
        char pad_5[0x75c9cec];
        unsigned int VTableRva; // 0x75c9d98
        char pad_6[0x13b4900];
        unsigned int BaseClassRva; // 0x897e698
        char pad_7[0xb0];
        unsigned int TypeDescriptorRva; // 0x897e748
        char pad_8[0x11ffb68];
        unsigned __int64 Creator; // 0x9b7e2b0
    }; // sizeof = 9b7e2b8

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
        char pad_4[0x75b2760];
        unsigned __int64 VTableRva; // 0x75b2950
    }; // sizeof = 75b2958

    struct Dialog {
        char pad_0[0xd8];
        Vector3 TriggerOffset; // 0xd8
        char pad_1[0x20];
        bool GoodbyeChoiceActive; // 0xf8
        char pad_2[0x75f53c8];
        unsigned int VTableRva; // 0x75f54c0
        char pad_3[0x117eeb8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x213790];
        unsigned int TypeDescriptorRva; // 0x8987b08
        char pad_5[0x1222978];
        unsigned __int64 Creator; // 0x9baa480
    }; // sizeof = 9baa488

    struct DialogChoice {
        char pad_0[0x100];
        bool GoodbyeChoiceActive; // 0x100
        char pad_1[0x75f58a0];
        unsigned int VTableRva; // 0x75f59a0
        char pad_2[0x117e9d8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x213858];
        unsigned int TypeDescriptorRva; // 0x8987bd0
        char pad_4[0x1222b20];
        unsigned __int64 Creator; // 0x9baa6f0
    }; // sizeof = 9baa6f8

    struct DistortionSoundEffect {
        char pad_0[0x7658a38];
        unsigned int VTableRva; // 0x7658a38
        char pad_1[0x1355140];
        unsigned int TypeDescriptorRva; // 0x89adb78
        char pad_2[0x2e8];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_3[0x121f7f0];
        unsigned __int64 Creator; // 0x9bcd650
    }; // sizeof = 9bcd658

    struct DoubleConstrainedValue {
        char pad_0[0xa0];
        unknown MaxValue; // 0xa0
        char pad_1[0x764da38];
        unsigned int VTableRva; // 0x764dad8
        char pad_2[0x11e8838];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16fd40];
        unsigned int TypeDescriptorRva; // 0x89a6050
        char pad_4[0x1223960];
        unsigned __int64 Creator; // 0x9bc99b0
    }; // sizeof = 9bc99b8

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
        char pad_12[0x766adb0];
        unsigned int VTableRva; // 0x766b048
        char pad_13[0x1332a10];
        unsigned int BaseClassRva; // 0x899da58
        char pad_14[0x166d8];
        unsigned int TypeDescriptorRva; // 0x89b4130
        char pad_15[0x11f5e50];
        unsigned __int64 Creator; // 0x9ba9f80
    }; // sizeof = 9ba9f88

    struct EchoSoundEffect {
        char pad_0[0xe4];
        unknown DryLevel; // 0xe4
        char pad_1[0x4];
        unknown Feedback; // 0xe8
        char pad_2[0x7659228];
        unsigned int VTableRva; // 0x7659310
        char pad_3[0x1354918];
        unsigned int TypeDescriptorRva; // 0x89adc28
        char pad_4[0x238];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_5[0x121f5a0];
        unsigned __int64 Creator; // 0x9bcd400
    }; // sizeof = 9bcd408

    struct EditableService {
        char pad_0[0x75c61a8];
        unsigned int VTableRva; // 0x75c61a8
        char pad_1[0x11de570];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d97d8];
        unsigned int TypeDescriptorRva; // 0x897def0
        char pad_3[0x122bbf0];
        unsigned __int64 Creator; // 0x9ba9ae0
    }; // sizeof = 9ba9ae8

    struct EqualizerSoundEffect {
        char pad_0[0xe4];
        unknown LowGain; // 0xe4
        char pad_1[0x4];
        unknown MidGain; // 0xe8
        char pad_2[0x7657cb8];
        unsigned int VTableRva; // 0x7657da0
        char pad_3[0x1355c90];
        unsigned int TypeDescriptorRva; // 0x89ada30
        char pad_4[0x430];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_5[0x121f350];
        unsigned __int64 Creator; // 0x9bcd1b0
    }; // sizeof = 9bcd1b8

    struct EventIngestService {
        char pad_0[0x751ca10];
        unsigned int VTableRva; // 0x751ca10
        char pad_1[0x1287d08];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x146a78];
        unsigned int TypeDescriptorRva; // 0x88eb190
        char pad_3[0x1305c40];
        unsigned __int64 Creator; // 0x9bf0dd0
    }; // sizeof = 9bf0dd8

    struct ExperienceAuthService {
        char pad_0[0x74ccc70];
        unsigned int VTableRva; // 0x74ccc70
        char pad_1[0x12d7aa8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0xd2e60];
        unsigned int TypeDescriptorRva; // 0x8877578
        char pad_3[0x13320c8];
        unsigned __int64 Creator; // 0x9ba9640
    }; // sizeof = 9ba9648

    struct ExperienceNotificationService {
        char pad_0[0x74cbb08];
        unsigned int VTableRva; // 0x74cbb08
        char pad_1[0x12d8c10];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0xd2318];
        unsigned int TypeDescriptorRva; // 0x8876a30
        char pad_3[0x1332770];
        unsigned __int64 Creator; // 0x9ba91a0
    }; // sizeof = 9ba91a8

    struct ExperienceService {
        char pad_0[0x76556d0];
        unsigned int VTableRva; // 0x76556d0
        char pad_1[0x114f048];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x206f78];
        unsigned int TypeDescriptorRva; // 0x89ab690
        char pad_3[0x12be770];
        unsigned __int64 Creator; // 0x9c69e00
    }; // sizeof = 9c69e08

    struct ExperienceStateCaptureService {
        char pad_0[0x747de90];
        unsigned int VTableRva; // 0x747de90
        char pad_1[0x1326888];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x56cd8];
        unsigned int TypeDescriptorRva; // 0x87fb3f0
        char pad_3[0x1381520];
        unsigned __int64 Creator; // 0x9b7c910
    }; // sizeof = 9b7c918

    struct FFlagList {
        char pad_0[0x8];
        unsigned __int64 Head; // 0x8
        char pad_1[0x8];
        string NodeName; // 0x10
        char pad_2[0x10];
        unsigned __int64 ValueOffset; // 0x20
        char pad_3[0x10];
        unsigned __int64 NodeValue; // 0x30
        char pad_4[0x8b03b28];
        unsigned __int64 Pointer; // 0x8b03b58
    }; // sizeof = 8b03b60

    struct FaceAnimatorService {
        char pad_0[0x75531d8];
        unsigned int VTableRva; // 0x75531d8
        char pad_1[0x1251540];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x17d608];
        unsigned int TypeDescriptorRva; // 0x8921d20
        char pad_3[0x12bd3a0];
        unsigned __int64 Creator; // 0x9bdf0c0
    }; // sizeof = 9bdf0c8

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
        char pad_8[0xc];
        unknown JawDrop; // 0xec
        char pad_9[0xc];
        unknown LeftBrowLowerer; // 0xf8
        char pad_10[0xc];
        unknown LeftDimpler; // 0x104
        char pad_11[0x4];
        unknown LeftEyeClosed; // 0x108
        char pad_12[0x4];
        unknown LeftEyeUpperLidRaiser; // 0x10c
        char pad_13[0x4];
        unknown LeftInnerBrowRaiser; // 0x110
        char pad_14[0x4];
        unknown LeftLipCornerDown; // 0x114
        char pad_15[0x4];
        unknown LeftLipCornerPuller; // 0x118
        char pad_16[0x4];
        unknown LeftLipStretcher; // 0x11c
        char pad_17[0x4];
        unknown LeftLowerLipDepressor; // 0x120
        char pad_18[0x10];
        unknown LipPresser; // 0x130
        char pad_19[0x4];
        unknown LipsTogether; // 0x134
        char pad_20[0x8];
        unknown MouthLeft; // 0x13c
        char pad_21[0x4];
        unknown MouthRight; // 0x140
        char pad_22[0x4];
        unknown Pucker; // 0x144
        char pad_23[0x4];
        unknown RightBrowLowerer; // 0x148
        char pad_24[0x4];
        unknown RightCheekPuff; // 0x14c
        char pad_25[0x4];
        unknown RightCheekRaiser; // 0x150
        char pad_26[0x4];
        unknown RightDimpler; // 0x154
        char pad_27[0x4];
        unknown RightEyeClosed; // 0x158
        char pad_28[0x4];
        unknown RightEyeUpperLidRaiser; // 0x15c
        char pad_29[0x4];
        unknown RightInnerBrowRaiser; // 0x160
        char pad_30[0x4];
        unknown RightLipCornerDown; // 0x164
        char pad_31[0x10];
        unknown RightNoseWrinkler; // 0x174
        char pad_32[0xc];
        unknown TongueDown; // 0x180
        char pad_33[0x8];
        unknown TongueUp; // 0x188
        char pad_34[0x7552650];
        unsigned int VTableRva; // 0x75527d8
        char pad_35[0x1221ba0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_36[0x1ad780];
        unsigned int TypeDescriptorRva; // 0x8921af8
        char pad_37[0x12bd378];
        unsigned __int64 Creator; // 0x9bdee70
    }; // sizeof = 9bdee78

    struct FaceInstance {
        char pad_0[0x7474550];
        unsigned int VTableRva; // 0x7474550
        char pad_1[0x12ffe28];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x821c0];
        unsigned int TypeDescriptorRva; // 0x87f6538
    }; // sizeof = 87f6540

    struct FacialAgeEstimationService {
        char pad_0[0x75fdac0];
        unsigned int VTableRva; // 0x75fdac0
        char pad_1[0x11a6c58];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e52a8];
        unsigned int TypeDescriptorRva; // 0x89899c0
        char pad_3[0x1255260];
        unsigned __int64 Creator; // 0x9bdec20
    }; // sizeof = 9bdec28

    struct FakeDataModel {
        char pad_0[0x1f8];
        unsigned __int64 RealDataModel; // 0x1f8
        char pad_1[0x9c93d00];
        unsigned __int64 Pointer; // 0x9c93ef8
    }; // sizeof = 9c93f00

    struct FastCluster {
        char pad_0[0x48];
        unsigned __int64 EntityBeginVote; // 0x48
        char pad_1[0x8];
        unsigned __int64 EntityEndVote; // 0x50
        char pad_2[0x40];
        int BindingSubobject; // 0x90
        char pad_3[0x7617478];
        unsigned __int64 VTableRvaSub; // 0x7617508
        char pad_4[0x140];
        unsigned __int64 VTableRva; // 0x7617648
    }; // sizeof = 7617650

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
        char pad_15[0x94];
        unsigned __int64 Stride; // 0x140
        char pad_16[0x7618470];
        unsigned __int64 EntityVTableVote; // 0x76185b0
        unsigned __int64 VTableRva; // 0x76185b0
        char pad_17[0x48];
        unsigned __int64 MeshVTableRva; // 0x76185f8
    }; // sizeof = 7618600

    struct FastClusterMeshGenerator {
        char pad_0[0x76185f8];
        unsigned __int64 VTableRva; // 0x76185f8
    }; // sizeof = 7618600

    struct FeatureMatchingTable {
        char pad_0[0xc0];
        unknown Data; // 0xc0
        char pad_1[0x7540ee0];
        unsigned int VTableRva; // 0x7540fa0
        char pad_2[0x12333d8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x1a7c28];
        unsigned int TypeDescriptorRva; // 0x891bfa0
        char pad_4[0x123ed70];
        unsigned __int64 Creator; // 0x9b5ad10
    }; // sizeof = 9b5ad18

    struct FeatureRestrictionManager {
        char pad_0[0x75f3de8];
        unsigned int VTableRva; // 0x75f3de8
        char pad_1[0x11b0930];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e2f10];
        unsigned int TypeDescriptorRva; // 0x8987628
        char pad_3[0x1221928];
        unsigned __int64 Creator; // 0x9ba8f50
    }; // sizeof = 9ba8f58

    struct FileMesh {
        char pad_0[0xd0];
        unknown MeshContent; // 0xd0
        char pad_1[0x30];
        unknown TextureContent; // 0x100
        char pad_2[0x7620618];
        unsigned int VTableRva; // 0x7620718
        char pad_3[0x11e4f20];
        unsigned int BaseClassRva; // 0x8805638
        char pad_4[0x196750];
        unsigned int TypeDescriptorRva; // 0x899bd88
        char pad_5[0x11e40e8];
        unsigned __int64 Creator; // 0x9b7fe70
    }; // sizeof = 9b7fe78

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
        char pad_0[0xa0];
        Color3 Color; // 0xa0
        char pad_1[0x1c];
        unknown TimeScale; // 0xbc
        char pad_2[0x4];
        unknown Heat; // 0xc0
        char pad_3[0x4];
        unknown Size; // 0xc4
        char pad_4[0x4];
        bool Enabled; // 0xc8
        char pad_5[0x763c7f0];
        unsigned int VTableRva; // 0x763c8b8
        char pad_6[0x1137ac0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_7[0x22cba8];
        unsigned int TypeDescriptorRva; // 0x89a0f20
        char pad_8[0x1207de0];
        unsigned __int64 Creator; // 0x9ba8d00
    }; // sizeof = 9ba8d08

    struct FlangeSoundEffect {
        char pad_0[0xe4];
        unknown Mix; // 0xe4
        char pad_1[0x4];
        unknown Rate; // 0xe8
        char pad_2[0x7658f98];
        unsigned int VTableRva; // 0x7659080
        char pad_3[0x1354a58];
        unsigned int TypeDescriptorRva; // 0x89adad8
        char pad_4[0x388];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_5[0x121f100];
        unsigned __int64 Creator; // 0x9bccf60
    }; // sizeof = 9bccf68

    struct FloorWire {
        char pad_0[0x128];
        Vector2 TextureSize; // 0x128
        char pad_1[0x10];
        unknown Velocity; // 0x138
        char pad_2[0x763ae38];
        unsigned int VTableRva; // 0x763af70
        char pad_3[0x131e8b0];
        unsigned int BaseClassRva; // 0x8959820
        char pad_4[0x47538];
        unsigned int TypeDescriptorRva; // 0x89a0d58
        char pad_5[0x1207608];
        unsigned __int64 Creator; // 0x9ba8360
    }; // sizeof = 9ba8368

    struct FlyweightService {
        char pad_0[0x760aa08];
        unsigned int VTableRva; // 0x760aa08
        char pad_1[0x1199d10];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1eb338];
        unsigned int TypeDescriptorRva; // 0x898fa50
        char pad_3[0x12186c0];
        unsigned __int64 Creator; // 0x9ba8110
    }; // sizeof = 9ba8118

    struct Folder {
        char pad_0[0x75bfe88];
        unsigned int VTableRva; // 0x75bfe88
        char pad_1[0x11b44f0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x207fd8];
        unsigned int TypeDescriptorRva; // 0x897c350
        char pad_3[0x122bb70];
        unsigned __int64 Creator; // 0x9ba7ec0
    }; // sizeof = 9ba7ec8

    struct ForceField {
        char pad_0[0x7472300];
        unsigned int VTableRva; // 0x7472300
        char pad_1[0x1302078];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x81db8];
        unsigned int TypeDescriptorRva; // 0x87f6130
        char pad_3[0x1381240];
        unsigned __int64 Creator; // 0x9b77370
    }; // sizeof = 9b77378

    struct FormFactorPart {
        char pad_0[0x7468910];
        unsigned int VTableRva; // 0x7468910
        char pad_1[0x138a588];
        unsigned int BaseClassRva; // 0x87f2e98
        char pad_2[0xae8];
        unsigned int TypeDescriptorRva; // 0x87f3980
    }; // sizeof = 87f3988

    struct Frame {
        char pad_0[0x75a25d8];
        unsigned int VTableRva; // 0x75a25d8
        char pad_1[0x13b4308];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_2[0x3010];
        unsigned int TypeDescriptorRva; // 0x89598f0
        char pad_3[0x1210ba0];
        unsigned __int64 Creator; // 0x9b6a490
    }; // sizeof = 9b6a498

    struct FriendService {
        char pad_0[0x75cf8e0];
        unsigned int VTableRva; // 0x75cf8e0
        char pad_1[0x11d4e38];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1db060];
        unsigned int TypeDescriptorRva; // 0x897f778
        char pad_3[0x1227e08];
        unsigned __int64 Creator; // 0x9ba7580
    }; // sizeof = 9ba7588

    struct FunctionDescriptor {
        char pad_0[0xb0];
        unsigned __int64 Function; // 0xb0
    }; // sizeof = b8

    struct FunctionalTest {
        char pad_0[0xc0];
        bool AllowSleep; // 0xc0
        char pad_1[0x1];
        bool HasMigratedSettingsToTestService; // 0xc1
        char pad_2[0x74c8bef];
        unsigned int VTableRva; // 0x74c8cb0
        char pad_3[0x12ab6c8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0xfef10];
        unsigned int TypeDescriptorRva; // 0x8873288
        char pad_5[0x13340a8];
        unsigned __int64 Creator; // 0x9ba7330
    }; // sizeof = 9ba7338

    struct Functions {
        char pad_0[0x9ea7e0];
        unsigned __int64 WeldConstraint_SetPart0; // 0x9ea7e0
        char pad_1[0x5c0];
        unsigned __int64 WeldConstraint_SetPart1; // 0x9eada0
        char pad_2[0x45180];
        unsigned __int64 MeshPart_SetMeshId; // 0xa2ff20
        char pad_3[0x110];
        unsigned __int64 MeshPart_SetMeshContent; // 0xa30030
        char pad_4[0x460];
        unsigned __int64 MeshPart_SetTextureID; // 0xa30490
        char pad_5[0x110];
        unsigned __int64 MeshPart_SetTextureContent; // 0xa305a0
        char pad_6[0x27c30];
        unsigned __int64 BasePart_SetTransparency; // 0xa581d0
        char pad_7[0x600];
        unsigned __int64 BasePart_SetMassless; // 0xa587d0
        char pad_8[0x11e0];
        unsigned __int64 BasePart_SetSize; // 0xa599b0
        char pad_9[0x13b00];
        unsigned __int64 Attachment_SetCFrame; // 0xa6d4b0
        char pad_10[0x14ae0];
        unsigned __int64 Shapecast; // 0xa81f90
        char pad_11[0x152f60];
        unsigned __int64 FileMesh_SetMeshId; // 0xbd4ef0
        char pad_12[0x110];
        unsigned __int64 FileMesh_SetMeshContent; // 0xbd5000
        char pad_13[0x3c0];
        unsigned __int64 FileMesh_SetTextureId; // 0xbd53c0
        char pad_14[0x110];
        unsigned __int64 FileMesh_SetTextureContent; // 0xbd54d0
        char pad_15[0xe540];
        unsigned __int64 DataModelMesh_SetOffset; // 0xbe3a10
        char pad_16[0x140];
        unsigned __int64 DataModelMesh_SetScale; // 0xbe3b50
        char pad_17[0x261640];
        unsigned __int64 Fire_SetColor; // 0xe45190
        char pad_18[0x140];
        unsigned __int64 Fire_SetHeat; // 0xe452d0
        char pad_19[0x1a0];
        unsigned __int64 Fire_SetSize; // 0xe45470
        char pad_20[0x5c0];
        unsigned __int64 Fire_SetEnabled; // 0xe45a30
        char pad_21[0x194640];
        unsigned __int64 Shirt_SetShirtTemplate; // 0xfda070
        char pad_22[0x3750];
        unsigned __int64 Script_SetSource; // 0xfdd7c0
        char pad_23[0x27380];
        unsigned __int64 Pants_SetPantsTemplate; // 0x1004b40
        char pad_24[0x50260];
        unsigned __int64 CharacterMesh_SetOverlayTextureId; // 0x1054da0
        char pad_25[0x4c0];
        unsigned __int64 CharacterMesh_SetMeshId; // 0x1055260
        char pad_26[0x4c0];
        unsigned __int64 CharacterMesh_SetBaseTextureId; // 0x1055720
        char pad_27[0x1b0];
        unsigned __int64 CharacterMesh_SetBodyPart; // 0x10558d0
        char pad_28[0xbc90];
        unsigned __int64 BaseScript_SetEnabled; // 0x1061560
        char pad_29[0x4e0a70];
        unsigned __int64 Clone; // 0x1541fd0
        char pad_30[0x20];
        unsigned __int64 Destroy; // 0x1541ff0
        char pad_31[0xba7fe0];
        unsigned __int64 ScriptContextResume; // 0x20e9fd0
        char pad_32[0xb8190];
        unsigned __int64 GlobalCollectGarbage; // 0x21a2160
        char pad_33[0x8d0];
        unsigned __int64 GlobalDelay; // 0x21a2a30
        char pad_34[0x720];
        unsigned __int64 GlobalElapsedTime; // 0x21a3150
        char pad_35[0x80];
        unsigned __int64 GlobalLoadstring; // 0x21a31d0
        char pad_36[0x6d0];
        unsigned __int64 GlobalPluginManager; // 0x21a38a0
        char pad_37[0x520];
        unsigned __int64 GlobalPrint; // 0x21a3dc0
        char pad_38[0x20];
        unsigned __int64 GlobalPrintIdentity; // 0x21a3de0
        unsigned __int64 PrintIdentity; // 0x21a3de0
        char pad_39[0x100];
        unsigned __int64 GlobalRequire; // 0x21a3ee0
        char pad_40[0x5d0];
        unsigned __int64 GlobalSettings; // 0x21a44b0
        char pad_41[0x4e0];
        unsigned __int64 GlobalSpawn; // 0x21a4990
        char pad_42[0x700];
        unsigned __int64 GlobalStats; // 0x21a5090
        char pad_43[0x570];
        unsigned __int64 GlobalTick; // 0x21a5600
        char pad_44[0x80];
        unsigned __int64 GlobalTime; // 0x21a5680
        char pad_45[0x250];
        unsigned __int64 GlobalUserSettings; // 0x21a58d0
        char pad_46[0x470];
        unsigned __int64 GlobalVersion; // 0x21a5d40
        char pad_47[0xf0];
        unsigned __int64 GlobalWait; // 0x21a5e30
        char pad_48[0x1d0];
        unsigned __int64 GlobalWarn; // 0x21a6000
        char pad_49[0x840];
        unsigned __int64 GlobalGetFenv; // 0x21a6840
        char pad_50[0x140];
        unsigned __int64 GlobalSetFenv; // 0x21a6980
        char pad_51[0x36acc0];
        unsigned __int64 Print; // 0x2511640
        char pad_52[0xe3d0e0];
        unsigned __int64 Instance_SetName; // 0x334e720
        char pad_53[0x1050];
        unsigned __int64 Instance_SetParent; // 0x334f770
    }; // sizeof = 334f778

    struct GamePassService {
        char pad_0[0x7525758];
        unsigned int VTableRva; // 0x7525758
        char pad_1[0x127efc0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1591c8];
        unsigned int TypeDescriptorRva; // 0x88fd8e0
        char pad_3[0x12f4ce0];
        unsigned __int64 Creator; // 0x9bf25c0
    }; // sizeof = 9bf25c8

    struct GamepadService {
        char pad_0[0xb0];
        bool GamepadCursorEnabled; // 0xb0
        char pad_1[0x7623738];
        unsigned int VTableRva; // 0x76237e8
        char pad_2[0x1180f30];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1f8c60];
        unsigned int TypeDescriptorRva; // 0x899d378
        char pad_4[0x11e51a8];
        unsigned __int64 Creator; // 0x9b82520
    }; // sizeof = 9b82528

    struct GenerationService {
        char pad_0[0x767b968];
        unsigned int VTableRva; // 0x767b968
        char pad_1[0x1128db0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x21d8e8];
        unsigned int TypeDescriptorRva; // 0x89c2000
        char pad_3[0x121c2e0];
        unsigned __int64 Creator; // 0x9bde2e0
    }; // sizeof = 9bde2e8

    struct GenericChallengeService {
        char pad_0[0x75f1730];
        unsigned int VTableRva; // 0x75f1730
        char pad_1[0x11b2fe8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e2960];
        unsigned int TypeDescriptorRva; // 0x8987078
        char pad_3[0x121fbc8];
        unsigned __int64 Creator; // 0x9ba6c40
    }; // sizeof = 9ba6c48

    struct GeometryD3D11 {
        char pad_0[0x75b3130];
        unsigned __int64 VTableRva; // 0x75b3130
    }; // sizeof = 75b3138

    struct GetHit {
        char pad_0[0xbfa630];
        unsigned __int64 FallbackOriginalGetterRva; // 0xbfa630
        char pad_1[0x7f0c488];
        unsigned __int64 GetImplPtrRva; // 0x8b06ab8
        char pad_2[0xb10];
        unsigned __int64 GetImplPtrRva2; // 0x8b075c8
    }; // sizeof = 8b075d0

    struct Glue {
        char pad_0[0x178];
        Vector3 F0; // 0x178
        char pad_1[0x7470710];
        unsigned int VTableRva; // 0x7470888
        char pad_2[0x1385350];
        unsigned int BaseClassRva; // 0x87f5bd8
        char pad_3[0x1c8];
        unsigned int TypeDescriptorRva; // 0x87f5da0
        char pad_4[0x1381120];
        unsigned __int64 Creator; // 0x9b76ec0
    }; // sizeof = 9b76ec8

    struct GroundController {
        char pad_0[0xcc];
        unknown AccelerationTime; // 0xcc
        char pad_1[0x4];
        unknown BalanceMaxTorque; // 0xd0
        char pad_2[0x8];
        unknown DecelerationTime; // 0xd8
        char pad_3[0x4];
        unknown Friction; // 0xdc
        char pad_4[0x4];
        unknown FrictionWeight; // 0xe0
        char pad_5[0x4];
        unknown GroundOffset; // 0xe4
        char pad_6[0x4];
        unknown StandForce; // 0xe8
        char pad_7[0x4];
        unknown StandSpeed; // 0xec
        char pad_8[0x4];
        unknown TurnSpeedFactor; // 0xf0
        char pad_9[0x7471d00];
        unsigned int VTableRva; // 0x7471df0
        char pad_10[0x1381898];
        unsigned int BaseClassRva; // 0x87f3688
        char pad_11[0x29f8];
        unsigned int TypeDescriptorRva; // 0x87f6080
        char pad_12[0x1380bf0];
        unsigned __int64 Creator; // 0x9b76c70
    }; // sizeof = 9b76c78

    struct GroupService {
        char pad_0[0x75f0ff8];
        unsigned int VTableRva; // 0x75f0ff8
        char pad_1[0x11b3720];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e2830];
        unsigned int TypeDescriptorRva; // 0x8986f48
        char pad_3[0x121f388];
        unsigned __int64 Creator; // 0x9ba62d0
    }; // sizeof = 9ba62d8

    struct GuiBase {
        char pad_0[0x759c188];
        unsigned int VTableRva; // 0x759c188
        char pad_1[0x11d81f0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x518f0];
        unsigned int TypeDescriptorRva; // 0x87c5c68
    }; // sizeof = 87c5c70

    struct GuiBase2D {
        char pad_0[0xd0];
        float AbsoluteRotation; // 0xd0
        char pad_1[0x24];
        float AbsolutePosition; // 0xf4
        char pad_2[0x8];
        float AbsoluteSize; // 0xfc
    }; // sizeof = 104

    struct GuiBase2d {
        char pad_0[0x7588600];
        unsigned int VTableRva; // 0x7588600
        char pad_1[0x123d668];
        unsigned int BaseClassRva; // 0x87c5c68
        char pad_2[0x11f980];
        unsigned int TypeDescriptorRva; // 0x88e55e8
    }; // sizeof = 88e55f0

    struct GuiBase3d {
        char pad_0[0x75a1cd0];
        unsigned int VTableRva; // 0x75a1cd0
        char pad_1[0x1223f98];
        unsigned int BaseClassRva; // 0x87c5c68
        char pad_2[0x193bb8];
        unsigned int TypeDescriptorRva; // 0x8959820
    }; // sizeof = 8959828

    struct GuiButton {
        char pad_0[0x75a0c40];
        unsigned int VTableRva; // 0x75a0c40
        char pad_1[0x13b5ca0];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_2[0x1d90];
        unsigned int TypeDescriptorRva; // 0x8958670
    }; // sizeof = 8958678

    struct GuiLabel {
        char pad_0[0x758dda0];
        unsigned int VTableRva; // 0x758dda0
        char pad_1[0x13c8b40];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_2[0x1d0];
        unsigned int TypeDescriptorRva; // 0x8956ab0
    }; // sizeof = 8956ab8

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
        float BackgroundTransparency; // 0x2e4
        Color3 BorderColor3; // 0x2e4
        char pad_6[0xc];
        Vector2 AnchorPoint; // 0x2f0
        char pad_7[0x8];
        int AutomaticSize; // 0x2f8
        char pad_8[0x8];
        int BorderMode; // 0x300
        char pad_9[0x4];
        int BorderSizePixel; // 0x304
        char pad_10[0xc];
        unknown GuiState; // 0x310
        char pad_11[0x4];
        int LayoutOrder; // 0x314
        char pad_12[0x1c];
        int SelectionOrder; // 0x330
        char pad_13[0x8];
        unknown SizeConstraint; // 0x338
        char pad_14[0x4];
        int ZIndex; // 0x33c
        char pad_15[0x4];
        bool Active; // 0x340
        char pad_16[0x1];
        bool ClipsDescendants; // 0x341
        char pad_17[0x2];
        bool Interactable; // 0x343
        char pad_18[0x1];
        bool Selectable; // 0x344
        char pad_19[0x1];
        bool Visible; // 0x345
        char pad_20[0x32b];
        string Image; // 0x670
        char pad_21[0x154];
        Vector2 ImageRectOffset; // 0x7c4
        char pad_22[0xc];
        string RichText; // 0x7d0
        char pad_23[0x268];
        string Text; // 0xa38
        char pad_24[0xb0];
        Color3 TextColor3; // 0xae8
        char pad_25[0x758cd50];
        unsigned int VTableRva; // 0x758d838
        char pad_26[0x1357db0];
        unsigned int BaseClassRva; // 0x88e55e8
        char pad_27[0x712f8];
        unsigned int TypeDescriptorRva; // 0x89568e0
    }; // sizeof = 89568e8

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
        char pad_11[0x7587d9a];
        unsigned int VTableRva; // 0x7587ed0
        char pad_12[0x121c848];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_13[0x1b1820];
        unsigned int TypeDescriptorRva; // 0x8955f38
    }; // sizeof = 8955f40

    struct GuidRegistryService {
        char pad_0[0x75fd350];
        unsigned int VTableRva; // 0x75fd350
        char pad_1[0x11a73c8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e51a0];
        unsigned int TypeDescriptorRva; // 0x89898b8
    }; // sizeof = 89898c0

    struct HSRDataContentProvider {
        char pad_0[0x7551578];
        unsigned int VTableRva; // 0x7551578
        char pad_1[0x13973d0];
        unsigned int BaseClassRva; // 0x88e8948
        char pad_2[0x38dc0];
        unsigned int TypeDescriptorRva; // 0x8921708
    }; // sizeof = 8921710

    struct HandleAdornment {
        char pad_0[0x100];
        CFrame CFrame; // 0x100
        char pad_1[0x75cd300];
        unsigned int VTableRva; // 0x75cd400
        char pad_2[0x13b1768];
        unsigned int TypeDescriptorRva; // 0x897eb68
        char pad_3[0x30];
        unsigned int BaseClassRva; // 0x897eb98
    }; // sizeof = 897eba0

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
        char pad_5[0x75f08ec];
        unsigned int VTableRva; // 0x75f0a08
        char pad_6[0x1396268];
        unsigned int BaseClassRva; // 0x8986c70
        char pad_7[0xb0];
        unsigned int TypeDescriptorRva; // 0x8986d20
        char pad_8[0x121ee70];
        unsigned __int64 Creator; // 0x9ba5b90
    }; // sizeof = 9ba5b98

    struct HandlesBase {
        char pad_0[0x7603500];
        unsigned int VTableRva; // 0x7603500
        char pad_1[0x137e078];
        unsigned int BaseClassRva; // 0x8981578
        char pad_2[0x56f8];
        unsigned int TypeDescriptorRva; // 0x8986c70
    }; // sizeof = 8986c78

    struct HapticEffect {
        char pad_0[0xc0];
        Vector3 Position; // 0xc0
        char pad_1[0xc];
        unknown Radius; // 0xcc
        char pad_2[0x8];
        bool Looped; // 0xd4
        char pad_3[0x76246a4];
        unsigned int VTableRva; // 0x7624778
        char pad_4[0x114fc00];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x229450];
        unsigned int TypeDescriptorRva; // 0x899d7c8
        char pad_6[0x11e0898];
        unsigned __int64 Creator; // 0x9b7e060
    }; // sizeof = 9b7e068

    struct HapticService {
        char pad_0[0x7626b68];
        unsigned int VTableRva; // 0x7626b68
        char pad_1[0x117dbb0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f9548];
        unsigned int TypeDescriptorRva; // 0x899dc60
        char pad_3[0x1207ce0];
        unsigned __int64 Creator; // 0x9ba5940
    }; // sizeof = 9ba5948

    struct HeapProfilerService {
        char pad_0[0x756b078];
        unsigned int VTableRva; // 0x756b078
        char pad_1[0x12396a0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x18fa88];
        unsigned int TypeDescriptorRva; // 0x89341a0
        char pad_3[0x12a9c90];
        unsigned __int64 Creator; // 0x9bdde30
    }; // sizeof = 9bdde38

    struct HeatmapService {
        char pad_0[0x761aef8];
        unsigned int VTableRva; // 0x761aef8
        char pad_1[0x1189820];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f5a80];
        unsigned int TypeDescriptorRva; // 0x899a198
        char pad_3[0x120ae68];
        unsigned __int64 Creator; // 0x9ba5000
    }; // sizeof = 9ba5008

    struct HiddenSurfaceRemovalAsset {
        char pad_0[0x7501600];
        unsigned int VTableRva; // 0x7501600
        char pad_1[0x1272d78];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x153410];
        unsigned int TypeDescriptorRva; // 0x88c7788
        char pad_3[0x1316458];
        unsigned __int64 Creator; // 0x9bddbe0
    }; // sizeof = 9bddbe8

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
        char pad_8[0x76380b4];
        unsigned int VTableRva; // 0x7638190
        char pad_9[0x113c1e8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_10[0x22c348];
        unsigned int TypeDescriptorRva; // 0x89a06c0
        char pad_11[0x1204450];
        unsigned __int64 Creator; // 0x9ba4b10
    }; // sizeof = 9ba4b18

    struct HingeConstraint {
        char pad_0[0x15c];
        unknown AngularResponsiveness; // 0x15c
        char pad_1[0x4];
        unknown AngularSpeed; // 0x160
        char pad_2[0x8];
        unknown LowerAngle; // 0x168
        char pad_3[0x4];
        unknown MotorMaxAcceleration; // 0x16c
        char pad_4[0x4];
        unknown MotorMaxTorque; // 0x170
        char pad_5[0x4];
        unknown Radius; // 0x174
        char pad_6[0x4];
        unknown Restitution; // 0x178
        char pad_7[0x4];
        unknown ServoMaxTorque; // 0x17c
        char pad_8[0x4];
        unknown TargetAngle; // 0x180
        char pad_9[0x4];
        unknown UpperAngle; // 0x184
        char pad_10[0x5];
        bool SoftlockServoUponReachingTarget; // 0x189
        char pad_11[0x747150f];
        unsigned int VTableRva; // 0x7471698
        char pad_12[0x1381b18];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_13[0x2e38];
        unsigned int TypeDescriptorRva; // 0x87f5fe8
        char pad_14[0x1380a38];
        unsigned __int64 Creator; // 0x9b76a20
    }; // sizeof = 9b76a28

    struct HopperBin {
        char pad_0[0x7634f78];
        unsigned int VTableRva; // 0x7634f78
        char pad_1[0x1253468];
        unsigned int BaseClassRva; // 0x88883e0
        char pad_2[0x117d60];
        unsigned int TypeDescriptorRva; // 0x89a0140
        char pad_3[0x1204530];
        unsigned __int64 Creator; // 0x9ba4670
    }; // sizeof = 9ba4678

    struct HttpRbxApiService {
        char pad_0[0x76297f0];
        unsigned int VTableRva; // 0x76297f0
        char pad_1[0x117af28];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f9da8];
        unsigned int TypeDescriptorRva; // 0x899e4c0
        char pad_3[0x1205d00];
        unsigned __int64 Creator; // 0x9ba41c0
    }; // sizeof = 9ba41c8

    struct HttpService {
        char pad_0[0x7628b20];
        unsigned int VTableRva; // 0x7628b20
        char pad_1[0x117bbf8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f9c38];
        unsigned int TypeDescriptorRva; // 0x899e350
        char pad_3[0x12059d0];
        unsigned __int64 Creator; // 0x9ba3d20
    }; // sizeof = 9ba3d28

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
        bool AutomaticScalingEnabled; // 0x164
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
        char pad_25[0xc];
        unknown RigType; // 0x1b8
        char pad_26[0x10];
        float Walkspeed; // 0x1c8
        char pad_27[0x4];
        bool AutoJumpEnabled; // 0x1cc
        char pad_28[0x1];
        bool AutoRotate; // 0x1cd
        char pad_29[0x2];
        bool BodyPartsCollidableOnDeath; // 0x1cf
        char pad_30[0x1];
        bool BreakJointsOnDeath; // 0x1d0
        char pad_31[0x1];
        bool EvaluateStateMachine; // 0x1d1
        char pad_32[0x1];
        bool FinishedState; // 0x1d2
        char pad_33[0x1];
        bool InternalAvatarRulesRootPartSizeScalesWithBody; // 0x1d3
        char pad_34[0x1];
        bool Jump; // 0x1d4
        char pad_35[0x1];
        bool PlatformStand; // 0x1d5
        char pad_36[0x1];
        bool RequiresNeck; // 0x1d6
        char pad_37[0x1];
        bool Sit; // 0x1d7
        char pad_38[0x1];
        bool Strafe; // 0x1d8
        char pad_39[0x1];
        bool UseJumpPower; // 0x1d9
        char pad_40[0x1c3];
        float WalkspeedCheck; // 0x39c
        char pad_41[0x4c];
        double WalkTimer; // 0x3e8
        char pad_42[0x78];
        unsigned __int64 HumanoidRootPart; // 0x460
        char pad_43[0x448];
        unsigned __int64 HumanoidState; // 0x8a8
        unsigned __int64 PlatformStatePointer; // 0x8a8
        char pad_44[0x196];
        bool IsWalking; // 0xa3e
        char pad_45[0x7546232];
        unsigned int VTableRva; // 0x7546c70
        char pad_46[0x122d708];
        unsigned int BaseClassRva; // 0x8774378
        char pad_47[0x1aa3d8];
        unsigned int TypeDescriptorRva; // 0x891e750
        char pad_48[0x12bed40];
        unsigned __int64 Creator; // 0x9bdd490
    }; // sizeof = 9bdd498

    struct HumanoidController {
        char pad_0[0x75c4fb0];
        unsigned int VTableRva; // 0x75c4fb0
        char pad_1[0x13b8ac8];
        unsigned int BaseClassRva; // 0x897da78
        char pad_2[0x28];
        unsigned int TypeDescriptorRva; // 0x897daa0
        char pad_3[0x1226030];
        unsigned __int64 Creator; // 0x9ba3ad0
    }; // sizeof = 9ba3ad8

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
        char pad_13[0x10];
        unknown NumberEmotesLoaded; // 0x130
        char pad_14[0x4];
        unknown ProportionScale; // 0x134
        char pad_15[0x8];
        bool ResetIncludesBodyParts; // 0x13c
        char pad_16[0x1];
        bool StaticFacialAnimation; // 0x13d
        char pad_17[0x1];
        bool UseAvatarSettings; // 0x13e
        char pad_18[0x7548132];
        unsigned int VTableRva; // 0x7548270
        char pad_19[0x122c108];
        unsigned int BaseClassRva; // 0x8774378
        char pad_20[0x1aabb0];
        unsigned int TypeDescriptorRva; // 0x891ef28
        char pad_21[0x12be808];
        unsigned __int64 Creator; // 0x9bdd730
    }; // sizeof = 9bdd738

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
        char pad_89[0x753f48c];
        unsigned int VTableRva; // 0x753fd58
        char pad_90[0x1234620];
        unsigned int BaseClassRva; // 0x8774378
        char pad_91[0x1a76f8];
        unsigned int TypeDescriptorRva; // 0x891ba70
        char pad_92[0x123e620];
        unsigned __int64 Creator; // 0x9b5a090
    }; // sizeof = 9b5a098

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
        char pad_6[0x753f630];
        unsigned int VTableRva; // 0x753f780
        char pad_7[0x1234bf8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_8[0x1a7650];
        unsigned int TypeDescriptorRva; // 0x891b9c8
        char pad_9[0x123e428];
        unsigned __int64 Creator; // 0x9b59df0
    }; // sizeof = 9b59df8

    struct IXPService {
        char pad_0[0x75ed780];
        unsigned int VTableRva; // 0x75ed780
        char pad_1[0x11b6f98];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e16c0];
        unsigned int TypeDescriptorRva; // 0x8985dd8
        char pad_3[0x121be48];
        unsigned __int64 Creator; // 0x9ba1c20
    }; // sizeof = 9ba1c28

    struct ImageButton {
        char pad_0[0xa9c];
        Vector2 ContentImageSize; // 0xa9c
        char pad_1[0x8];
        Vector2 ImageRectOffset; // 0xaa4
        char pad_2[0x8];
        Vector2 ImageRectSize; // 0xaac
        char pad_3[0x759faac];
        unsigned int VTableRva; // 0x75a0558
        char pad_4[0x13b8118];
        unsigned int BaseClassRva; // 0x8958670
        char pad_5[0xeb8];
        unsigned int TypeDescriptorRva; // 0x8959528
        char pad_6[0x120f8f8];
        unsigned __int64 Creator; // 0x9b68e20
    }; // sizeof = 9b68e28

    struct ImageHandleAdornment {
        char pad_0[0x75ccca0];
        unsigned int VTableRva; // 0x75ccca0
        char pad_1[0x13b1ec8];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_2[0x3b8];
        unsigned int TypeDescriptorRva; // 0x897ef20
        char pad_3[0x1224960];
        unsigned __int64 Creator; // 0x9ba3880
    }; // sizeof = 9ba3888

    struct ImageLabel {
        char pad_0[0x670];
        ContentId Image; // 0x670
        char pad_1[0x14c];
        Vector2 ContentImageSize; // 0x7bc
        char pad_2[0x8];
        Vector2 ImageRectOffset; // 0x7c4
        char pad_3[0x8];
        Vector2 ImageRectSize; // 0x7cc
        char pad_4[0x759e60c];
        unsigned int VTableRva; // 0x759edd8
        char pad_5[0x13b7cd8];
        unsigned int BaseClassRva; // 0x8956ab0
        char pad_6[0x2988];
        unsigned int TypeDescriptorRva; // 0x8959438
        char pad_7[0x120f798];
        unsigned __int64 Creator; // 0x9b68bd0
    }; // sizeof = 9b68bd8

    struct InputAction {
        char pad_0[0xf4];
        bool Enabled; // 0xf4
        char pad_1[0x765200c];
        unsigned int VTableRva; // 0x7652100
        char pad_2[0x1122278];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x2332b8];
        unsigned int TypeDescriptorRva; // 0x89a7630
        char pad_4[0x11dac50];
        unsigned __int64 Creator; // 0x9b82280
    }; // sizeof = 9b82288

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
        char pad_9[0x7486d30];
        unsigned int VTableRva; // 0x7486e98
        char pad_10[0x12ed4e0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_11[0x96dc8];
        unsigned int TypeDescriptorRva; // 0x880b140
        char pad_12[0x1376ea0];
        unsigned __int64 Creator; // 0x9b81fe0
    }; // sizeof = 9b81fe8

    struct InputContext {
        char pad_0[0xa0];
        unknown Priority; // 0xa0
        char pad_1[0x7485980];
        unsigned int VTableRva; // 0x7485a20
        char pad_2[0x12ee958];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x95c80];
        unsigned int TypeDescriptorRva; // 0x8809ff8
        char pad_4[0x1377d98];
        unsigned __int64 Creator; // 0x9b81d90
    }; // sizeof = 9b81d98

    struct InsertService {
        char pad_0[0x7611638];
        unsigned int VTableRva; // 0x7611638
        char pad_1[0x11930e0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ed290];
        unsigned int TypeDescriptorRva; // 0x89919a8
        char pad_3[0x1211598];
        unsigned __int64 Creator; // 0x9ba2f40
    }; // sizeof = 9ba2f48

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
        char pad_3[0x48];
        unsigned __int64 Parent; // 0x60
        char pad_4[0x8];
        unsigned __int64 NameContainer; // 0x68
        char pad_5[0x8];
        unsigned __int64 ChildrenStart; // 0x70
        char pad_6[0x24];
        BYTE Flags; // 0x94
        char pad_7[0x124];
        unsigned __int64 ClassBase; // 0x1b8
        char pad_8[0xbb2d48];
        unsigned __int64 GetChildren; // 0xbb2f00
        char pad_9[0x98f0d0];
        unsigned __int64 Clone; // 0x1541fd0
        char pad_10[0x50];
        unsigned __int64 FindFirstChildWhichIsA; // 0x1542020
        char pad_11[0x60];
        unsigned __int64 FindFirstChild; // 0x1542080
        char pad_12[0x2a0];
        unsigned __int64 FindFirstAncestorWhichIsA; // 0x1542320
        char pad_13[0x25890];
        unsigned __int64 ClassByName; // 0x1567bb0
        char pad_14[0x88f340];
        unsigned __int64 FindFirstChildOfClass; // 0x1df6ef0
        char pad_15[0x2600];
        unsigned __int64 SetParent; // 0x1df94f0
        char pad_16[0x6900];
        unsigned __int64 SetAttribute; // 0x1dffdf0
        char pad_17[0x1740];
        unsigned __int64 GetAttribute; // 0x1e01530
        char pad_18[0x2c1740];
        unsigned __int64 New; // 0x20c2c70
        char pad_19[0xd80];
        unsigned __int64 FromExisting; // 0x20c39f0
        char pad_20[0x1c00e30];
        unsigned __int64 CreatorFromClass; // 0x3cc4820
        char pad_21[0x389c758];
        unsigned int VTableRva; // 0x7560f78
        char pad_22[0x1213400];
        unsigned int TypeDescriptorRva; // 0x8774378
        char pad_23[0x1e1a8];
        unsigned int BaseClassRva; // 0x8792520
    }; // sizeof = 8792528

    struct IntConstrainedValue {
        char pad_0[0xa0];
        int MaxValue; // 0xa0
        char pad_1[0x8];
        int MinValue; // 0xa8
        char pad_2[0x8];
        int value; // 0xb0
        char pad_3[0x764d530];
        unsigned int VTableRva; // 0x764d5e0
        char pad_4[0x11e8d30];
        unsigned int BaseClassRva; // 0x8836310
        char pad_5[0x16fca8];
        unsigned int TypeDescriptorRva; // 0x89a5fb8
        char pad_6[0x12237a8];
        unsigned __int64 Creator; // 0x9bc9760
    }; // sizeof = 9bc9768

    struct IntValue {
        char pad_0[0xa0];
        int Value; // 0xa0
        char pad_1[0x764d048];
        unsigned int VTableRva; // 0x764d0e8
        char pad_2[0x11e9228];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16fc20];
        unsigned int TypeDescriptorRva; // 0x89a5f30
        char pad_4[0x12235e0];
        unsigned __int64 Creator; // 0x9bc9510
    }; // sizeof = 9bc9518

    struct JointInstance {
        char pad_0[0x100];
        unsigned __int64 Part0; // 0x100
        char pad_1[0x10];
        unsigned __int64 Part1; // 0x110
        char pad_2[0x746f950];
        unsigned int VTableRva; // 0x746fa60
        char pad_3[0x1304918];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x81860];
        unsigned int TypeDescriptorRva; // 0x87f5bd8
    }; // sizeof = 87f5be0

    struct JointsService {
        char pad_0[0x746ba78];
        unsigned int VTableRva; // 0x746ba78
        char pad_1[0x1338ca0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x50ea8];
        unsigned int TypeDescriptorRva; // 0x87f55c0
    }; // sizeof = 87f55c8

    struct KeyboardService {
        char pad_0[0x7625638];
        unsigned int VTableRva; // 0x7625638
        char pad_1[0x117f0e0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f9278];
        unsigned int TypeDescriptorRva; // 0x899d990
    }; // sizeof = 899d998

    struct Keyframe {
        char pad_0[0x753eae0];
        unsigned int VTableRva; // 0x753eae0
        char pad_1[0x1235898];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1a72a0];
        unsigned int TypeDescriptorRva; // 0x891b618
        char pad_3[0x123e338];
        unsigned __int64 Creator; // 0x9b59950
    }; // sizeof = 9b59958

    struct KeyframeSequence {
        char pad_0[0x753e7a0];
        unsigned int VTableRva; // 0x753e7a0
        char pad_1[0x125de78];
        unsigned int BaseClassRva; // 0x879c618
        char pad_2[0x17ecd0];
        unsigned int TypeDescriptorRva; // 0x891b2e8
        char pad_3[0x123e418];
        unsigned __int64 Creator; // 0x9b59700
    }; // sizeof = 9b59708

    struct KeyframeSequenceProvider {
        char pad_0[0x753e0f8];
        unsigned int VTableRva; // 0x753e0f8
        char pad_1[0x1266620];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x176568];
        unsigned int TypeDescriptorRva; // 0x891ac80
    }; // sizeof = 891ac88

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
        char pad_0[0x7639318];
        unsigned int VTableRva; // 0x7639318
        char pad_1[0x113b060];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x22c4f8];
        unsigned int TypeDescriptorRva; // 0x89a0870
    }; // sizeof = 89a0878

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
        char pad_6[0xc];
        Color3 ShadowColor; // 0xf4
        char pad_7[0x10];
        float Brightness; // 0x104
        char pad_8[0x4];
        float EnvironmentDiffuseScale; // 0x108
        char pad_9[0x4];
        float EnvironmentSpecularScale; // 0x10c
        char pad_10[0x4];
        float ExposureCompensation; // 0x110
        char pad_11[0x8];
        float FogEnd; // 0x118
        char pad_12[0x4];
        float FogStart; // 0x11c
        char pad_13[0x4];
        float GeographicLatitude; // 0x120
        char pad_14[0xc];
        float ShadowSoftness; // 0x12c
        char pad_15[0x8];
        bool GlobalShadows; // 0x134
        char pad_16[0x1];
        bool Outlines; // 0x135
        char pad_17[0x1];
        bool PrioritizeLightingQuality; // 0x136
        char pad_18[0xa];
        Color3 GradientTop; // 0x140
        char pad_19[0xc];
        Color3 LightColor; // 0x14c
        char pad_20[0xc];
        Vector3 LightDirection; // 0x158
        char pad_21[0xc];
        int Source; // 0x164
        char pad_22[0x4];
        Vector3 SunPosition; // 0x168
        char pad_23[0xc];
        Vector3 MoonPosition; // 0x174
        char pad_24[0xc];
        Color3 GradientBottom; // 0x180
        char pad_25[0x38];
        unsigned __int64 Sky; // 0x1b8
        char pad_26[0x75c23b0];
        unsigned int VTableRva; // 0x75c2568
        char pad_27[0x11e21b0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_28[0x1d85a0];
        unsigned int TypeDescriptorRva; // 0x897ccb8
        char pad_29[0x1224cc8];
        unsigned __int64 Creator; // 0x9ba1980
    }; // sizeof = 9ba1988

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
        char pad_1[0x4];
        bool ApplyAtCenterOfMass; // 0x160
        char pad_2[0x2];
        bool ReactionForceEnabled; // 0x162
        char pad_3[0x746af46];
        unsigned int VTableRva; // 0x746b0a8
        char pad_4[0x1388108];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_5[0x22f8];
        unsigned int TypeDescriptorRva; // 0x87f54a8
        char pad_6[0x1380988];
        unsigned __int64 Creator; // 0x9b75e30
    }; // sizeof = 9b75e38

    struct LineHandleAdornment {
        char pad_0[0x194];
        unknown Thickness; // 0x194
        char pad_1[0x75cc7bc];
        unsigned int VTableRva; // 0x75cc950
        char pad_2[0x13b2218];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_3[0x3e8];
        unsigned int TypeDescriptorRva; // 0x897ef50
        char pad_4[0x1222590];
        unsigned __int64 Creator; // 0x9ba14e0
    }; // sizeof = 9ba14e8

    struct LinkingService {
        char pad_0[0x7693238];
        unsigned int VTableRva; // 0x7693238
        char pad_1[0x11114e0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x2336a8];
        unsigned int TypeDescriptorRva; // 0x89d7dc0
        char pad_3[0x12fad90];
        unsigned __int64 Creator; // 0x9cd2b50
    }; // sizeof = 9cd2b58

    struct LocalScript {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xc0];
        unsigned __int64 ByteCode; // 0x178
        char pad_2[0x10];
        string Hash; // 0x188
        char pad_3[0x756a8e8];
        unsigned int VTableRva; // 0x756aa70
        char pad_4[0x13c65c0];
        unsigned int BaseClassRva; // 0x8931030
        char pad_5[0x3020];
        unsigned int TypeDescriptorRva; // 0x8934050
        char pad_6[0x12a8b00];
        unsigned __int64 Creator; // 0x9bdcb50
    }; // sizeof = 9bdcb58

    struct LocalStorageService {
        char pad_0[0x76482d0];
        unsigned int VTableRva; // 0x76482d0
        char pad_1[0x115c448];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ff760];
        unsigned int TypeDescriptorRva; // 0x89a3e78
    }; // sizeof = 89a3e80

    struct LocalizationService {
        char pad_0[0x120];
        bool IsImageCaptureEnabled; // 0x120
        char pad_1[0x1];
        bool ShouldUseCloudTable; // 0x121
        char pad_2[0x752b87f];
        unsigned int VTableRva; // 0x752b9a0
        char pad_3[0x1278d78];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_4[0x1628d8];
        unsigned int TypeDescriptorRva; // 0x8906ff0
        char pad_5[0x12ec550];
        unsigned __int64 Creator; // 0x9bf3540
    }; // sizeof = 9bf3548

    struct LocalizationTable {
        char pad_0[0xa0];
        unknown SourceLocaleId; // 0xa0
        char pad_1[0x752ac40];
        unsigned int VTableRva; // 0x752ace0
        char pad_2[0x1249698];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x191d80];
        unsigned int TypeDescriptorRva; // 0x89060f8
        char pad_4[0x12ed1a8];
        unsigned __int64 Creator; // 0x9bf32a0
    }; // sizeof = 9bf32a8

    struct LodDataService {
        char pad_0[0x75ecd98];
        unsigned int VTableRva; // 0x75ecd98
        char pad_1[0x11b7980];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e1430];
        unsigned int TypeDescriptorRva; // 0x8985b48
        char pad_3[0x121b458];
        unsigned __int64 Creator; // 0x9ba0fa0
    }; // sizeof = 9ba0fa8

    struct LogService {
        char pad_0[0x7610b00];
        unsigned int VTableRva; // 0x7610b00
        char pad_1[0x1193c18];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ed138];
        unsigned int TypeDescriptorRva; // 0x8991850
        char pad_3[0x120f050];
        unsigned __int64 Creator; // 0x9ba08a0
    }; // sizeof = 9ba08a8

    struct LuaB {
        char pad_0[0x2511640];
        unsigned __int64 LuaBPrint; // 0x2511640
        char pad_1[0xc0];
        unsigned __int64 LuaBTonumber; // 0x2511700
        char pad_2[0x390];
        unsigned __int64 LuaBError; // 0x2511a90
        char pad_3[0xf40];
        unsigned __int64 LuaBGetMetatable; // 0x25129d0
        char pad_4[0x190];
        unsigned __int64 LuaBSetMetatable; // 0x2512b60
        char pad_5[0xa40];
        unsigned __int64 LuaBGetFenv; // 0x25135a0
        char pad_6[0xc0];
        unsigned __int64 LuaBSetFenv; // 0x2513660
        char pad_7[0x230];
        unsigned __int64 LuaBRawEqual; // 0x2513890
        char pad_8[0x110];
        unsigned __int64 LuaBRawGet; // 0x25139a0
        char pad_9[0x580];
        unsigned __int64 LuaBRawSet; // 0x2513f20
        char pad_10[0x7a0];
        unsigned __int64 LuaBRawLen; // 0x25146c0
        char pad_11[0xa0];
        unsigned __int64 LuaBGcinfo; // 0x2514760
        char pad_12[0x20];
        unsigned __int64 LuaBType; // 0x2514780
        char pad_13[0xab0];
        unsigned __int64 LuaBTypeof; // 0x2515230
        char pad_14[0xab0];
        unsigned __int64 LuaBNext; // 0x2515ce0
        char pad_15[0xaa0];
        unsigned __int64 LuaBAssert; // 0x2516780
        char pad_16[0xb0];
        unsigned __int64 LuaBSelect; // 0x2516830
        char pad_17[0xaf0];
        unsigned __int64 LuaBTostring; // 0x2517320
        char pad_18[0x60];
        unsigned __int64 LuaBNewProxy; // 0x2517380
    }; // sizeof = 2517388

    struct LuaCoroutine {
        char pad_0[0x2541700];
        unsigned __int64 Status; // 0x2541700
        char pad_1[0x1360];
        unsigned __int64 Create; // 0x2542a60
        char pad_2[0x570];
        unsigned __int64 Wrap; // 0x2542fd0
        char pad_3[0x270];
        unsigned __int64 Yield; // 0x2543240
        char pad_4[0x60];
        unsigned __int64 Running; // 0x25432a0
        char pad_5[0x70];
        unsigned __int64 IsYieldable; // 0x2543310
        char pad_6[0x1420];
        unsigned __int64 Finally; // 0x2544730
    }; // sizeof = 2544738

    struct LuaSourceContainer {
        char pad_0[0x7565b30];
        unsigned int VTableRva; // 0x7565b30
        char pad_1[0x120e848];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1bc550];
        unsigned int TypeDescriptorRva; // 0x89308c8
    }; // sizeof = 89308d0

    struct LuaState {
        unsigned char Tt; // 0x0
        char pad_0[0x18];
        unsigned __int64 CiTop; // 0x18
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
        unsigned __int64 CallInfoTop; // 0x18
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
        char pad_11[0x1fcfbb8];
        unsigned __int64 lua_checkstack; // 0x1fcfda0
        char pad_12[0x1d23c0];
        unsigned __int64 collectgarbage_wrap; // 0x21a2160
        char pad_13[0x1070];
        unsigned __int64 loadstring; // 0x21a31d0
        char pad_14[0xbf0];
        unsigned __int64 print_wrap; // 0x21a3dc0
        char pad_15[0x120];
        unsigned __int64 require; // 0x21a3ee0
        char pad_16[0x36d760];
        unsigned __int64 luaB_print; // 0x2511640
        char pad_17[0xc0];
        unsigned __int64 luaB_tonumber; // 0x2511700
        char pad_18[0x390];
        unsigned __int64 luaB_error; // 0x2511a90
        char pad_19[0xf40];
        unsigned __int64 luaB_getmetatable; // 0x25129d0
        char pad_20[0x190];
        unsigned __int64 luaB_setmetatable; // 0x2512b60
        char pad_21[0xa40];
        unsigned __int64 luaB_getfenv; // 0x25135a0
        char pad_22[0xc0];
        unsigned __int64 luaB_setfenv; // 0x2513660
        char pad_23[0x230];
        unsigned __int64 luaB_rawequal; // 0x2513890
        char pad_24[0x110];
        unsigned __int64 luaB_rawget; // 0x25139a0
        char pad_25[0x580];
        unsigned __int64 luaB_rawset; // 0x2513f20
        char pad_26[0x7a0];
        unsigned __int64 luaB_rawlen; // 0x25146c0
        char pad_27[0xa0];
        unsigned __int64 luaB_gcinfo; // 0x2514760
        char pad_28[0x20];
        unsigned __int64 luaB_type; // 0x2514780
        char pad_29[0xab0];
        unsigned __int64 luaB_typeof; // 0x2515230
        char pad_30[0xab0];
        unsigned __int64 luaB_next; // 0x2515ce0
        char pad_31[0xaa0];
        unsigned __int64 luaB_assert; // 0x2516780
        char pad_32[0xb0];
        unsigned __int64 luaB_select; // 0x2516830
        char pad_33[0xaf0];
        unsigned __int64 luaB_tostring; // 0x2517320
        char pad_34[0x60];
        unsigned __int64 luaB_newproxy; // 0x2517380
    }; // sizeof = 2517388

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
        char pad_2[0x7550b24];
        unsigned int VTableRva; // 0x7550bd8
        char pad_3[0x12237a0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x1ad248];
        unsigned int TypeDescriptorRva; // 0x89215c0
        char pad_5[0x12bae50];
        unsigned __int64 Creator; // 0x9bdc410
    }; // sizeof = 9bdc418

    struct MarketplaceService {
        char pad_0[0x7524750];
        unsigned int VTableRva; // 0x7524750
        char pad_1[0x127ffc8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1584f0];
        unsigned int TypeDescriptorRva; // 0x88fcc08
        char pad_3[0x12f5768];
        unsigned __int64 Creator; // 0x9bf2370
    }; // sizeof = 9bf2378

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
        char pad_0[0x75c7e38];
        unsigned int VTableRva; // 0x75c7e38
        char pad_1[0x11dc8e0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d9c88];
        unsigned int TypeDescriptorRva; // 0x897e3a0
        char pad_3[0x1222060];
        unsigned __int64 Creator; // 0x9ba0400
    }; // sizeof = 9ba0408

    struct MaterialVariant {
        unsigned __int64 Value; // 0x0
        char pad_0[0xa0];
        unknown ColorMapContent; // 0xa0
        char pad_1[0x30];
        unknown EmissiveMaskContent; // 0xd0
        char pad_2[0x75d2268];
        unsigned int VTableRva; // 0x75d2338
        char pad_3[0x11a2040];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x20bb30];
        unsigned int TypeDescriptorRva; // 0x897fea8
        char pad_5[0x1220308];
        unsigned __int64 Creator; // 0x9ba01b0
    }; // sizeof = 9ba01b8

    struct MemEnforcedLRUCache {
        char pad_0[0x8];
        unknown Head; // 0x8
    }; // sizeof = 10

    struct MemStorageConnection {
        char pad_0[0x7647b00];
        unsigned int VTableRva; // 0x7647b00
        char pad_1[0x112c878];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x230948];
        unsigned int TypeDescriptorRva; // 0x89a4cc0
    }; // sizeof = 89a4cc8

    struct MemStorageService {
        char pad_0[0x7647d68];
        unsigned int VTableRva; // 0x7647d68
        char pad_1[0x115c9b0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x2004e8];
        unsigned int TypeDescriptorRva; // 0x89a4c00
        char pad_3[0x11e1db0];
        unsigned __int64 Creator; // 0x9b869b0
    }; // sizeof = 9b869b8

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
        char pad_4[0x751a468];
        unsigned int VTableRva; // 0x751a528
        char pad_5[0x13ce420];
        unsigned int BaseClassRva; // 0x88e8948
        char pad_6[0x1338];
        unsigned int TypeDescriptorRva; // 0x88e9c80
    }; // sizeof = 88e9c88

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
        char pad_9[0x746a03c];
        unsigned int VTableRva; // 0x746a3b8
        char pad_10[0x1388fc8];
        unsigned int BaseClassRva; // 0x87f3380
        char pad_11[0x2068];
        unsigned int TypeDescriptorRva; // 0x87f53e8
        char pad_12[0x1380108];
        unsigned __int64 Creator; // 0x9b754f0
    }; // sizeof = 9b754f8

    struct MessageBusService {
        char pad_0[0x752e958];
        unsigned int VTableRva; // 0x752e958
        char pad_1[0x1275dc0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x165118];
        unsigned int TypeDescriptorRva; // 0x8909830
        char pad_3[0x12ead60];
        unsigned __int64 Creator; // 0x9bf4590
    }; // sizeof = 9bf4598

    struct MicroProfilerService {
        char pad_0[0x767d0b0];
        unsigned int VTableRva; // 0x767d0b0
        char pad_1[0x1127668];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x21df18];
        unsigned int TypeDescriptorRva; // 0x89c2630
        char pad_3[0x1219b90];
        unsigned __int64 Creator; // 0x9bdc1c0
    }; // sizeof = 9bdc1c8

    struct Misc {
        char pad_0[0x10];
        int StringLength; // 0x10
        char pad_1[0x90];
        string Value; // 0xa0
        char pad_2[0x8];
        string AnimationId; // 0xa8
        char pad_3[0x30];
        unsigned __int64 Adornee; // 0xd8
        char pad_4[0x21a3d08];
        unsigned __int64 PrintIdentity; // 0x21a3de0
    }; // sizeof = 21a3de8

    struct Model {
        char pad_0[0xe0];
        unknown ModelMeshData; // 0xe0
        char pad_1[0x8];
        unknown SlimHash; // 0xe8
        char pad_2[0x8];
        unknown SlimNormalizationData; // 0xf0
        char pad_3[0x8];
        unknown WorldPivotData; // 0xf8
        char pad_4[0x8];
        unknown ModelMeshCFrame; // 0x100
        char pad_5[0x30];
        Vector3 ModelMeshSize; // 0x130
        char pad_6[0x14];
        float Scale; // 0x144
        unknown ScaleFactor; // 0x144
        char pad_7[0x114];
        unsigned __int64 PrimaryPart; // 0x258
        char pad_8[0x76097e8];
        unsigned int VTableRva; // 0x7609a40
        char pad_9[0x116abe0];
        unsigned int BaseClassRva; // 0x8774620
        char pad_10[0x7df40];
        unsigned int TypeDescriptorRva; // 0x87f2560
        char pad_11[0x1382c50];
        unsigned __int64 Creator; // 0x9b751b0
    }; // sizeof = 9b751b8

    struct ModerationService {
        char pad_0[0x75e94a0];
        unsigned int VTableRva; // 0x75e94a0
        char pad_1[0x11bb278];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e0318];
        unsigned int TypeDescriptorRva; // 0x8984a30
        char pad_3[0x121a030];
        unsigned __int64 Creator; // 0x9b9ea60
    }; // sizeof = 9b9ea68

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
        char pad_6[0x7569548];
        unsigned int VTableRva; // 0x7569890
        char pad_7[0x13c7038];
        unsigned int BaseClassRva; // 0x89308c8
        char pad_8[0x3290];
        unsigned int TypeDescriptorRva; // 0x8933b58
        char pad_9[0x12a8418];
        unsigned __int64 Creator; // 0x9bdbf70
    }; // sizeof = 9bdbf78

    struct Motor {
        char pad_0[0x746f060];
        unsigned int VTableRva; // 0x746f060
        char pad_1[0x13867e0];
        unsigned int TypeDescriptorRva; // 0x87f5840
        char pad_2[0x398];
        unsigned int BaseClassRva; // 0x87f5bd8
        char pad_3[0x137eee8];
        unsigned __int64 Creator; // 0x9b74ac0
    }; // sizeof = 9b74ac8

    struct Motor6D {
        char pad_0[0x198];
        bool EnableSkinning; // 0x198
        char pad_1[0x746f490];
        unsigned int VTableRva; // 0x746f628
        char pad_2[0x13860b0];
        unsigned int TypeDescriptorRva; // 0x87f56d8
        char pad_3[0x168];
        unsigned int BaseClassRva; // 0x87f5840
        char pad_4[0x137f720];
        unsigned __int64 Creator; // 0x9b74f60
    }; // sizeof = 9b74f68

    struct MouseHit {
        char pad_0[0xbfa630];
        unsigned __int64 Getter; // 0xbfa630
        char pad_1[0x7f0c488];
        unsigned __int64 GetImplHit; // 0x8b06ab8
        char pad_2[0xb10];
        unsigned __int64 GetImplHitLegacy; // 0x8b075c8
    }; // sizeof = 8b075d0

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
        char pad_4[0x76242cc];
        unsigned int VTableRva; // 0x76244e0
        char pad_5[0x1180238];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_6[0x1f8da0];
        unsigned int TypeDescriptorRva; // 0x899d4b8
        char pad_7[0x11e3ed8];
        unsigned __int64 Creator; // 0x9b81390
    }; // sizeof = 9b81398

    struct NetworkClient {
        char pad_0[0x7670810];
        unsigned int VTableRva; // 0x7670810
        char pad_1[0x1347688];
        unsigned int TypeDescriptorRva; // 0x89b7e98
        char pad_2[0x88];
        unsigned int BaseClassRva; // 0x89b7f20
        char pad_3[0x12b6850];
        unsigned __int64 Creator; // 0x9c6e770
    }; // sizeof = 9c6e778

    struct NoCollisionConstraint {
        char pad_0[0xc0];
        bool Enabled; // 0xc0
        char pad_1[0x7469168];
        unsigned int VTableRva; // 0x7469228
        char pad_2[0x130b150];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x80f50];
        unsigned int TypeDescriptorRva; // 0x87f52c8
        char pad_4[0x137f558];
        unsigned __int64 Creator; // 0x9b74820
    }; // sizeof = 9b74828

    struct NonReplicatedCSGDictionaryService {
        char pad_0[0x761eb68];
        unsigned int VTableRva; // 0x761eb68
        char pad_1[0x1370ee8];
        unsigned int BaseClassRva; // 0x898fa50
        char pad_2[0xbf78];
        unsigned int TypeDescriptorRva; // 0x899b9c8
        char pad_3[0x11e3918];
        unsigned __int64 Creator; // 0x9b7f2e0
    }; // sizeof = 9b7f2e8

    struct NotificationService {
        char pad_0[0xc8];
        bool IsConnected; // 0xc8
        char pad_1[0x1];
        bool IsLuaChatEnabled; // 0xc9
        char pad_2[0x75e8c97];
        unsigned int VTableRva; // 0x75e8d60
        char pad_3[0x1191f78];
        unsigned int TypeDescriptorRva; // 0x877acd8
        char pad_4[0x29a40];
        unsigned int BaseClassRva; // 0x87a4718
    }; // sizeof = 87a4720

    struct NumberPose {
        char pad_0[0xb8];
        unknown Value; // 0xb8
        char pad_1[0x74052f0];
        unsigned int VTableRva; // 0x74053a8
        char pad_2[0x138f720];
        unsigned int BaseClassRva; // 0x8794ac8
        char pad_3[0x730];
        unsigned int TypeDescriptorRva; // 0x87951f8
        char pad_4[0x13c3e08];
        unsigned __int64 Creator; // 0x9b59000
    }; // sizeof = 9b59008

    struct NumberValue {
        char pad_0[0xa0];
        unknown Value; // 0xa0
        char pad_1[0x764cb68];
        unsigned int VTableRva; // 0x764cc08
        char pad_2[0x11e9708];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16fba0];
        unsigned int TypeDescriptorRva; // 0x89a5eb0
        char pad_4[0x1223410];
        unsigned __int64 Creator; // 0x9bc92c0
    }; // sizeof = 9bc92c8

    struct Object {
        char pad_0[0x7560458];
        unsigned int VTableRva; // 0x7560458
        char pad_1[0x1232090];
        unsigned int BaseClassRva; // 0x87924e8
        char pad_2[0x38];
        unsigned int TypeDescriptorRva; // 0x8792520
    }; // sizeof = 8792528

    struct ObjectValue {
        char pad_0[0xa8];
        unknown Value; // 0xa8
        char pad_1[0x764bcb0];
        unsigned int VTableRva; // 0x764bd58
        char pad_2[0x11ea5b8];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16faa0];
        unsigned int TypeDescriptorRva; // 0x89a5db0
        char pad_4[0x1223270];
        unsigned __int64 Creator; // 0x9bc9020
    }; // sizeof = 9bc9028

    struct PVAdornment {
        char pad_0[0x76002c0];
        unsigned int VTableRva; // 0x76002c0
        char pad_1[0x1359560];
        unsigned int BaseClassRva; // 0x8959820
        char pad_2[0x25378];
        unsigned int TypeDescriptorRva; // 0x897eb98
    }; // sizeof = 897eba0

    struct PVInstance {
        char pad_0[0x7468f58];
        unsigned int VTableRva; // 0x7468f58
        char pad_1[0x130b420];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x2a8];
        unsigned int TypeDescriptorRva; // 0x8774620
    }; // sizeof = 8774628

    struct Packages {
        char pad_0[0xac];
        unknown SkippedInstancesCount; // 0xac
        char pad_1[0x4];
        bool IsDehydrated; // 0xb0
        char pad_2[0x1];
        bool OverridesRecalculated; // 0xb1
        char pad_3[0x75fc82f];
        unsigned int VTableRva; // 0x75fc8e0
        char pad_4[0x11a7e38];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_5[0x1e5010];
        unsigned int TypeDescriptorRva; // 0x8989728
        char pad_6[0x1251c58];
        unsigned __int64 Creator; // 0x9bdb380
    }; // sizeof = 9bdb388

    struct Pants {
        char pad_0[0x754f5a8];
        unsigned int VTableRva; // 0x754f5a8
        char pad_1[0x13d19b8];
        unsigned int TypeDescriptorRva; // 0x8920f60
        char pad_2[0x80];
        unsigned int BaseClassRva; // 0x8920fe0
        char pad_3[0x12ba150];
        unsigned __int64 Creator; // 0x9bdb130
    }; // sizeof = 9bdb138

    struct Part {
        char pad_0[0x7467e70];
        unsigned int VTableRva; // 0x7467e70
        char pad_1[0x138bb10];
        unsigned int BaseClassRva; // 0x87f3980
        char pad_2[0x30];
        unsigned int TypeDescriptorRva; // 0x87f39b0
        char pad_3[0x1380780];
        unsigned __int64 Creator; // 0x9b74130
    }; // sizeof = 9b74138

    struct PartAdornment {
        char pad_0[0x75fff98];
        unsigned int VTableRva; // 0x75fff98
        char pad_1[0x1359888];
        unsigned int BaseClassRva; // 0x8959820
        char pad_2[0x27d58];
        unsigned int TypeDescriptorRva; // 0x8981578
    }; // sizeof = 8981580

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
        char pad_9[0x746645b];
        unsigned int VTableRva; // 0x7466818
        char pad_10[0x138cb68];
        unsigned int BaseClassRva; // 0x87f3380
        char pad_11[0x1d80];
        unsigned int TypeDescriptorRva; // 0x87f5100
        char pad_12[0x137f280];
        unsigned __int64 Creator; // 0x9b74380
    }; // sizeof = 9b74388

    struct PartOperationAsset {
        char pad_0[0x7442bd8];
        unsigned int VTableRva; // 0x7442bd8
        char pad_1[0x13317a0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x6f590];
        unsigned int TypeDescriptorRva; // 0x87e3908
        char pad_3[0x1390cc8];
        unsigned __int64 Creator; // 0x9b745d0
    }; // sizeof = 9b745d8

    struct ParticleEmitter {
        char pad_0[0x260];
        unknown Size; // 0x260
        char pad_1[0x40];
        unknown Squash; // 0x2a0
        char pad_2[0x40];
        unknown Transparency; // 0x2e0
        char pad_3[0x1b8];
        string Texture; // 0x498
        char pad_4[0x50];
        Vector3 Acceleration; // 0x4e8
        char pad_5[0x24];
        Vector2 Lifetime; // 0x50c
        char pad_6[0x8];
        float RotSpeed; // 0x514
        char pad_7[0x8];
        float Rotation; // 0x51c
        char pad_8[0x8];
        float Speed; // 0x524
        char pad_9[0x8];
        Vector2 SpreadAngle; // 0x52c
        char pad_10[0x18];
        float Brightness; // 0x544
        char pad_11[0x4];
        float Drag; // 0x548
        char pad_12[0x18];
        float LightEmission; // 0x560
        char pad_13[0x4];
        float LightInfluence; // 0x564
        char pad_14[0xc];
        float Rate; // 0x570
        char pad_15[0x14];
        float TimeScale; // 0x584
        char pad_16[0x4];
        float VelocityInheritance; // 0x588
        char pad_17[0x4];
        float ZOffset; // 0x58c
        char pad_18[0x5];
        bool Enabled; // 0x591
        char pad_19[0x75c05bf];
        unsigned int VTableRva; // 0x75c0b50
        char pad_20[0x11b3828];
        unsigned int BaseClassRva; // 0x8774378
        char pad_21[0x208250];
        unsigned int TypeDescriptorRva; // 0x897c5c8
        char pad_22[0x1220f58];
        unsigned __int64 Creator; // 0x9b9d520
    }; // sizeof = 9b9d528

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
        char pad_29[0x759bf0b];
        unsigned int VTableRva; // 0x759c4b0
        char pad_30[0x11d7ec8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_31[0x1e4d10];
        unsigned int TypeDescriptorRva; // 0x8959088
        char pad_32[0x120f1b8];
        unsigned __int64 Creator; // 0x9b68240
    }; // sizeof = 9b68248

    struct Path2D {
        char pad_0[0xd4];
        unknown SelectedControlPoint; // 0xd4
        char pad_1[0x4];
        unknown Thickness; // 0xd8
        char pad_2[0x4];
        unknown Transparency; // 0xdc
        char pad_3[0x4];
        unknown ZIndex; // 0xe0
        char pad_4[0x44];
        bool Closed; // 0x124
        char pad_5[0x742d074];
        unsigned int VTableRva; // 0x742d198
        char pad_6[0x1398aa8];
        unsigned int TypeDescriptorRva; // 0x87c5c40
        char pad_7[0x28];
        unsigned int BaseClassRva; // 0x87c5c68
        char pad_8[0x13a2378];
        unsigned __int64 Creator; // 0x9b67fe0
    }; // sizeof = 9b67fe8

    struct PathfindingLink {
        char pad_0[0xa0];
        unknown Label; // 0xa0
        char pad_1[0x40];
        bool IsBidirectional; // 0xe0
        char pad_2[0x7412c20];
        unsigned int VTableRva; // 0x7412d00
        char pad_3[0x1361678];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x80];
        unsigned int TypeDescriptorRva; // 0x87743f8
        char pad_5[0x13ec9f8];
        unsigned __int64 Creator; // 0x9b60df0
    }; // sizeof = 9b60df8

    struct PathfindingModifier {
        char pad_0[0xa0];
        unknown Label; // 0xa0
        char pad_1[0x20];
        bool PassThrough; // 0xc0
        char pad_2[0x7411760];
        unsigned int VTableRva; // 0x7411820
        char pad_3[0x1362b58];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x30ea0];
        unsigned int TypeDescriptorRva; // 0x87a5218
        char pad_5[0x13bb988];
        unsigned __int64 Creator; // 0x9b60ba0
    }; // sizeof = 9b60ba8

    struct PathfindingService {
        char pad_0[0x74127b0];
        unsigned int VTableRva; // 0x74127b0
        char pad_1[0x1391f68];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x12d0];
        unsigned int TypeDescriptorRva; // 0x87a59e8
        char pad_3[0x13baf48];
        unsigned __int64 Creator; // 0x9b60930
    }; // sizeof = 9b60938

    struct PermissionsService {
        char pad_0[0x75e72f0];
        unsigned int VTableRva; // 0x75e72f0
        char pad_1[0x11bd428];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1df3b0];
        unsigned int TypeDescriptorRva; // 0x8983ac8
    }; // sizeof = 8983ad0

    struct PhysicsActivitySensor {
        char pad_0[0x250];
        bool Active; // 0x250
        char pad_1[0x74620b8];
        unsigned int VTableRva; // 0x7462308
        char pad_2[0x13919b0];
        unsigned int BaseClassRva; // 0x87f3cb8
        char pad_3[0xc00];
        unsigned int TypeDescriptorRva; // 0x87f48b8
        char pad_4[0x137f628];
        unsigned __int64 Creator; // 0x9b73ee0
    }; // sizeof = 9b73ee8

    struct PhysicsService {
        char pad_0[0x7440f78];
        unsigned int VTableRva; // 0x7440f78
        char pad_1[0x13637a0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x3d7f8];
        unsigned int TypeDescriptorRva; // 0x87e1f10
    }; // sizeof = 87e1f18

    struct PitchShiftSoundEffect {
        char pad_0[0x7658cc8];
        unsigned int VTableRva; // 0x7658cc8
        char pad_1[0x1355198];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_2[0x148];
        unsigned int TypeDescriptorRva; // 0x89adfa8
        char pad_3[0x121ed68];
        unsigned __int64 Creator; // 0x9bccd10
    }; // sizeof = 9bccd18

    struct PlaceSettings {
        char pad_0[0x75fc668];
        unsigned int VTableRva; // 0x75fc668
        char pad_1[0x11a80b0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1e4fc0];
        unsigned int TypeDescriptorRva; // 0x89896d8
        char pad_3[0x1251808];
        unsigned __int64 Creator; // 0x9bdaee0
    }; // sizeof = 9bdaee8

    struct PlatformCloudStorageService {
        char pad_0[0x768f9b0];
        unsigned int VTableRva; // 0x768f9b0
        char pad_1[0x1114d68];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x22e130];
        unsigned int TypeDescriptorRva; // 0x89d2848
        char pad_3[0x12de878];
        unsigned __int64 Creator; // 0x9cb10c0
    }; // sizeof = 9cb10c8

    struct PlatformFriendsService {
        char pad_0[0x768ff90];
        unsigned int VTableRva; // 0x768ff90
        char pad_1[0x1114788];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x22e6e8];
        unsigned int TypeDescriptorRva; // 0x89d2e00
        char pad_3[0x12de510];
        unsigned __int64 Creator; // 0x9cb1310
    }; // sizeof = 9cb1318

    struct PlatformLibraries {
        char pad_0[0x75e6b88];
        unsigned int VTableRva; // 0x75e6b88
        char pad_1[0x11bdb90];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1df238];
        unsigned int TypeDescriptorRva; // 0x8983950
        char pad_3[0x1219280];
        unsigned __int64 Creator; // 0x9b9cbd0
    }; // sizeof = 9b9cbd8

    struct Player {
        char pad_0[0xa0];
        unknown User; // 0xa0
        char pad_1[0x18];
        unsigned __int64 UserId; // 0xb8
        char pad_2[0x60];
        unsigned __int64 LocalPlayer; // 0x118
        char pad_3[0x8];
        string DisplayName; // 0x120
        char pad_4[0x80];
        unknown RawJoinData; // 0x1a0
        char pad_5[0x130];
        unsigned __int64 ModelInstance; // 0x2d0
        char pad_6[0x8];
        unknown Character; // 0x2d8
        char pad_7[0x38];
        unsigned __int64 Team; // 0x310
        char pad_8[0x28];
        int CharacterAppearanceId; // 0x338
        char pad_9[0x8];
        int FollowUserId; // 0x340
        char pad_10[0x10];
        unknown CloudEditCameraCoordinateFrame; // 0x350
        char pad_11[0x30];
        Vector3 ChararacterRegionId; // 0x380
        char pad_12[0xc];
        Vector2 CameraViewportSize; // 0x38c
        char pad_13[0x8];
        int AccountAge; // 0x394
        char pad_14[0x8];
        unknown CameraFieldOfView; // 0x39c
        char pad_15[0x4];
        unknown CameraMaxZoomDistance; // 0x3a0
        float MaxZoomDistance; // 0x3a0
        char pad_16[0x4];
        unknown CameraMinZoomDistance; // 0x3a4
        float MinZoomDistance; // 0x3a4
        char pad_17[0x4];
        int CameraMode; // 0x3a8
        char pad_18[0x8];
        unknown DataComplexityLimit; // 0x3b0
        char pad_19[0x20];
        float HealthDisplayDistance; // 0x3d0
        char pad_20[0x4];
        unknown InputLatency; // 0x3d4
        char pad_21[0x4];
        unknown MaximumSimulationRadius; // 0x3d8
        char pad_22[0x8];
        float NameDisplayDistance; // 0x3e0
        char pad_23[0x8];
        unknown SimulationRadius; // 0x3e8
        char pad_24[0x4];
        int TeamColor; // 0x3ec
        char pad_25[0xc];
        unknown VoiceChatVolume; // 0x3f8
        char pad_26[0x4];
        bool AppearanceDidLoad; // 0x3fc
        char pad_27[0x1];
        bool AutoJumpEnabled; // 0x3fd
        char pad_28[0x1];
        bool CameraFrustumRequested; // 0x3fe
        char pad_29[0x1];
        bool CanLoadCharacterAppearance; // 0x3ff
        char pad_30[0x1];
        bool CloudEditPlayerActive; // 0x400
        char pad_31[0x1];
        bool DataReady; // 0x401
        char pad_32[0x1];
        bool DevEnableMouseLock; // 0x402
        char pad_33[0x1];
        bool GameplayPaused; // 0x403
        char pad_34[0x1];
        bool HasRobloxSubscription; // 0x404
        char pad_35[0x1];
        bool HasVerifiedBadge; // 0x405
        char pad_36[0x1];
        bool InternalCharacterAppearanceLoaded; // 0x406
        char pad_37[0x1];
        bool InternalSpawnEffectPlayed; // 0x407
        char pad_38[0x1];
        bool NeedRegionalFallback; // 0x408
        char pad_39[0x1];
        bool Neutral; // 0x409
        char pad_40[0x1];
        bool Teleported; // 0x40a
        char pad_41[0x1];
        bool TeleportedIn; // 0x40b
        char pad_42[0x2];
        bool VREnabled; // 0x40d
        char pad_43[0x383];
        unknown LocaleId; // 0x790
        char pad_44[0xc00];
        unsigned __int64 Mouse; // 0x1390
        char pad_45[0x763fa18];
        unsigned int VTableRva; // 0x7640da8
        char pad_46[0x11335d0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_47[0x22ea08];
        unsigned int TypeDescriptorRva; // 0x89a2d80
        char pad_48[0x11e09a0];
        unsigned __int64 Creator; // 0x9b83720
    }; // sizeof = 9b83728

    struct PlayerConfigurer {
        char pad_0[0x9b55d00];
        unsigned __int64 Pointer; // 0x9b55d00
    }; // sizeof = 9b55d08

    struct PlayerEmulatorService {
        char pad_0[0x7529e98];
        unsigned int VTableRva; // 0x7529e98
        char pad_1[0x127a880];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x160620];
        unsigned int TypeDescriptorRva; // 0x8904d38
        char pad_3[0x12ee318];
        unsigned __int64 Creator; // 0x9bf3050
    }; // sizeof = 9bf3058

    struct PlayerGui {
        char pad_0[0x7598518];
        unsigned int VTableRva; // 0x7598518
        char pad_1[0x13c05e0];
        unsigned int BaseClassRva; // 0x8958af8
        char pad_2[0xd0];
        unsigned int TypeDescriptorRva; // 0x8958bc8
        char pad_3[0x120ef28];
        unsigned __int64 Creator; // 0x9b67af0
    }; // sizeof = 9b67af8

    struct PlayerHydrationService {
        char pad_0[0x761a700];
        unsigned int VTableRva; // 0x761a700
        char pad_1[0x118a018];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f59a8];
        unsigned int TypeDescriptorRva; // 0x899a0c0
        char pad_3[0x11eb150];
        unsigned __int64 Creator; // 0x9b85210
    }; // sizeof = 9b85218

    struct PlayerMouse {
        char pad_0[0xb0];
        string Icon; // 0xb0
        char pad_1[0x88];
        unsigned __int64 Workspace; // 0x138
    }; // sizeof = 140

    struct PlayerScripts {
        char pad_0[0x7641f08];
        unsigned int VTableRva; // 0x7641f08
        char pad_1[0x1132470];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x22edf8];
        unsigned int TypeDescriptorRva; // 0x89a3170
        char pad_3[0x11e0360];
        unsigned __int64 Creator; // 0x9b834d0
    }; // sizeof = 9b834d8

    struct Players {
        char pad_0[0x118];
        unknown LocalPlayer; // 0x118
        char pad_1[0x7640748];
        unsigned int VTableRva; // 0x7640860
        char pad_2[0x1163eb8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1fe4e0];
        unsigned int TypeDescriptorRva; // 0x89a2bf8
    }; // sizeof = 89a2c00

    struct PointLight {
        char pad_0[0x76395a0];
        unsigned int VTableRva; // 0x76395a0
        char pad_1[0x13672d0];
        unsigned int BaseClassRva; // 0x89a0870
        char pad_2[0x60];
        unsigned int TypeDescriptorRva; // 0x89a08d0
        char pad_3[0x11fbe50];
        unsigned __int64 Creator; // 0x9b9c720
    }; // sizeof = 9b9c728

    struct PointsService {
        char pad_0[0x75e6680];
        unsigned int VTableRva; // 0x75e6680
        char pad_1[0x11be098];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1df180];
        unsigned int TypeDescriptorRva; // 0x8983898
        char pad_3[0x1218c38];
        unsigned __int64 Creator; // 0x9b9c4d0
    }; // sizeof = 9b9c4d8

    struct PolicyService {
        char pad_0[0x75298d0];
        unsigned int VTableRva; // 0x75298d0
        char pad_1[0x127ae48];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x160000];
        unsigned int TypeDescriptorRva; // 0x8904718
        char pad_3[0x12ee6e8];
        unsigned __int64 Creator; // 0x9bf2e00
    }; // sizeof = 9bf2e08

    struct Pose {
        char pad_0[0xb8];
        unknown CFrame; // 0xb8
        char pad_1[0x7404368];
        unsigned int VTableRva; // 0x7404420
        char pad_2[0x1390630];
        unsigned int TypeDescriptorRva; // 0x8794a50
        char pad_3[0x78];
        unsigned int BaseClassRva; // 0x8794ac8
        char pad_4[0x13c4088];
        unsigned __int64 Creator; // 0x9b58b50
    }; // sizeof = 9b58b58

    struct PoseBase {
        char pad_0[0x7404688];
        unsigned int VTableRva; // 0x7404688
        char pad_1[0x136fcf0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x20750];
        unsigned int TypeDescriptorRva; // 0x8794ac8
    }; // sizeof = 8794ad0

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
        char pad_0[0x75e5eb8];
        unsigned int VTableRva; // 0x75e5eb8
        char pad_1[0x11be860];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1df0b0];
        unsigned int TypeDescriptorRva; // 0x89837c8
        char pad_3[0x1218ab8];
        unsigned __int64 Creator; // 0x9b9c280
    }; // sizeof = 9b9c288

    struct ProceduralModel {
        char pad_0[0x37c];
        bool Dirty; // 0x37c
        char pad_1[0x75e5684];
        unsigned int VTableRva; // 0x75e5a00
        char pad_2[0x120cb60];
        unsigned int BaseClassRva; // 0x87f2560
        char pad_3[0x191078];
        unsigned int TypeDescriptorRva; // 0x89835d8
        char pad_4[0x1218a08];
        unsigned __int64 Creator; // 0x9b9bfe0
    }; // sizeof = 9b9bfe8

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
        char pad_2[0x40];
        Vector2 UIOffset; // 0x118
        char pad_3[0xc];
        int GamepadKeyCode; // 0x124
        char pad_4[0x4];
        float HoldDuration; // 0x128
        char pad_5[0x4];
        int KeyCode; // 0x12c
        char pad_6[0x4];
        float MaxActivationDistance; // 0x130
        char pad_7[0x4];
        unknown MaxIndicatorDistance; // 0x134
        char pad_8[0x8];
        bool AutoLocalize; // 0x13c
        char pad_9[0x1];
        bool ClickablePrompt; // 0x13d
        char pad_10[0x1];
        bool Enabled; // 0x13e
        char pad_11[0x1];
        bool RequiresLineOfSight; // 0x13f
        char pad_12[0x3b5d011];
        unsigned __int64 InputHoldBegin; // 0x3b5d150
        char pad_13[0xe0];
        unsigned __int64 InputHoldEnd; // 0x3b5d230
        char pad_14[0x3a87bf8];
        unsigned int VTableRva; // 0x75e4e28
        char pad_15[0x118f550];
        unsigned int BaseClassRva; // 0x8774378
        char pad_16[0x20f080];
        unsigned int TypeDescriptorRva; // 0x89833f8
        char pad_17[0x12186f8];
        unsigned __int64 Creator; // 0x9b9baf0
    }; // sizeof = 9b9baf8

    struct ProximityPromptService {
        char pad_0[0xc8];
        unknown MaxIndicatorsVisible; // 0xc8
        char pad_1[0x4];
        unknown MaxPromptsVisible; // 0xcc
        char pad_2[0x4];
        bool Enabled; // 0xd0
        char pad_3[0x75e4860];
        unsigned int VTableRva; // 0x75e4930
        char pad_4[0x11bfde8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_5[0x1dec08];
        unsigned int TypeDescriptorRva; // 0x8983320
        char pad_6[0x1218580];
        unsigned __int64 Creator; // 0x9b9b8a0
    }; // sizeof = 9b9b8a8

    struct PyramidHandleAdornment {
        char pad_0[0x198];
        unknown Sides; // 0x198
        char pad_1[0x4];
        unknown Size; // 0x19c
        char pad_2[0x4];
        bool DoubleSided; // 0x1a0
        char pad_3[0x75cdc58];
        unsigned int VTableRva; // 0x75cddf8
        char pad_4[0x13b0d70];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_5[0x548];
        unsigned int TypeDescriptorRva; // 0x897f0b0
        char pad_6[0x121c0b0];
        unsigned __int64 Creator; // 0x9b9b160
    }; // sizeof = 9b9b168

    struct RBXtransport {
        char pad_0[0x45ec500];
        unsigned __int64 ClientDestructor; // 0x45ec500
        char pad_1[0x302cdb8];
        unsigned __int64 ClientVTable; // 0x76192b8
        char pad_2[0x6cace8];
        unsigned __int64 AppRTTI; // 0x7ce3fa0
        char pad_3[0xa6330];
        unsigned __int64 ClientRtti; // 0x7d8a2d0
    }; // sizeof = 7d8a2d8

    struct RakNet {
        char pad_0[0x3229430];
        unsigned __int64 Startup; // 0x3229430
        char pad_1[0x28d0];
        unsigned __int64 Connect; // 0x322bd00
        char pad_2[0x190];
        unsigned __int64 Shutdown; // 0x322be90
        char pad_3[0x3ab0];
        unsigned __int64 Send; // 0x322f940
        char pad_4[0x620];
        unsigned __int64 Receive; // 0x322ff60
        char pad_5[0x20710];
        unsigned __int64 DeallocatePacket; // 0x3250670
        char pad_6[0x1b61620];
        unsigned __int64 ConvertItemEnumToString; // 0x4db1c90
        char pad_7[0x27fee00];
        unsigned __int64 VTableRva; // 0x75b0a90
    }; // sizeof = 75b0a98

    struct Raycast {
        char pad_0[0x8];
        unsigned __int64 BoundDescName; // 0x8
        char pad_1[0xa8];
        unsigned __int64 RaycastBoundFn; // 0xb0
        char pad_2[0xa806c0];
        unsigned __int64 RaycastBoundFnRva; // 0xa80770
        char pad_3[0x8050f40];
        unsigned __int64 RaycastBoundDesc; // 0x8ad16b0
        unsigned __int64 RaycastDescriptorRva; // 0x8ad16b0
    }; // sizeof = 8ad16b8

    struct RbxAnalyticsService {
        char pad_0[0x7519958];
        unsigned int VTableRva; // 0x7519958
        char pad_1[0x128adc0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x144fa8];
        unsigned int TypeDescriptorRva; // 0x88e96c0
        char pad_3[0x13066c0];
        unsigned __int64 Creator; // 0x9befd80
    }; // sizeof = 9befd88

    struct RecommendationService {
        char pad_0[0x7676398];
        unsigned int VTableRva; // 0x7676398
        char pad_1[0x112e380];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x217878];
        unsigned int TypeDescriptorRva; // 0x89bbf90
        char pad_3[0x12b0f70];
        unsigned __int64 Creator; // 0x9c6cf00
    }; // sizeof = 9c6cf08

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
        char pad_7[0x7431b74];
        unsigned int TupleCtrlVtable; // 0x7431d38
        char pad_8[0x27d2e20];
        unsigned __int64 CreatorTable; // 0x9c04b58
    }; // sizeof = 9c04b60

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
        char pad_0[0x3fe2bd0];
        unsigned __int64 OnServerEvent; // 0x3fe2bd0
        char pad_1[0x50];
        unsigned __int64 OnClientEvent; // 0x3fe2c20
        char pad_2[0xf10];
        unsigned __int64 FireServer; // 0x3fe3b30
        char pad_3[0x362c580];
        unsigned int VTableRva; // 0x76100b0
        char pad_4[0x1380bc0];
        unsigned int BaseClassRva; // 0x8990c70
        char pad_5[0x918];
        unsigned int TypeDescriptorRva; // 0x8991588
        char pad_6[0x11a3180];
        unsigned __int64 InstanceArgumentMeta1; // 0x9b34708
        char pad_7[0x65eb8];
        unsigned __int64 Creator; // 0x9b9a5c0
        char pad_8[0x6a690];
        unsigned __int64 InstanceArgumentMeta0; // 0x9c04c50
    }; // sizeof = 9c04c58

    struct RemoteFunction {
        char pad_0[0x405b2d0];
        unsigned __int64 InvokeServer; // 0x405b2d0
        char pad_1[0x750];
        unsigned __int64 OnClientInvoke; // 0x405ba20
        char pad_2[0x35b41c0];
        unsigned int VTableRva; // 0x760fbe0
        char pad_3[0x1164798];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x21d1e0];
        unsigned int TypeDescriptorRva; // 0x8991558
        char pad_5[0x1208e18];
        unsigned __int64 Creator; // 0x9b9a370
    }; // sizeof = 9b9a378

    struct RemoteSpy {
        char pad_0[0x76100b0];
        unsigned int RemoteEventVTableRva; // 0x76100b0
    }; // sizeof = 76100b8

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
        char pad_4[0x75e4243];
        unsigned int VTableRva; // 0x75e4368
        char pad_5[0x1190010];
        unsigned int BaseClassRva; // 0x8774378
        char pad_6[0x6748];
        unsigned int TypeDescriptorRva; // 0x877aac0
        char pad_7[0x141f660];
        unsigned __int64 Creator; // 0x9b9a120
    }; // sizeof = 9b9a128

    struct ReplicatedFirst {
        char pad_0[0x75e3d88];
        unsigned int VTableRva; // 0x75e3d88
        char pad_1[0x11c0990];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1dea58];
        unsigned int TypeDescriptorRva; // 0x8983170
        char pad_3[0x1216d60];
        unsigned __int64 Creator; // 0x9b99ed0
    }; // sizeof = 9b99ed8

    struct ReplicatedStorage {
        char pad_0[0x7645b90];
        unsigned int VTableRva; // 0x7645b90
        char pad_1[0x115eb88];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ffb48];
        unsigned int TypeDescriptorRva; // 0x89a4260
        char pad_3[0x11e2290];
        unsigned __int64 Creator; // 0x9b864f0
    }; // sizeof = 9b864f8

    struct ReverbSoundEffect {
        char pad_0[0xe4];
        unknown Density; // 0xe4
        char pad_1[0x4];
        unknown Diffusion; // 0xe8
        char pad_2[0x8];
        unknown WetLevel; // 0xf0
        char pad_3[0x76582c0];
        unsigned int VTableRva; // 0x76583b0
        char pad_4[0x1355ab0];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_5[0x1f8];
        unsigned int TypeDescriptorRva; // 0x89ae058
        char pad_6[0x121ea68];
        unsigned __int64 Creator; // 0x9bccac0
    }; // sizeof = 9bccac8

    struct RigidConstraint {
        char pad_0[0x745f730];
        unsigned int VTableRva; // 0x745f730
        char pad_1[0x1393a80];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_2[0xef8];
        unsigned int TypeDescriptorRva; // 0x87f40a8
        char pad_3[0x137eb98];
        unsigned __int64 Creator; // 0x9b72c40
    }; // sizeof = 9b72c48

    struct RobloxReplicatedStorage {
        char pad_0[0x7645660];
        unsigned int VTableRva; // 0x7645660
        char pad_1[0x115f0b8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ffa80];
        unsigned int TypeDescriptorRva; // 0x89a4198
        char pad_3[0x11e2108];
        unsigned __int64 Creator; // 0x9b862a0
    }; // sizeof = 9b862a8

    struct RobloxServerStorage {
        char pad_0[0x7645140];
        unsigned int VTableRva; // 0x7645140
        char pad_1[0x115f5d8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ff9a8];
        unsigned int TypeDescriptorRva; // 0x89a40c0
        char pad_3[0x11e1f90];
        unsigned __int64 Creator; // 0x9b86050
    }; // sizeof = 9b86058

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
        char pad_8[0x7632f60];
        unsigned int VTableRva; // 0x7633218
        char pad_9[0x1147e90];
        unsigned int BaseClassRva; // 0x877b0a8
        char pad_10[0x224fb8];
        unsigned int TypeDescriptorRva; // 0x89a0060
        char pad_11[0x11d2940];
        unsigned __int64 Creator; // 0x9b729a0
    }; // sizeof = 9b729a8

    struct RodConstraint {
        char pad_0[0x15c];
        unknown LimitAngle0; // 0x15c
        char pad_1[0x4];
        unknown LimitAngle1; // 0x160
        char pad_2[0x8];
        bool LimitsEnabled; // 0x168
        char pad_3[0x745ed30];
        unsigned int VTableRva; // 0x745ee98
        char pad_4[0x1394318];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_5[0xdd0];
        unsigned int TypeDescriptorRva; // 0x87f3f80
        char pad_6[0x137e7d0];
        unsigned __int64 Creator; // 0x9b72750
    }; // sizeof = 9b72758

    struct RopeConstraint {
        char pad_0[0x15c];
        unknown Restitution; // 0x15c
        char pad_1[0x4];
        unknown Thickness; // 0x160
        char pad_2[0x8];
        unknown WinchResponsiveness; // 0x168
        char pad_3[0x4];
        unknown WinchSpeed; // 0x16c
        char pad_4[0x8];
        bool WinchEnabled; // 0x174
        char pad_5[0x745e584];
        unsigned int VTableRva; // 0x745e6f8
        char pad_6[0x1394ab8];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_7[0xcb8];
        unsigned int TypeDescriptorRva; // 0x87f3e68
        char pad_8[0x137e698];
        unsigned __int64 Creator; // 0x9b72500
    }; // sizeof = 9b72508

    struct RtMessagingService {
        char pad_0[0x75508e8];
        unsigned int VTableRva; // 0x75508e8
        char pad_1[0x1253e30];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x17cbc8];
        unsigned int TypeDescriptorRva; // 0x89212e0
        char pad_3[0x12b70c0];
        unsigned __int64 Creator; // 0x9bd83a0
    }; // sizeof = 9bd83a8

    struct RunService {
        char pad_0[0xc8];
        double HeartbeatFPS; // 0xc8
        char pad_1[0x10];
        unsigned __int64 HeartbeatTask; // 0xd8
        char pad_2[0x760a398];
        unsigned int VTableRva; // 0x760a470
        char pad_3[0x119a2a8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_4[0x1eb228];
        unsigned int TypeDescriptorRva; // 0x898f940
    }; // sizeof = 898f948

    struct RunningAverageItemDouble {
        char pad_0[0x75db7f0];
        unsigned int VTableRva; // 0x75db7f0
        char pad_1[0x126d238];
        unsigned int BaseClassRva; // 0x8848a28
        char pad_2[0x1390f0];
        unsigned int TypeDescriptorRva; // 0x8981b18
    }; // sizeof = 8981b20

    struct RunningAverageItemInt {
        char pad_0[0x75db570];
        unsigned int VTableRva; // 0x75db570
        char pad_1[0x126d4b8];
        unsigned int BaseClassRva; // 0x8848a28
        char pad_2[0x138dd0];
        unsigned int TypeDescriptorRva; // 0x89817f8
    }; // sizeof = 8981800

    struct RuntimeContentService {
        char pad_0[0x760b890];
        unsigned int VTableRva; // 0x760b890
        char pad_1[0x1198e88];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ec158];
        unsigned int TypeDescriptorRva; // 0x8990870
        char pad_3[0x1208380];
        unsigned __int64 Creator; // 0x9b98bf0
    }; // sizeof = 9b98bf8

    struct RuntimeScriptService {
        char pad_0[0x74f8ee8];
        unsigned int VTableRva; // 0x74f8ee8
        char pad_1[0x12ab830];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x114a00];
        unsigned int TypeDescriptorRva; // 0x88b9118
    }; // sizeof = 88b9120

    struct SafetyService {
        char pad_0[0x756f380];
        unsigned int VTableRva; // 0x756f380
        char pad_1[0x1235398];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x191e88];
        unsigned int TypeDescriptorRva; // 0x89365a0
        char pad_3[0x12a1950];
        unsigned __int64 Creator; // 0x9bd7ef0
    }; // sizeof = 9bd7ef8

    struct ScreenGui {
        char pad_0[0x25c];
        unknown ZIndexBehavior; // 0x25c
        char pad_1[0x4];
        bool Enabled; // 0x260
        char pad_2[0x2a8];
        unknown DisplayOrder; // 0x508
        char pad_3[0x8];
        unknown ScreenInsets; // 0x510
        char pad_4[0x4];
        bool ClipToDeviceSafeArea; // 0x514
        char pad_5[0x1];
        bool IgnoresTitleBarReservation; // 0x515
        char pad_6[0x1];
        bool OnTopOfCoreBlur; // 0x516
        char pad_7[0x759a912];
        unsigned int VTableRva; // 0x759ae28
        char pad_8[0x134a838];
        unsigned int BaseClassRva; // 0x88e5660
        char pad_9[0x73858];
        unsigned int TypeDescriptorRva; // 0x8958eb8
        char pad_10[0x120e798];
        unsigned __int64 Creator; // 0x9b67650
    }; // sizeof = 9b67658

    struct ScreenshotHud {
        char pad_0[0xd8];
        unknown CloseButtonPosition; // 0xd8
        char pad_1[0x75e2390];
        unsigned int VTableRva; // 0x75e2468
        char pad_2[0x1191f10];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x20e878];
        unsigned int TypeDescriptorRva; // 0x8982bf0
    }; // sizeof = 8982bf8

    struct Script {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xb8];
        unknown Source; // 0x170
        char pad_2[0x8];
        unsigned __int64 ByteCode; // 0x178
        char pad_3[0x10];
        string Hash; // 0x188
        char pad_4[0x7567070];
        unsigned int VTableRva; // 0x75671f8
        char pad_5[0x13c97a8];
        unsigned int BaseClassRva; // 0x89309a0
        char pad_6[0x690];
        unsigned int TypeDescriptorRva; // 0x8931030
        char pad_7[0x12a62e0];
        unsigned __int64 Creator; // 0x9bd7310
    }; // sizeof = 9bd7318

    struct ScriptContext {
        unsigned __int64 RequireBypass; // 0x0
        char pad_0[0x20e9fd0];
        unsigned __int64 Resume; // 0x20e9fd0
        char pad_1[0x547c1c8];
        unsigned __int64 VTable; // 0x7566198
        unsigned int VTableRva; // 0x7566198
        char pad_2[0x123e580];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x18c2b0];
        unsigned int TypeDescriptorRva; // 0x89309c8
        char pad_4[0x12a72d8];
        unsigned __int64 Creator; // 0x9bd7ca0
    }; // sizeof = 9bd7ca8

    struct ScriptProfilerService {
        char pad_0[0x7567778];
        unsigned int VTableRva; // 0x7567778
        char pad_1[0x123cfa0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x18c9f8];
        unsigned int TypeDescriptorRva; // 0x8931110
        char pad_3[0x12a6450];
        unsigned __int64 Creator; // 0x9bd7560
    }; // sizeof = 9bd7568

    struct ScriptRegistrationService {
        char pad_0[0x7566948];
        unsigned int VTableRva; // 0x7566948
        char pad_1[0x123ddd0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x18c8e0];
        unsigned int TypeDescriptorRva; // 0x8930ff8
        char pad_3[0x12a60c8];
        unsigned __int64 Creator; // 0x9bd70c0
    }; // sizeof = 9bd70c8

    struct ScriptService {
        char pad_0[0x74f6c30];
        unsigned int VTableRva; // 0x74f6c30
        char pad_1[0x12adae8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x110e78];
        unsigned int TypeDescriptorRva; // 0x88b5590
    }; // sizeof = 88b5598

    struct ScrollingFrame {
        char pad_0[0x73c];
        Vector2 CanvasPosition; // 0x73c
        char pad_1[0x30];
        unknown ScrollRate; // 0x76c
        char pad_2[0x11];
        bool SmoothScroll; // 0x77d
        char pad_3[0x7598ed3];
        unsigned int VTableRva; // 0x7599650
        char pad_4[0x13bd290];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_5[0x2458];
        unsigned int TypeDescriptorRva; // 0x8958d38
        char pad_6[0x120e6c8];
        unsigned __int64 Creator; // 0x9b67400
    }; // sizeof = 9b67408

    struct Seat {
        char pad_0[0x200];
        unsigned __int64 Occupant; // 0x200
        char pad_1[0x745d9d0];
        unsigned int VTableRva; // 0x745dbd0
        char pad_2[0x1395de0];
        unsigned int BaseClassRva; // 0x87f39b0
        char pad_3[0x408];
        unsigned int TypeDescriptorRva; // 0x87f3db8
        char pad_4[0x137ddb8];
        unsigned __int64 Creator; // 0x9b71b70
    }; // sizeof = 9b71b78

    struct Selection {
        char pad_0[0x75c39b0];
        unsigned int VTableRva; // 0x75c39b0
        char pad_1[0x11b7058];
        unsigned int TypeDescriptorRva; // 0x877aa08
        char pad_2[0x29d10];
        unsigned int BaseClassRva; // 0x87a4718
    }; // sizeof = 87a4720

    struct SelectionBox {
        char pad_0[0xf0];
        Color3 SurfaceColor3; // 0xf0
        char pad_1[0x10];
        unknown SurfaceTransparency; // 0x100
        char pad_2[0x4];
        bool StudioSelectionBox; // 0x104
        char pad_3[0x75e1dac];
        unsigned int VTableRva; // 0x75e1eb0
        char pad_4[0x13a0c68];
        unsigned int TypeDescriptorRva; // 0x8982b18
        char pad_5[0xa8];
        unsigned int BaseClassRva; // 0x8982bc0
        char pad_6[0x1215490];
        unsigned __int64 Creator; // 0x9b98050
    }; // sizeof = 9b98058

    struct SelectionLasso {
        char pad_0[0x75e14b0];
        unsigned int VTableRva; // 0x75e14b0
        char pad_1[0x1378370];
        unsigned int BaseClassRva; // 0x8959820
        char pad_2[0x291e8];
        unsigned int TypeDescriptorRva; // 0x8982a08
    }; // sizeof = 8982a10

    struct SelectionPointLasso {
        char pad_0[0xf8];
        Vector3 Point; // 0xf8
        char pad_1[0x75e09b0];
        unsigned int VTableRva; // 0x75e0aa8
        char pad_2[0x13a1e98];
        unsigned int TypeDescriptorRva; // 0x8982940
        char pad_3[0xc8];
        unsigned int BaseClassRva; // 0x8982a08
        char pad_4[0x1214eb8];
        unsigned __int64 Creator; // 0x9b978c0
    }; // sizeof = 9b978c8

    struct SelectionSphere {
        char pad_0[0xf0];
        Color3 SurfaceColor3; // 0xf0
        char pad_1[0x75dffe8];
        unsigned int VTableRva; // 0x75e00d8
        char pad_2[0x139eac0];
        unsigned int BaseClassRva; // 0x897eb98
        char pad_3[0x3cb8];
        unsigned int TypeDescriptorRva; // 0x8982850
        char pad_4[0x1214b70];
        unsigned __int64 Creator; // 0x9b973c0
    }; // sizeof = 9b973c8

    struct SensorBase {
        char pad_0[0x745c9b8];
        unsigned int VTableRva; // 0x745c9b8
        char pad_1[0x13179c0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x7f940];
        unsigned int TypeDescriptorRva; // 0x87f3cb8
    }; // sizeof = 87f3cc0

    struct ServiceProvider {
        char pad_0[0x75b4d18];
        unsigned int VTableRva; // 0x75b4d18
        char pad_1[0x11bf660];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x3b40];
        unsigned int TypeDescriptorRva; // 0x8777eb8
    }; // sizeof = 8777ec0

    struct SessionService {
        char pad_0[0x747c248];
        unsigned int VTableRva; // 0x747c248
        char pad_1[0x13284d0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x53e98];
        unsigned int TypeDescriptorRva; // 0x87f85b0
        char pad_3[0x1383ea0];
        unsigned __int64 Creator; // 0x9b7c450
    }; // sizeof = 9b7c458

    struct SharedTableRegistry {
        char pad_0[0x75666a8];
        unsigned int VTableRva; // 0x75666a8
        char pad_1[0x123e070];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x18c7a8];
        unsigned int TypeDescriptorRva; // 0x8930ec0
        char pad_3[0x12a5ad0];
        unsigned __int64 Creator; // 0x9bd6990
    }; // sizeof = 9bd6998

    struct Shirt {
        char pad_0[0x754fb00];
        unsigned int VTableRva; // 0x754fb00
        char pad_1[0x13d14e0];
        unsigned int BaseClassRva; // 0x8920fe0
        char pad_2[0x28];
        unsigned int TypeDescriptorRva; // 0x8921008
        char pad_3[0x12b54e8];
        unsigned __int64 Creator; // 0x9bd64f0
    }; // sizeof = 9bd64f8

    struct ShirtGraphic {
        char pad_0[0x75503e0];
        unsigned int VTableRva; // 0x75503e0
        char pad_1[0x13d0db8];
        unsigned int TypeDescriptorRva; // 0x8921198
        char pad_2[0xa8];
        unsigned int BaseClassRva; // 0x8921240
        char pad_3[0x12b5500];
        unsigned __int64 Creator; // 0x9bd6740
    }; // sizeof = 9bd6748

    struct Signals {
        char pad_0[0xf8];
        unsigned __int64 FireMouseClick; // 0xf8
        char pad_1[0x8];
        unsigned __int64 FireRightMouseClick; // 0x100
        char pad_2[0x8];
        unsigned __int64 FireMouseHoverEnter; // 0x108
        char pad_3[0x8];
        unsigned __int64 FireMouseHoverLeave; // 0x110
        char pad_4[0x1fd7f50];
        unsigned __int64 Disconnect; // 0x1fd8060
        char pad_5[0x275ad80];
        unsigned __int64 IsLegalSendEvent; // 0x4732de0
    }; // sizeof = 4732de8

    struct SkateboardController {
        char pad_0[0x104];
        unknown Throttle; // 0x104
        char pad_1[0x7636cdc];
        unsigned int VTableRva; // 0x7636de0
        char pad_2[0x1346c98];
        unsigned int BaseClassRva; // 0x897da78
        char pad_3[0x229c8];
        unsigned int TypeDescriptorRva; // 0x89a0440
        char pad_4[0x11f63f0];
        unsigned __int64 Creator; // 0x9b96830
    }; // sizeof = 9b96838

    struct SkateboardPlatform {
        char pad_0[0x214];
        unknown Steer; // 0x214
        char pad_1[0x4];
        unknown Throttle; // 0x218
        char pad_2[0x745bd30];
        unsigned int VTableRva; // 0x745bf48
        char pad_3[0x1397a68];
        unsigned int BaseClassRva; // 0x87f39b0
        char pad_4[0x200];
        unsigned int TypeDescriptorRva; // 0x87f3bb0
        char pad_5[0x137da80];
        unsigned __int64 Creator; // 0x9b71630
    }; // sizeof = 9b71638

    struct Skin {
        char pad_0[0x754f860];
        unsigned int VTableRva; // 0x754f860
        char pad_1[0x13d18f0];
        unsigned int TypeDescriptorRva; // 0x8921150
        char pad_2[0xf0];
        unsigned int BaseClassRva; // 0x8921240
        char pad_3[0x12b5060];
        unsigned __int64 Creator; // 0x9bd62a0
    }; // sizeof = 9bd62a8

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
        char pad_12[0x4];
        bool CelestialBodiesShown; // 0x238
        char pad_13[0x42fc601];
        unsigned __int64 DrawCubeCallB; // 0x42fc839
        char pad_14[0x4f67];
        unsigned __int64 SkyThread; // 0x43017a0
        char pad_15[0x3830];
        unsigned __int64 DrawSkyEnv; // 0x4304fd0
        char pad_16[0x8da];
        unsigned __int64 DrawAdv; // 0x43058aa
        char pad_17[0x333538e];
        unsigned int VTableRva; // 0x763ac38
        char pad_18[0x1139740];
        unsigned int BaseClassRva; // 0x8774378
        char pad_19[0x22c720];
        unsigned int TypeDescriptorRva; // 0x89a0a98
        char pad_20[0x11f5b48];
        unsigned __int64 Creator; // 0x9b965e0
    }; // sizeof = 9b965e8

    struct SlimAnimationReplicationService {
        char pad_0[0x75de2a0];
        unsigned int VTableRva; // 0x75de2a0
        char pad_1[0x11c6478];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1ddba8];
        unsigned int TypeDescriptorRva; // 0x89822c0
        char pad_3[0x1213e30];
        unsigned __int64 Creator; // 0x9b960f0
    }; // sizeof = 9b960f8

    struct SlimContentProvider {
        char pad_0[0x75188b8];
        unsigned int VTableRva; // 0x75188b8
        char pad_1[0x13d0090];
        unsigned int BaseClassRva; // 0x88e8948
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x88e8a20
        char pad_3[0x1306c70];
        unsigned __int64 Creator; // 0x9bef690
    }; // sizeof = 9bef698

    struct SlimReplicationService {
        char pad_0[0x75dd8c8];
        unsigned int VTableRva; // 0x75dd8c8
        char pad_1[0x11c6e50];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1dd9b0];
        unsigned int TypeDescriptorRva; // 0x89820c8
        char pad_3[0x1213b88];
        unsigned __int64 Creator; // 0x9b95c50
    }; // sizeof = 9b95c58

    struct Smoke {
        char pad_0[0xa0];
        Color3 Color; // 0xa0
        char pad_1[0x10];
        unknown TimeScale; // 0xb0
        char pad_2[0x4];
        unknown Opacity; // 0xb4
        char pad_3[0x8];
        unknown Size; // 0xbc
        char pad_4[0x4];
        bool Enabled; // 0xc0
        char pad_5[0x763a430];
        unsigned int VTableRva; // 0x763a4f0
        char pad_6[0x1139e88];
        unsigned int BaseClassRva; // 0x8774378
        char pad_7[0x22c6b0];
        unsigned int TypeDescriptorRva; // 0x89a0a28
        char pad_8[0x11f4d88];
        unsigned __int64 Creator; // 0x9b957b0
    }; // sizeof = 9b957b8

    struct SmoothClusterGeometry {
        char pad_0[0x48];
        unsigned __int64 GridOld; // 0x48
        char pad_1[0x68];
        unsigned __int64 Regions; // 0xb0
        char pad_2[0x8];
        unsigned __int64 RegionCount; // 0xb8
    }; // sizeof = c0

    struct Snap {
        char pad_0[0x7470018];
        unsigned int VTableRva; // 0x7470018
        char pad_1[0x1385b78];
        unsigned int TypeDescriptorRva; // 0x87f5b90
        char pad_2[0x48];
        unsigned int BaseClassRva; // 0x87f5bd8
        char pad_3[0x137b5a8];
        unsigned __int64 Creator; // 0x9b71180
    }; // sizeof = 9b71188

    struct SocialService {
        char pad_0[0x760ed18];
        unsigned int VTableRva; // 0x760ed18
        char pad_1[0x1195a00];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1eccc0];
        unsigned int TypeDescriptorRva; // 0x89913d8
        char pad_3[0x1203f38];
        unsigned __int64 Creator; // 0x9b95310
    }; // sizeof = 9b95318

    struct SolidModelContentProvider {
        char pad_0[0x75c5ee8];
        unsigned int VTableRva; // 0x75c5ee8
        char pad_1[0x1322a60];
        unsigned int BaseClassRva; // 0x88e8948
        char pad_2[0x95468];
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
        char pad_8[0x4];
        unknown RollOffMode; // 0x108
        char pad_9[0x8];
        float Volume; // 0x110
        char pad_10[0x5];
        bool Looped; // 0x115
        char pad_11[0x3];
        bool IsPlaying; // 0x118
        bool Playing; // 0x118
        char pad_12[0x76570a8];
        unsigned int VTableRva; // 0x76571c0
        char pad_13[0x111d1b8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_14[0x2395d0];
        unsigned int TypeDescriptorRva; // 0x89ad948
        char pad_15[0x121ea28];
        unsigned __int64 Creator; // 0x9bcc370
    }; // sizeof = 9bcc378

    struct SoundGroup {
        char pad_0[0x765ba90];
        unsigned int VTableRva; // 0x765ba90
        char pad_1[0x11188e8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x239f20];
        unsigned int TypeDescriptorRva; // 0x89ae298
        char pad_3[0x121e388];
        unsigned __int64 Creator; // 0x9bcc620
    }; // sizeof = 9bcc628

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
        char pad_10[0x765699b];
        unsigned int VTableRva; // 0x7656b00
        char pad_11[0x114dc18];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_12[0x208fe0];
        unsigned int TypeDescriptorRva; // 0x89ad6f8
        char pad_13[0x11e76f8];
        unsigned __int64 Creator; // 0x9b94df0
    }; // sizeof = 9b94df8

    struct Sparkles {
        char pad_0[0xa0];
        Color3 SparkleColor; // 0xa0
        char pad_1[0x10];
        unknown TimeScale; // 0xb0
        char pad_2[0x4];
        bool Enabled; // 0xb4
        char pad_3[0x75dc644];
        unsigned int VTableRva; // 0x75dc6f8
        char pad_4[0x1197c80];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x20d880];
        unsigned int TypeDescriptorRva; // 0x8981bf8
        char pad_6[0x1212fa8];
        unsigned __int64 Creator; // 0x9b94ba0
    }; // sizeof = 9b94ba8

    struct SpawnLocation {
        char pad_0[0x174];
        bool Enabled; // 0x174
        char pad_1[0x5c];
        unknown Duration; // 0x1d0
        int ForcefieldDuration; // 0x1d0
        char pad_2[0x4];
        int TeamColor; // 0x1d4
        char pad_3[0x4];
        bool AllowTeamChangeOnTouch; // 0x1d8
        char pad_4[0x2];
        bool Neutral; // 0x1da
        char pad_5[0x7459856];
        unsigned int VTableRva; // 0x7459a30
        char pad_6[0x1399f80];
        unsigned int BaseClassRva; // 0x87f39b0
        char pad_7[0x48];
        unsigned int TypeDescriptorRva; // 0x87f39f8
        char pad_8[0x137d538];
        unsigned __int64 Creator; // 0x9b70f30
    }; // sizeof = 9b70f38

    struct SpawnerService {
        char pad_0[0x7459eb8];
        unsigned int VTableRva; // 0x7459eb8
        char pad_1[0x134a860];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x4f138];
        unsigned int TypeDescriptorRva; // 0x87f3850
    }; // sizeof = 87f3858

    struct SpecialMesh {
        char pad_0[0xa0];
        Vector3 Offset; // 0xa0
        char pad_1[0xc];
        Vector3 Scale; // 0xac
        char pad_2[0x34];
        string MeshId; // 0xe0
        char pad_3[0x30];
        string TextureId; // 0x110
        char pad_4[0x761f628];
        unsigned int VTableRva; // 0x761f738
        char pad_5[0x137c650];
        unsigned int BaseClassRva; // 0x899bd88
        char pad_6[0xf8];
        unsigned int TypeDescriptorRva; // 0x899be80
        char pad_7[0x11e3210];
        unsigned __int64 Creator; // 0x9b7f090
    }; // sizeof = 9b7f098

    struct SphereHandleAdornment {
        char pad_0[0x198];
        bool DoubleSided; // 0x198
        char pad_1[0x75cc4c8];
        unsigned int VTableRva; // 0x75cc660
        char pad_2[0x13b2508];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_3[0x580];
        unsigned int TypeDescriptorRva; // 0x897f0e8
        char pad_4[0x1215608];
        unsigned __int64 Creator; // 0x9b946f0
    }; // sizeof = 9b946f8

    struct SpotLight {
        char pad_0[0x7639838];
        unsigned int VTableRva; // 0x7639838
        char pad_1[0x1367038];
        unsigned int BaseClassRva; // 0x89a0870
        char pad_2[0x110];
        unsigned int TypeDescriptorRva; // 0x89a0980
        char pad_3[0x11f3b20];
        unsigned __int64 Creator; // 0x9b944a0
    }; // sizeof = 9b944a8

    struct SpringConstraint {
        char pad_0[0x15c];
        unknown Damping; // 0x15c
        char pad_1[0x4];
        unknown FreeLength; // 0x160
        char pad_2[0x8];
        unknown MaxLength; // 0x168
        char pad_3[0x4];
        unknown MinLength; // 0x16c
        char pad_4[0x8];
        unknown Stiffness; // 0x174
        char pad_5[0x4];
        unknown Thickness; // 0x178
        char pad_6[0x7458998];
        unsigned int VTableRva; // 0x7458b10
        char pad_7[0x139a6a0];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_8[0x618];
        unsigned int TypeDescriptorRva; // 0x87f37c8
        char pad_9[0x137d518];
        unsigned __int64 Creator; // 0x9b70ce0
    }; // sizeof = 9b70ce8

    struct StarterCharacterScripts {
        char pad_0[0x7641a28];
        unsigned int VTableRva; // 0x7641a28
        char pad_1[0x13615c0];
        unsigned int TypeDescriptorRva; // 0x89a2fe8
        char pad_2[0xd0];
        unsigned int BaseClassRva; // 0x89a30b8
        char pad_3[0x11e7d28];
        unsigned __int64 Creator; // 0x9b8ade0
    }; // sizeof = 9b8ade8

    struct StarterGear {
        char pad_0[0x7634d10];
        unsigned int VTableRva; // 0x7634d10
        char pad_1[0x113f668];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x22be48];
        unsigned int TypeDescriptorRva; // 0x89a01c0
        char pad_3[0x11f3e40];
        unsigned __int64 Creator; // 0x9b94000
    }; // sizeof = 9b94008

    struct StarterGui {
        char pad_0[0x184];
        bool ProcessUserInput; // 0x184
        char pad_1[0x1];
        bool ResetPlayerGuiOnSpawn; // 0x185
        char pad_2[0x7598bcb];
        unsigned int VTableRva; // 0x7598d50
        char pad_3[0x13bfda8];
        unsigned int BaseClassRva; // 0x8958af8
        char pad_4[0x148];
        unsigned int TypeDescriptorRva; // 0x8958c40
    }; // sizeof = 8958c48

    struct StarterPack {
        char pad_0[0x76353e0];
        unsigned int VTableRva; // 0x76353e0
        char pad_1[0x116f338];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1fbb58];
        unsigned int TypeDescriptorRva; // 0x89a0270
    }; // sizeof = 89a0278

    struct StarterPlayer {
        char pad_0[0xc4];
        unknown CameraMaxZoomDistance; // 0xc4
        char pad_1[0xc];
        unknown CharacterJumpHeight; // 0xd0
        char pad_2[0x8];
        unknown CharacterMaxSlopeAngle; // 0xd8
        char pad_3[0x4];
        unknown CharacterWalkSpeed; // 0xdc
        char pad_4[0x43];
        bool LoadCharacterAppearance; // 0x11f
        char pad_5[0x1];
        bool UserEmotesEnabled; // 0x120
        char pad_6[0x7642410];
        unsigned int VTableRva; // 0x7642530
        char pad_7[0x11621e8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_8[0x1feb28];
        unsigned int TypeDescriptorRva; // 0x89a3240
        char pad_9[0x11e1890];
        unsigned __int64 Creator; // 0x9b84ad0
    }; // sizeof = 9b84ad8

    struct StarterPlayerScripts {
        char pad_0[0x7641c90];
        unsigned int VTableRva; // 0x7641c90
        char pad_1[0x11326e8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x22ed40];
        unsigned int TypeDescriptorRva; // 0x89a30b8
        char pad_3[0x11dfed8];
        unsigned __int64 Creator; // 0x9b82f90
    }; // sizeof = 9b82f98

    struct StateMachineTransitionDefinition {
        char pad_0[0x7402440];
        unsigned int VTableRva; // 0x7402440
        char pad_1[0x1371f38];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1e910];
        unsigned int TypeDescriptorRva; // 0x8792c88
        char pad_3[0x13c5528];
        unsigned __int64 Creator; // 0x9b581b0
    }; // sizeof = 9b581b8

    struct Stats {
        char pad_0[0x75db088];
        unsigned int VTableRva; // 0x75db088
        char pad_1[0x11c9690];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1dd348];
        unsigned int TypeDescriptorRva; // 0x8981a60
    }; // sizeof = 8981a68

    struct StatsItem {
        char pad_0[0x98];
        double Value; // 0x98
        char pad_1[0x76023e8];
        unsigned int VTableRva; // 0x7602480
        char pad_2[0x12465a8];
        unsigned int BaseClassRva; // 0x8848a28
        char pad_3[0x141ac0];
        unsigned int TypeDescriptorRva; // 0x898a4e8
    }; // sizeof = 898a4f0

    struct Status {
        char pad_0[0x754de88];
        unsigned int VTableRva; // 0x754de88
        char pad_1[0x12a46d8];
        unsigned int BaseClassRva; // 0x87f2560
        char pad_2[0x12e8f0];
        unsigned int TypeDescriptorRva; // 0x8920e50
        char pad_3[0x12b4fb0];
        unsigned __int64 Creator; // 0x9bd5e00
    }; // sizeof = 9bd5e08

    struct StringValue {
        char pad_0[0x764bfd0];
        unsigned int VTableRva; // 0x764bfd0
        char pad_1[0x11ea340];
        unsigned int BaseClassRva; // 0x8836310
        char pad_2[0x16fa20];
        unsigned int TypeDescriptorRva; // 0x89a5d30
        char pad_3[0x1222e50];
        unsigned __int64 Creator; // 0x9bc8b80
    }; // sizeof = 9bc8b88

    struct StudioData {
        char pad_0[0xb0];
        bool EnableScriptCollabByDefaultOnLoad; // 0xb0
        char pad_1[0x75d9b70];
        unsigned int VTableRva; // 0x75d9c20
        char pad_2[0x11caaf8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1dcf10];
        unsigned int TypeDescriptorRva; // 0x8981628
        char pad_4[0x1212068];
        unsigned __int64 Creator; // 0x9b93690
    }; // sizeof = 9b93698

    struct StyleDerive {
        char pad_0[0xb0];
        unknown Index; // 0xb0
        char pad_1[0x4];
        unknown Priority; // 0xb4
        char pad_2[0x7539fbc];
        unsigned int VTableRva; // 0x753a070
        char pad_3[0x123a308];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x1a1620];
        unsigned int TypeDescriptorRva; // 0x8915998
        char pad_5[0x12e2d28];
        unsigned __int64 Creator; // 0x9bf86c0
    }; // sizeof = 9bf86c8

    struct StyleLink {
        char pad_0[0x7539b90];
        unsigned int VTableRva; // 0x7539b90
        char pad_1[0x123a7e8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1a1560];
        unsigned int TypeDescriptorRva; // 0x89158d8
        char pad_3[0x12e2b48];
        unsigned __int64 Creator; // 0x9bf8420
    }; // sizeof = 9bf8428

    struct StyleQuery {
        char pad_0[0x7597568];
        unsigned int VTableRva; // 0x7597568
        char pad_1[0x11dce10];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1e44c8];
        unsigned int TypeDescriptorRva; // 0x8958840
        char pad_3[0x120e6c0];
        unsigned __int64 Creator; // 0x9b66f00
    }; // sizeof = 9b66f08

    struct StyleRule {
        char pad_0[0x158];
        unknown Index; // 0x158
        char pad_1[0x4];
        unknown Priority; // 0x15c
        char pad_2[0x7539544];
        unsigned int VTableRva; // 0x75396a0
        char pad_3[0x13dc118];
        unsigned int BaseClassRva; // 0x89157b8
        char pad_4[0x90];
        unsigned int TypeDescriptorRva; // 0x8915848
        char pad_5[0x12e2988];
        unsigned __int64 Creator; // 0x9bf81d0
    }; // sizeof = 9bf81d8

    struct StyleSheet {
        char pad_0[0x7539190];
        unsigned int VTableRva; // 0x7539190
        char pad_1[0x13dc4e0];
        unsigned int TypeDescriptorRva; // 0x8915670
        char pad_2[0x148];
        unsigned int BaseClassRva; // 0x89157b8
        char pad_3[0x12e27c8];
        unsigned __int64 Creator; // 0x9bf7f80
    }; // sizeof = 9bf7f88

    struct StylingService {
        char pad_0[0x7538c78];
        unsigned int VTableRva; // 0x7538c78
        char pad_1[0x126baa0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x170e88];
        unsigned int TypeDescriptorRva; // 0x89155a0
        char pad_3[0x12e2770];
        unsigned __int64 Creator; // 0x9bf7d10
    }; // sizeof = 9bf7d18

    struct SunRaysEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x8];
        float Intensity; // 0xa0
        char pad_2[0x4];
        float Spread; // 0xa4
        char pad_3[0x75c9824];
        unsigned int VTableRva; // 0x75c98c8
        char pad_4[0x13b4cc8];
        unsigned int TypeDescriptorRva; // 0x897e590
        char pad_5[0x108];
        unsigned int BaseClassRva; // 0x897e698
        char pad_6[0x11ff528];
        unsigned __int64 Creator; // 0x9b7dbc0
    }; // sizeof = 9b7dbc8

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
        char pad_10[0x75c66ac];
        unsigned int VTableRva; // 0x75c6888
        char pad_11[0x11adaf0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_12[0x209ba8];
        unsigned int TypeDescriptorRva; // 0x897df20
        char pad_13[0x1215520];
        unsigned __int64 Creator; // 0x9b93440
    }; // sizeof = 9b93448

    struct SurfaceGui {
        char pad_0[0x61c];
        unknown MaxDistance; // 0x61c
        char pad_1[0x14];
        unknown ZOffset; // 0x630
        char pad_2[0x5];
        bool ClipsDescendants; // 0x635
        char pad_3[0x7589f93];
        unsigned int VTableRva; // 0x758a5c8
        char pad_4[0x135b120];
        unsigned int BaseClassRva; // 0x88e56e8
        char pad_5[0x712e8];
        unsigned int TypeDescriptorRva; // 0x89569d0
        char pad_6[0x1210040];
        unsigned __int64 Creator; // 0x9b66a10
    }; // sizeof = 9b66a18

    struct SurfaceGuiBase {
        char pad_0[0x7597000];
        unsigned int VTableRva; // 0x7597000
        char pad_1[0x134e660];
        unsigned int BaseClassRva; // 0x88e5660
        char pad_2[0x88];
        unsigned int TypeDescriptorRva; // 0x88e56e8
    }; // sizeof = 88e56f0

    struct SurfaceLight {
        char pad_0[0x7639aa0];
        unsigned int VTableRva; // 0x7639aa0
        char pad_1[0x1366d28];
        unsigned int TypeDescriptorRva; // 0x89a07c8
        char pad_2[0xa8];
        unsigned int BaseClassRva; // 0x89a0870
        char pad_3[0x11f2980];
        unsigned __int64 Creator; // 0x9b931f0
    }; // sizeof = 9b931f8

    struct SwimController {
        char pad_0[0xcc];
        unknown PitchMaxTorque; // 0xcc
        char pad_1[0x4];
        unknown PitchSpeedFactor; // 0xd0
        char pad_2[0x8];
        unknown RollSpeedFactor; // 0xd8
        char pad_3[0x7457f70];
        unsigned int VTableRva; // 0x7458048
        char pad_4[0x139b5c0];
        unsigned int TypeDescriptorRva; // 0x87f3608
        char pad_5[0x80];
        unsigned int BaseClassRva; // 0x87f3688
        char pad_6[0x137d408];
        unsigned __int64 Creator; // 0x9b70a90
    }; // sizeof = 9b70a98

    struct Task {
        char pad_0[0x21aaaa0];
        unsigned __int64 Synchronize; // 0x21aaaa0
        char pad_1[0x540];
        unsigned __int64 Desynchronize; // 0x21aafe0
        char pad_2[0x1a10];
        unsigned __int64 Wait; // 0x21ac9f0
    }; // sizeof = 21ac9f8

    struct TaskScheduler {
        char pad_0[0x18];
        string JobName; // 0x18
        char pad_1[0x98];
        double MaxFPS; // 0xb0
        char pad_2[0x18];
        unsigned __int64 JobStart; // 0xc8
        char pad_3[0x8];
        unsigned __int64 JobEnd; // 0xd0
        char pad_4[0x9b92c70];
        unsigned __int64 Creator; // 0x9b92d40
        char pad_5[0x8fdb8];
        unsigned __int64 Pointer; // 0x9c22af8
    }; // sizeof = 9c22b00

    struct Team {
        char pad_0[0x9c];
        unknown Score; // 0x9c
        char pad_1[0x4];
        int BrickColor; // 0xa0
        char pad_2[0x75c3188];
        unsigned int VTableRva; // 0x75c3228
        char pad_3[0x11b1150];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x208c50];
        unsigned int TypeDescriptorRva; // 0x897cfc8
        char pad_5[0x12158d8];
        unsigned __int64 Creator; // 0x9b928a0
    }; // sizeof = 9b928a8

    struct Teams {
        char pad_0[0x75c2058];
        unsigned int VTableRva; // 0x75c2058
        char pad_1[0x11e26c0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d8348];
        unsigned int TypeDescriptorRva; // 0x897ca60
        char pad_3[0x1215bf0];
        unsigned __int64 Creator; // 0x9b92650
    }; // sizeof = 9b92658

    struct TechniqueArray {
        unsigned __int64 BeginOffset; // 0x0
        char pad_0[0x8];
        unsigned __int64 EndOffset; // 0x8
        char pad_1[0x80];
        unsigned __int64 EntryStride; // 0x88
    }; // sizeof = 90

    struct TelemetryService {
        char pad_0[0x7690f38];
        unsigned int VTableRva; // 0x7690f38
        char pad_1[0x11137e0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x22fc18];
        unsigned int TypeDescriptorRva; // 0x89d4330
        char pad_3[0x12dd4f0];
        unsigned __int64 Creator; // 0x9cb1820
    }; // sizeof = 9cb1828

    struct TeleportOptions {
        char pad_0[0x118];
        bool ForcePublicServer; // 0x118
        char pad_1[0x1];
        bool ShouldReserveServer; // 0x119
        char pad_2[0x74ab80f];
        unsigned int VTableRva; // 0x74ab928
        char pad_3[0x12c8a50];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0xd15b8];
        unsigned int TypeDescriptorRva; // 0x8845930
        char pad_5[0x134c870];
        unsigned __int64 Creator; // 0x9b921a0
    }; // sizeof = 9b921a8

    struct TeleportService {
        char pad_0[0xb0];
        bool CustomizedTeleportUI; // 0xb0
        char pad_1[0x760cea8];
        unsigned int VTableRva; // 0x760cf58
        char pad_2[0x11977c0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1ec478];
        unsigned int TypeDescriptorRva; // 0x8990b90
    }; // sizeof = 8990b98

    struct TemporaryCageMeshProvider {
        char pad_0[0x754dae8];
        unsigned int VTableRva; // 0x754dae8
        char pad_1[0x1256c30];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x17c6a0];
        unsigned int TypeDescriptorRva; // 0x8920db8
    }; // sizeof = 8920dc0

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
        char pad_8[0x2b7];
        unsigned __int64 MaterialColors; // 0x4e8
        char pad_9[0x760c5f8];
        unsigned int VTableRva; // 0x760cae0
        char pad_10[0x11e63b8];
        unsigned int BaseClassRva; // 0x87f2e98
        char pad_11[0x19dbc8];
        unsigned int TypeDescriptorRva; // 0x8990a60
        char pad_12[0x11f9a40];
        unsigned __int64 Creator; // 0x9b8a4a0
    }; // sizeof = 9b8a4a8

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
        char pad_8[0x75d1af0];
        unsigned int VTableRva; // 0x75d1cc8
        char pad_9[0x11a26b0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_10[0x20ba78];
        unsigned int TypeDescriptorRva; // 0x897fdf0
        char pad_11[0x120ada0];
        unsigned __int64 Creator; // 0x9b8ab90
    }; // sizeof = 9b8ab98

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
        char pad_7[0x97dfa78];
        unsigned __int64 SharedRowsRva; // 0x97dfcf0
    }; // sizeof = 97dfcf8

    struct TerrainRegion {
        char pad_0[0x75d1578];
        unsigned int VTableRva; // 0x75d1578
        char pad_1[0x11a2e00];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x20b9f8];
        unsigned int TypeDescriptorRva; // 0x897fd70
        char pad_3[0x120a290];
        unsigned __int64 Creator; // 0x9b8a000
    }; // sizeof = 9b8a008

    struct TestService {
        char pad_0[0xe8];
        unknown ErrorCount; // 0xe8
        char pad_1[0x4];
        unknown NumberOfPlayers; // 0xec
        char pad_2[0x8];
        unknown WarnCount; // 0xf4
        char pad_3[0x4];
        bool AutoRuns; // 0xf8
        char pad_4[0x760e620];
        unsigned int VTableRva; // 0x760e718
        char pad_5[0x1196000];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_6[0x1ecc10];
        unsigned int TypeDescriptorRva; // 0x8991328
        char pad_7[0x11ff6e8];
        unsigned __int64 Creator; // 0x9b90a10
        char pad_8[0x1e2713ab];
        bool IsSleepAllowed; // 0x27e01dbb
    }; // sizeof = 27e01dc3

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
        char pad_15[0x13cd0b8];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_16[0xc8];
        unsigned int TypeDescriptorRva; // 0x89569a8
        char pad_17[0x120fe18];
        unsigned __int64 Creator; // 0x9b667c0
    }; // sizeof = 9b667c8

    struct TextBoxService {
        char pad_0[0x75d7070];
        unsigned int VTableRva; // 0x75d7070
        char pad_1[0x11cd6a8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1dc598];
        unsigned int TypeDescriptorRva; // 0x8980cb0
        char pad_3[0x120f8c0];
        unsigned __int64 Creator; // 0x9b90570
    }; // sizeof = 9b90578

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
        char pad_24[0x7595168];
        unsigned int VTableRva; // 0x7595f10
        char pad_25[0x13c2760];
        unsigned int BaseClassRva; // 0x8958670
        char pad_26[0x158];
        unsigned int TypeDescriptorRva; // 0x89587c8
        char pad_27[0x120dda8];
        unsigned __int64 Creator; // 0x9b66570
    }; // sizeof = 9b66578

    struct TextChannel {
        char pad_0[0xa8];
        bool AddPlayersOnJoin; // 0xa8
        char pad_1[0x7682120];
        unsigned int VTableRva; // 0x76821c8
        char pad_2[0x10f21b0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x24f250];
        unsigned int TypeDescriptorRva; // 0x89c35c8
        char pad_4[0x12120e8];
        unsigned __int64 Creator; // 0x9bd56b0
    }; // sizeof = 9bd56b8

    struct TextChannelWindow {
        char pad_0[0x678];
        bool IsRendering; // 0x678
        char pad_1[0x1];
        bool ShowAvatars; // 0x679
        char pad_2[0x768103f];
        unsigned int VTableRva; // 0x76816b8
        char pad_3[0x12d5228];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_4[0x6cc88];
        unsigned int TypeDescriptorRva; // 0x89c3568
        char pad_5[0x1211ea8];
        unsigned __int64 Creator; // 0x9bd5410
    }; // sizeof = 9bd5418

    struct TextChatCommand {
        char pad_0[0x7681320];
        unsigned int VTableRva; // 0x7681320
        char pad_1[0x10f3058];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x24f0a8];
        unsigned int TypeDescriptorRva; // 0x89c3420
        char pad_3[0x1211da0];
        unsigned __int64 Creator; // 0x9bd51c0
    }; // sizeof = 9bd51c8

    struct TextChatConfigurations {
        char pad_0[0x74f4e78];
        unsigned int VTableRva; // 0x74f4e78
        char pad_1[0x127f500];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x13ee28];
        unsigned int TypeDescriptorRva; // 0x88b31a0
        char pad_3[0x1321dd0];
        unsigned __int64 Creator; // 0x9bd4f70
    }; // sizeof = 9bd4f78

    struct TextChatService {
        char pad_0[0x1ec];
        bool CreateDefaultTextChannels; // 0x1ec
        char pad_1[0x1];
        bool HasSeenDeprecationDialog; // 0x1ed
        char pad_2[0x1];
        bool IsLegacyChatDisabled; // 0x1ee
        char pad_3[0x767e21a];
        unsigned int VTableRva; // 0x767e408
        char pad_4[0x1126310];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_5[0x21e198];
        unsigned int TypeDescriptorRva; // 0x89c28b0
        char pad_6[0x1211e90];
        unsigned __int64 Creator; // 0x9bd4740
    }; // sizeof = 9bd4748

    struct TextGenerator {
        char pad_0[0xb8];
        unknown Seed; // 0xb8
        char pad_1[0x4];
        unknown Temperature; // 0xbc
        char pad_2[0x4];
        unknown TopP; // 0xc0
        char pad_3[0x75d6848];
        unsigned int VTableRva; // 0x75d6908
        char pad_4[0x119da70];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x20c7d8];
        unsigned int TypeDescriptorRva; // 0x8980b50
        char pad_6[0x120f580];
        unsigned __int64 Creator; // 0x9b900d0
    }; // sizeof = 9b900d8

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
        char pad_13[0x8];
        unknown TextXAlignment; // 0xb1c
        char pad_14[0x4];
        unknown TextYAlignment; // 0xb20
        char pad_15[0x4];
        bool Confidential; // 0xb24
        char pad_16[0x1];
        bool RichText; // 0xb25
        char pad_17[0x2];
        bool TextScaled; // 0xb27
        char pad_18[0x1];
        bool TextWrapped; // 0xb28
        char pad_19[0x758af28];
        unsigned int VTableRva; // 0x758ba50
        char pad_20[0x13cb060];
        unsigned int BaseClassRva; // 0x8956ab0
        char pad_21[0xa0];
        unsigned int TypeDescriptorRva; // 0x8956b50
        char pad_22[0x120f2e0];
        unsigned __int64 Creator; // 0x9b65e30
    }; // sizeof = 9b65e38

    struct TextService {
        char pad_0[0x7594db0];
        unsigned int VTableRva; // 0x7594db0
        char pad_1[0x120f968];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1b3a00];
        unsigned int TypeDescriptorRva; // 0x8958118
    }; // sizeof = 8958120

    struct TextSource {
        char pad_0[0xd8];
        int UserId; // 0xd8
        char pad_1[0x8];
        bool CanSend; // 0xe0
        char pad_2[0x767d670];
        unsigned int VTableRva; // 0x767d750
        char pad_3[0x10f6c28];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x66f0];
        unsigned int TypeDescriptorRva; // 0x877aa68
        char pad_5[0x1459a88];
        unsigned __int64 Creator; // 0x9bd44f0
    }; // sizeof = 9bd44f8

    struct Texture {
        char pad_0[0x108];
        unsigned __int64 Color3; // 0x108
        char pad_1[0x1d4];
        unknown OffsetStudsV; // 0x2dc
        char pad_2[0x4];
        unknown StudsPerTileU; // 0x2e0
        char pad_3[0x7637ad8];
        unsigned int VTableRva; // 0x7637db8
        char pad_4[0x1368798];
        unsigned int BaseClassRva; // 0x89a0550
        char pad_5[0xa0];
        unsigned int TypeDescriptorRva; // 0x89a05f0
        char pad_6[0x11ef890];
        unsigned __int64 Creator; // 0x9b8fe80
    }; // sizeof = 9b8fe88

    struct Textures {
        char pad_0[0x1c8];
        string Decal_Texture; // 0x1c8
        string Texture_Texture; // 0x1c8
    }; // sizeof = 1d0

    struct ThirdPartyUserService {
        char pad_0[0xb0];
        bool HasActiveUser; // 0xb0
        char pad_1[0x761c720];
        unsigned int VTableRva; // 0x761c7d0
        char pad_2[0x1187f48];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_3[0x1f7028];
        unsigned int TypeDescriptorRva; // 0x899b740
    }; // sizeof = 899b748

    struct TimerService {
        char pad_0[0x75c7958];
        unsigned int VTableRva; // 0x75c7958
        char pad_1[0x11dcdc0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1d99c0];
        unsigned int TypeDescriptorRva; // 0x897e0d8
        char pad_3[0x12118f8];
        unsigned __int64 Creator; // 0x9b8f9d0
    }; // sizeof = 9b8f9d8

    struct Tool {
        char pad_0[0x358];
        string TextureId; // 0x358
        char pad_1[0x108];
        string Tooltip; // 0x460
        char pad_2[0x44];
        Vector3 Grip; // 0x4a4
        Vector3 GripPos; // 0x4a4
        char pad_3[0xc];
        bool CanBeDropped; // 0x4b0
        char pad_4[0x1];
        bool Enabled; // 0x4b1
        char pad_5[0x1];
        bool ManualActivationOnly; // 0x4b2
        char pad_6[0x1];
        bool RequiresHandle; // 0x4b3
        char pad_7[0x3a5886d];
        unsigned __int64 Activate; // 0x3a58d20
        char pad_8[0xb0];
        unsigned __int64 Deactivate; // 0x3a58dd0
        char pad_9[0x3b6e5f0];
        unsigned int VTableRva; // 0x75c73c0
        char pad_10[0x12c1020];
        unsigned int BaseClassRva; // 0x88883e0
        char pad_11[0xf5c30];
        unsigned int TypeDescriptorRva; // 0x897e010
        char pad_12[0x1211750];
        unsigned __int64 Creator; // 0x9b8f760
    }; // sizeof = 9b8f768

    struct Torque {
        char pad_0[0x158];
        Vector3 Torque; // 0x158
        char pad_1[0x74574c0];
        unsigned int VTableRva; // 0x7457618
        char pad_2[0x139bb98];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_3[0x3c8];
        unsigned int TypeDescriptorRva; // 0x87f3578
        char pad_4[0x137d2c8];
        unsigned __int64 Creator; // 0x9b70840
    }; // sizeof = 9b70848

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
        char pad_5[0x74570c8];
        unsigned int VTableRva; // 0x7457238
        char pad_6[0x139bf78];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_7[0x300];
        unsigned int TypeDescriptorRva; // 0x87f34b0
        char pad_8[0x137d140];
        unsigned __int64 Creator; // 0x9b705f0
    }; // sizeof = 9b705f8

    struct TotalCountTimeIntervalItem {
        char pad_0[0x75db2f0];
        unsigned int VTableRva; // 0x75db2f0
        char pad_1[0x126d738];
        unsigned int BaseClassRva; // 0x8848a28
        char pad_2[0x138ef0];
        unsigned int TypeDescriptorRva; // 0x8981918
    }; // sizeof = 8981920

    struct TouchInputService {
        char pad_0[0x7624c48];
        unsigned int VTableRva; // 0x7624c48
        char pad_1[0x117fad0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1f9180];
        unsigned int TypeDescriptorRva; // 0x899d898
    }; // sizeof = 899d8a0

    struct TouchTransmitter {
        char pad_0[0x7623f30];
        unsigned int VTableRva; // 0x7623f30
        char pad_1[0x1150448];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x229030];
        unsigned int TypeDescriptorRva; // 0x899d3a8
        char pad_3[0x11f1f18];
        unsigned __int64 Creator; // 0x9b8f2c0
    }; // sizeof = 9b8f2c8

    struct TraceRouteService {
        char pad_0[0x7674b70];
        unsigned int VTableRva; // 0x7674b70
        char pad_1[0x112fba8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x2161d8];
        unsigned int TypeDescriptorRva; // 0x89ba8f0
        char pad_3[0x12b4320];
        unsigned __int64 Creator; // 0x9c6ec10
    }; // sizeof = 9c6ec18

    struct TrackerLodController {
        char pad_0[0x754d5f0];
        unsigned int VTableRva; // 0x754d5f0
        char pad_1[0x1226d88];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1ac770];
        unsigned int TypeDescriptorRva; // 0x8920ae8
    }; // sizeof = 8920af0

    struct Trail {
        char pad_0[0xa0];
        unknown Transparency; // 0xa0
        char pad_1[0x40];
        unknown WidthScale; // 0xe0
        char pad_2[0x40];
        unknown Color; // 0x120
        char pad_3[0xad];
        bool FaceCamera; // 0x1cd
        char pad_4[0x76384b3];
        unsigned int VTableRva; // 0x7638680
        char pad_5[0x113bcf8];
        unsigned int BaseClassRva; // 0x8774378
        char pad_6[0x22c370];
        unsigned int TypeDescriptorRva; // 0x89a06e8
        char pad_7[0x11e2538];
        unsigned __int64 Creator; // 0x9b82c20
    }; // sizeof = 9b82c28

    struct TremoloSoundEffect {
        char pad_0[0xe4];
        unknown Duty; // 0xe4
        char pad_1[0x4];
        unknown Frequency; // 0xe8
        char pad_2[0x7657fd0];
        unsigned int VTableRva; // 0x76580b8
        char pad_3[0x1355da8];
        unsigned int BaseClassRva; // 0x89ade60
        char pad_4[0x38];
        unsigned int TypeDescriptorRva; // 0x89ade98
        char pad_5[0x121e038];
        unsigned __int64 Creator; // 0x9bcbed0
    }; // sizeof = 9bcbed8

    struct TriangleMesh {
        char pad_0[0x20];
        unsigned __int64 Data; // 0x20
    }; // sizeof = 28

    struct TriangleMeshData {
        unsigned __int64 CompoundShape; // 0x0
    }; // sizeof = 8

    struct TriangleMeshPart {
        char pad_0[0x7456938];
        unsigned int VTableRva; // 0x7456938
        char pad_1[0x139c560];
        unsigned int BaseClassRva; // 0x87f2e98
        char pad_2[0x4e8];
        unsigned int TypeDescriptorRva; // 0x87f3380
    }; // sizeof = 87f3388

    struct Tuple {
        char pad_0[0x30];
        unsigned __int64 Size; // 0x30
    }; // sizeof = 38

    struct TweenService {
        char pad_0[0x7682c68];
        unsigned int VTableRva; // 0x7682c68
        char pad_1[0x1121ab0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x21f008];
        unsigned int TypeDescriptorRva; // 0x89c3720
    }; // sizeof = 89c3728

    struct UIAspectRatioConstraint {
        char pad_0[0x7594160];
        unsigned int VTableRva; // 0x7594160
        char pad_1[0x13c3510];
        unsigned int BaseClassRva; // 0x8957670
        char pad_2[0xa10];
        unsigned int TypeDescriptorRva; // 0x8958080
        char pad_3[0x120d8c0];
        unsigned __int64 Creator; // 0x9b65940
    }; // sizeof = 9b65948

    struct UIBase {
        char pad_0[0x7593c50];
        unsigned int VTableRva; // 0x7593c50
        char pad_1[0x11e0728];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0x1e3178];
        unsigned int TypeDescriptorRva; // 0x89574f0
    }; // sizeof = 89574f8

    struct UIBlur {
        char pad_0[0xc4];
        bool Enabled; // 0xc4
        char pad_1[0x75936ac];
        unsigned int VTableRva; // 0x7593770
        char pad_2[0x13c3fc8];
        unsigned int BaseClassRva; // 0x8957738
        char pad_3[0x840];
        unsigned int TypeDescriptorRva; // 0x8957f78
        char pad_4[0x120d518];
        unsigned __int64 Creator; // 0x9b65490
    }; // sizeof = 9b65498

    struct UIComponent {
        char pad_0[0x7593280];
        unsigned int VTableRva; // 0x7593280
        char pad_1[0x13c4270];
        unsigned int BaseClassRva; // 0x89574f0
        char pad_2[0x248];
        unsigned int TypeDescriptorRva; // 0x8957738
    }; // sizeof = 8957740

    struct UIConstraint {
        char pad_0[0x7592d98];
        unsigned int VTableRva; // 0x7592d98
        char pad_1[0x13c48d8];
        unsigned int TypeDescriptorRva; // 0x8957670
        char pad_2[0xc8];
        unsigned int BaseClassRva; // 0x8957738
    }; // sizeof = 8957740

    struct UICorner {
        unsigned __int64 CornerRadius; // 0x0
        char pad_0[0x75928a8];
        unsigned int VTableRva; // 0x75928a8
        char pad_1[0x13c4e90];
        unsigned int BaseClassRva; // 0x8957738
        char pad_2[0x818];
        unsigned int TypeDescriptorRva; // 0x8957f50
        char pad_3[0x120ce30];
        unsigned __int64 Creator; // 0x9b64d80
    }; // sizeof = 9b64d88

    struct UIDragDetector {
        char pad_0[0x150];
        unknown DragUDim2; // 0x150
        char pad_1[0x10];
        unknown MaxDragTranslation; // 0x160
        char pad_2[0x10];
        unknown MinDragTranslation; // 0x170
        char pad_3[0x10];
        unknown SelectionModeDragSpeed; // 0x180
        char pad_4[0x10];
        Vector2 DragAxis; // 0x190
        char pad_5[0x10];
        unknown DragRotation; // 0x1a0
        char pad_6[0xc];
        unknown MaxDragAngle; // 0x1ac
        char pad_7[0x4];
        unknown MinDragAngle; // 0x1b0
        char pad_8[0x8];
        unknown SelectionModeRotateSpeed; // 0x1b8
        char pad_9[0x8];
        bool Enabled; // 0x1c0
        char pad_10[0x1];
        bool Selectable; // 0x1c1
        char pad_11[0x766a967];
        unsigned int VTableRva; // 0x766ab28
        char pad_12[0x12ecc10];
        unsigned int BaseClassRva; // 0x8957738
        char pad_13[0x5c8c0];
        unsigned int TypeDescriptorRva; // 0x89b3ff8
        char pad_14[0x11b0a98];
        unsigned __int64 Creator; // 0x9b64a90
    }; // sizeof = 9b64a98

    struct UIDragDetectorService {
        char pad_0[0x766a768];
        unsigned int VTableRva; // 0x766a768
        char pad_1[0x1139fb0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x20f720];
        unsigned int TypeDescriptorRva; // 0x89b3e38
        char pad_3[0x11b0a08];
        unsigned __int64 Creator; // 0x9b64840
    }; // sizeof = 9b64848

    struct UIFlexItem {
        char pad_0[0x75923a8];
        unsigned int VTableRva; // 0x75923a8
        char pad_1[0x13c5390];
        unsigned int BaseClassRva; // 0x8957738
        char pad_2[0x720];
        unsigned int TypeDescriptorRva; // 0x8957e58
        char pad_3[0x120c798];
        unsigned __int64 Creator; // 0x9b645f0
    }; // sizeof = 9b645f8

    struct UIGradient {
        char pad_0[0x128];
        Vector2 Offset; // 0x128
        char pad_1[0x8];
        unknown Rotation; // 0x130
        char pad_2[0x10];
        bool Enabled; // 0x140
        char pad_3[0x7591d78];
        unsigned int VTableRva; // 0x7591eb8
        char pad_4[0x13c5880];
        unsigned int BaseClassRva; // 0x8957738
        char pad_5[0x6c8];
        unsigned int TypeDescriptorRva; // 0x8957e00
        char pad_6[0x120c5a0];
        unsigned __int64 Creator; // 0x9b643a0
    }; // sizeof = 9b643a8

    struct UIGridLayout {
        char pad_0[0x148];
        unknown CellPadding; // 0x148
        char pad_1[0x10];
        unknown CellSize; // 0x158
        char pad_2[0x7591860];
        unsigned int VTableRva; // 0x75919b8
        char pad_3[0x13c5e38];
        unsigned int BaseClassRva; // 0x89577f0
        char pad_4[0x598];
        unsigned int TypeDescriptorRva; // 0x8957d88
        char pad_5[0x120c3c8];
        unsigned __int64 Creator; // 0x9b64150
    }; // sizeof = 9b64158

    struct UIGridStyleLayout {
        char pad_0[0x7591478];
        unsigned int VTableRva; // 0x7591478
        char pad_1[0x13c6378];
        unsigned int TypeDescriptorRva; // 0x89577f0
        char pad_2[0x100];
        unsigned int BaseClassRva; // 0x89578f0
    }; // sizeof = 89578f8

    struct UILayout {
        char pad_0[0x75a5d68];
        unsigned int VTableRva; // 0x75a5d68
        char pad_1[0x13b19d0];
        unsigned int BaseClassRva; // 0x8957738
        char pad_2[0x1b8];
        unsigned int TypeDescriptorRva; // 0x89578f0
    }; // sizeof = 89578f8

    struct UIListLayout {
        char pad_0[0x7590cc0];
        unsigned int VTableRva; // 0x7590cc0
        char pad_1[0x13c6b30];
        unsigned int BaseClassRva; // 0x89577f0
        char pad_2[0x518];
        unsigned int TypeDescriptorRva; // 0x8957d08
        char pad_3[0x120bd58];
        unsigned __int64 Creator; // 0x9b63a60
    }; // sizeof = 9b63a68

    struct UIPadding {
        char pad_0[0xb8];
        unknown PaddingLeft; // 0xb8
        char pad_1[0x8];
        unknown PaddingRight; // 0xc0
        char pad_2[0x8];
        unknown PaddingTop; // 0xc8
        char pad_3[0x75906d0];
        unsigned int VTableRva; // 0x7590798
        char pad_4[0x13c6fa0];
        unsigned int BaseClassRva; // 0x8957738
        char pad_5[0x500];
        unsigned int TypeDescriptorRva; // 0x8957c38
        char pad_6[0x120bbd8];
        unsigned __int64 Creator; // 0x9b63810
    }; // sizeof = 9b63818

    struct UIPageLayout {
        char pad_0[0x160];
        unknown TweenTime; // 0x160
        char pad_1[0x4];
        bool Animated; // 0x164
        char pad_2[0x1];
        bool Circular; // 0x165
        char pad_3[0x3];
        bool TouchInputEnabled; // 0x168
        char pad_4[0x75903a8];
        unsigned int VTableRva; // 0x7590510
        char pad_5[0x13c72e0];
        unsigned int BaseClassRva; // 0x89577f0
        char pad_6[0x3f8];
        unsigned int TypeDescriptorRva; // 0x8957be8
        char pad_7[0x120b988];
        unsigned __int64 Creator; // 0x9b63570
    }; // sizeof = 9b63578

    struct UIScale {
        char pad_0[0x758fd78];
        unsigned int VTableRva; // 0x758fd78
        char pad_1[0x13c79c0];
        unsigned int BaseClassRva; // 0x8957738
        char pad_2[0x400];
        unsigned int TypeDescriptorRva; // 0x8957b38
        char pad_3[0x120b7e8];
        unsigned __int64 Creator; // 0x9b63320
    }; // sizeof = 9b63328

    struct UIShadow {
        char pad_0[0xf1];
        bool Inset; // 0xf1
        char pad_1[0x758fa0f];
        unsigned int VTableRva; // 0x758fb00
        char pad_2[0x13c7c38];
        unsigned int BaseClassRva; // 0x8957738
        char pad_3[0x2e0];
        unsigned int TypeDescriptorRva; // 0x8957a18
        char pad_4[0x120b6b8];
        unsigned __int64 Creator; // 0x9b630d0
    }; // sizeof = 9b630d8

    struct UISizeConstraint {
        char pad_0[0xb8];
        Vector2 MaxSize; // 0xb8
        char pad_1[0x8];
        Vector2 MinSize; // 0xc0
        char pad_2[0x758f2c0];
        unsigned int VTableRva; // 0x758f380
        char pad_3[0x13c82f0];
        unsigned int BaseClassRva; // 0x8957670
        char pad_4[0x320];
        unsigned int TypeDescriptorRva; // 0x8957990
        char pad_5[0x120b4f0];
        unsigned __int64 Creator; // 0x9b62e80
    }; // sizeof = 9b62e88

    struct UIStroke {
        char pad_0[0xc4];
        unknown BorderOffset; // 0xc4
        char pad_1[0x1c];
        unknown Transparency; // 0xe0
        char pad_2[0x4];
        unknown ZIndex; // 0xe4
        char pad_3[0x4];
        bool Enabled; // 0xe8
        char pad_4[0x758f008];
        unsigned int VTableRva; // 0x758f0f0
        char pad_5[0x13c8648];
        unsigned int BaseClassRva; // 0x8957738
        char pad_6[0x1e0];
        unsigned int TypeDescriptorRva; // 0x8957918
        char pad_7[0x120b318];
        unsigned __int64 Creator; // 0x9b62c30
    }; // sizeof = 9b62c38

    struct UITableLayout {
        char pad_0[0x15c];
        bool FillEmptySpaceColumns; // 0x15c
        char pad_1[0x758ea54];
        unsigned int VTableRva; // 0x758ebb0
        char pad_2[0x13c8bb0];
        unsigned int TypeDescriptorRva; // 0x8957760
        char pad_3[0x90];
        unsigned int BaseClassRva; // 0x89577f0
        char pad_4[0x120b1f0];
        unsigned __int64 Creator; // 0x9b629e0
    }; // sizeof = 9b629e8

    struct UITextSizeConstraint {
        char pad_0[0xb4];
        unknown MinTextSize; // 0xb4
        char pad_1[0x758e5ac];
        unsigned int VTableRva; // 0x758e660
        char pad_2[0x13c8fe0];
        unsigned int TypeDescriptorRva; // 0x8957640
        char pad_3[0x30];
        unsigned int BaseClassRva; // 0x8957670
        char pad_4[0x120b120];
        unsigned __int64 Creator; // 0x9b62790
    }; // sizeof = 9b62798

    struct UnionOperation {
        char pad_0[0x310];
        string AssetId; // 0x310
        char pad_1[0x7465d30];
        unsigned int VTableRva; // 0x7466040
        char pad_2[0x138efa8];
        unsigned int TypeDescriptorRva; // 0x87f4fe8
        char pad_3[0x118];
        unsigned int BaseClassRva; // 0x87f5100
        char pad_4[0x1389d40];
        unsigned __int64 Creator; // 0x9b7ee40
    }; // sizeof = 9b7ee48

    struct UniversalConstraint {
        char pad_0[0x15c];
        unknown Radius; // 0x15c
        char pad_1[0x4];
        unknown Restitution; // 0x160
        char pad_2[0x4];
        bool LimitsEnabled; // 0x164
        char pad_3[0x74553bc];
        unsigned int VTableRva; // 0x7455520
        char pad_4[0x139dc90];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_5[0xd0];
        unsigned int TypeDescriptorRva; // 0x87f3280
        char pad_6[0x137cc80];
        unsigned __int64 Creator; // 0x9b6ff00
    }; // sizeof = 9b6ff08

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
        char pad_7[0x7622db0];
        unsigned int VTableRva; // 0x7623040
        char pad_8[0x11816d8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_9[0x1f8af0];
        unsigned int TypeDescriptorRva; // 0x899d208
        char pad_10[0x11e3cb8];
        unsigned __int64 Creator; // 0x9b80ec0
    }; // sizeof = 9b80ec8

    struct UserService {
        char pad_0[0x75d5790];
        unsigned int VTableRva; // 0x75d5790
        char pad_1[0x11cef88];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1dc160];
        unsigned int TypeDescriptorRva; // 0x8980878
        char pad_3[0x120d708];
        unsigned __int64 Creator; // 0x9b8df80
    }; // sizeof = 9b8df88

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
        char pad_6[0x75cb4c7];
        unsigned int VTableRva; // 0x75cb5e8
        char pad_7[0x11d9130];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_8[0x1da378];
        unsigned int TypeDescriptorRva; // 0x897ea90
        char pad_9[0x120d470];
        unsigned __int64 Creator; // 0x9b8bf00
    }; // sizeof = 9b8bf08

    struct Value {
        char pad_0[0xa0];
        unsigned __int64 Value; // 0xa0
    }; // sizeof = a8

    struct ValueBase {
        char pad_0[0x74a3930];
        unsigned int VTableRva; // 0x74a3930
        char pad_1[0x12d0a48];
        unsigned int BaseClassRva; // 0x8774378
        char pad_2[0xc1f98];
        unsigned int TypeDescriptorRva; // 0x8836310
    }; // sizeof = 8836318

    struct Variant {
        unsigned __int64 Type; // 0x0
        char pad_0[0x10];
        unsigned __int64 Storage; // 0x10
        char pad_1[0x40];
        unsigned __int64 Size; // 0x50
        char pad_2[0x9b342e0];
        unsigned __int64 MgrString; // 0x9b34330
        char pad_3[0x1b8];
        unsigned __int64 MgrBool; // 0x9b344e8
        char pad_4[0x220];
        unsigned __int64 MgrInstance; // 0x9b34708
        char pad_5[0x190];
        unsigned __int64 MgrDouble; // 0x9b34898
        char pad_6[0x1b8];
        unsigned __int64 MgrVector3; // 0x9b34a50
        char pad_7[0xd0200];
        unsigned __int64 TypeInstance; // 0x9c04c50
        char pad_8[0x140];
        unsigned __int64 TypeBool; // 0x9c04d90
        char pad_9[0x140];
        unsigned __int64 TypeDouble; // 0x9c04ed0
        char pad_10[0x50];
        unsigned __int64 TypeString; // 0x9c04f20
        char pad_11[0x50];
        unsigned __int64 TypeVector3; // 0x9c04f70
    }; // sizeof = 9c04f78

    struct Vector3Value {
        char pad_0[0xa0];
        Vector3 Value; // 0xa0
        char pad_1[0x764b7e8];
        unsigned int VTableRva; // 0x764b888
        char pad_2[0x11eaa88];
        unsigned int BaseClassRva; // 0x8836310
        char pad_3[0x16f9a0];
        unsigned int TypeDescriptorRva; // 0x89a5cb0
        char pad_4[0x1222c80];
        unsigned __int64 Creator; // 0x9bc8930
    }; // sizeof = 9bc8938

    struct VectorForce {
        char pad_0[0x158];
        Vector3 Force; // 0x158
        char pad_1[0x10];
        bool ApplyAtCenterOfMass; // 0x168
        char pad_2[0x7455040];
        unsigned int VTableRva; // 0x74551a8
        char pad_3[0x139df68];
        unsigned int TypeDescriptorRva; // 0x87f3110
        char pad_4[0xa0];
        unsigned int BaseClassRva; // 0x87f31b0
        char pad_5[0x137cb00];
        unsigned __int64 Creator; // 0x9b6fcb0
    }; // sizeof = 9b6fcb8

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
        char pad_7[0x74545bb];
        unsigned int VTableRva; // 0x74547d8
        char pad_8[0x139e4f0];
        unsigned int TypeDescriptorRva; // 0x87f2cc8
        char pad_9[0x1d0];
        unsigned int BaseClassRva; // 0x87f2e98
        char pad_10[0x137cb78];
        unsigned __int64 Creator; // 0x9b6fa10
    }; // sizeof = 9b6fa18

    struct VideoCaptureService {
        char pad_0[0x7651108];
        unsigned int VTableRva; // 0x7651108
        char pad_1[0x1153610];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x202778];
        unsigned int TypeDescriptorRva; // 0x89a6e90
        char pad_3[0x1224950];
        unsigned __int64 Creator; // 0x9bcb7e0
    }; // sizeof = 9bcb7e8

    struct VideoDisplay {
        char pad_0[0x728];
        unknown TileSize; // 0x728
        char pad_1[0x34];
        unknown VideoTransparency; // 0x75c
        char pad_2[0x75aa68c];
        unsigned int VTableRva; // 0x75aade8
        char pad_3[0x13abaf8];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_4[0x7940];
        unsigned int TypeDescriptorRva; // 0x895e220
        char pad_5[0x126d120];
        unsigned __int64 Creator; // 0x9bcb340
    }; // sizeof = 9bcb348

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
        char pad_5[0x764fc28];
        unsigned int VTableRva; // 0x7650308
        char pad_6[0x13065d8];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_7[0x501f0];
        unsigned int TypeDescriptorRva; // 0x89a6ad0
        char pad_8[0x1224620];
        unsigned __int64 Creator; // 0x9bcb0f0
    }; // sizeof = 9bcb0f8

    struct VideoPlayer {
        char pad_0[0x120];
        unknown VideoContent; // 0x120
        char pad_1[0x50];
        unknown TimePosition; // 0x170
        char pad_2[0x14];
        unknown Volume; // 0x184
        char pad_3[0x75aa6cc];
        unsigned int VTableRva; // 0x75aa850
        char pad_4[0x11c9b28];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x1e9c68];
        unsigned int TypeDescriptorRva; // 0x895dfe0
        char pad_6[0x126cec0];
        unsigned __int64 Creator; // 0x9bcaea0
    }; // sizeof = 9bcaea8

    struct VideoScreenCaptureService {
        char pad_0[0x75a9878];
        unsigned int VTableRva; // 0x75a9878
        char pad_1[0x11faea0];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1b94e0];
        unsigned int TypeDescriptorRva; // 0x895dbf8
        char pad_3[0x126ce08];
        unsigned __int64 Creator; // 0x9bcaa00
    }; // sizeof = 9bcaa08

    struct VideoService {
        char pad_0[0x764faf8];
        unsigned int VTableRva; // 0x764faf8
        char pad_1[0x1154c20];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x201eb0];
        unsigned int TypeDescriptorRva; // 0x89a65c8
        char pad_3[0x12241c8];
        unsigned __int64 Creator; // 0x9bca790
    }; // sizeof = 9bca798

    struct ViewportFrame {
        char pad_0[0x4a0];
        unsigned __int64 CurrentCamera; // 0x4a0
        char pad_1[0x1d8];
        unknown CameraCFrame; // 0x678
        char pad_2[0x60];
        unknown CameraFieldOfView; // 0x6d8
        char pad_3[0x8];
        bool IsMirrored; // 0x6e0
        char pad_4[0x758bed0];
        unsigned int VTableRva; // 0x758c5b0
        char pad_5[0x13ca330];
        unsigned int BaseClassRva; // 0x89568e0
        char pad_6[0x368];
        unsigned int TypeDescriptorRva; // 0x8956c48
        char pad_7[0x120b8a8];
        unsigned __int64 Creator; // 0x9b624f0
    }; // sizeof = 9b624f8

    struct Visit {
        char pad_0[0x75d38b0];
        unsigned int VTableRva; // 0x75d38b0
        char pad_1[0x11d0e68];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1dbb38];
        unsigned int TypeDescriptorRva; // 0x8980250
        char pad_3[0x120ca90];
        unsigned __int64 Creator; // 0x9b8cce0
    }; // sizeof = 9b8cce8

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
        char pad_9[0x8e86ca8];
        unsigned __int64 Pointer; // 0x8e878f8
    }; // sizeof = 8e87900

    struct VisualizationModeCategory {
        char pad_0[0xb8];
        bool Enabled; // 0xb8
        char pad_1[0x75d3328];
        unsigned int VTableRva; // 0x75d33e0
        char pad_2[0x11a0f98];
        unsigned int BaseClassRva; // 0x8774378
        char pad_3[0x20be48];
        unsigned int TypeDescriptorRva; // 0x89801c0
        char pad_4[0x120c8d0];
        unsigned __int64 Creator; // 0x9b8ca90
    }; // sizeof = 9b8ca98

    struct VoiceChatInternal {
        char pad_0[0x76967e0];
        unsigned int VTableRva; // 0x76967e0
        char pad_1[0x110df38];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x238098];
        unsigned int TypeDescriptorRva; // 0x89dc7b0
        char pad_3[0x12f7150];
        unsigned __int64 Creator; // 0x9cd3900
    }; // sizeof = 9cd3908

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
        char pad_7[0x769583e];
        unsigned int VTableRva; // 0x7695a30
        char pad_8[0x110ece8];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_9[0x2370d0];
        unsigned int TypeDescriptorRva; // 0x89db7e8
        char pad_10[0x11b0bb8];
        unsigned __int64 Creator; // 0x9b8c3a0
    }; // sizeof = 9b8c3a8

    struct WebViewService {
        char pad_0[0x7629d08];
        unsigned int VTableRva; // 0x7629d08
        char pad_1[0x117aa10];
        unsigned int BaseClassRva; // 0x87a4718
        char pad_2[0x1fa180];
        unsigned int TypeDescriptorRva; // 0x899e898
        char pad_3[0x1235788];
        unsigned __int64 Creator; // 0x9bd4020
    }; // sizeof = 9bd4028

    struct Weld {
        char pad_0[0x100];
        unsigned __int64 Part0; // 0x100
        char pad_1[0x10];
        unsigned __int64 Part1; // 0x110
        char pad_2[0x746fbf0];
        unsigned int VTableRva; // 0x746fd00
        char pad_3[0x1385ad0];
        unsigned int TypeDescriptorRva; // 0x87f57d0
        char pad_4[0x408];
        unsigned int BaseClassRva; // 0x87f5bd8
        char pad_5[0x1379458];
        unsigned __int64 Creator; // 0x9b6f030
    }; // sizeof = 9b6f038

    struct WeldConstraint {
        char pad_0[0xa0];
        unsigned __int64 Part0; // 0xa0
        char pad_1[0x10];
        unsigned __int64 Part1; // 0xb0
        char pad_2[0x10];
        bool Enabled; // 0xc0
        char pad_3[0x7452ad8];
        unsigned int VTableRva; // 0x7452b98
        char pad_4[0x13217e0];
        unsigned int BaseClassRva; // 0x8774378
        char pad_5[0x7e4a8];
        unsigned int TypeDescriptorRva; // 0x87f2820
        char pad_6[0x137ca60];
        unsigned __int64 Creator; // 0x9b6f280
    }; // sizeof = 9b6f288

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
        char pad_2[0x7638d88];
        unsigned int VTableRva; // 0x7638e48
        char pad_3[0x113b530];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x22c3e0];
        unsigned int TypeDescriptorRva; // 0x89a0758
        char pad_5[0x11eabc8];
        unsigned __int64 Creator; // 0x9b8b320
    }; // sizeof = 9b8b328

    struct WireframeHandleAdornment {
        char pad_0[0x198];
        Vector3 Scale; // 0x198
        char pad_1[0x4];
        unknown Thickness; // 0x19c
        char pad_2[0x75ccebc];
        unsigned int VTableRva; // 0x75cd058
        char pad_3[0x13b1b10];
        unsigned int BaseClassRva; // 0x897eb68
        char pad_4[0x6f0];
        unsigned int TypeDescriptorRva; // 0x897f258
        char pad_5[0x120c368];
        unsigned __int64 Creator; // 0x9b8b5c0
    }; // sizeof = 9b8b5c8

    struct Workspace {
        char pad_0[0x430];
        unsigned __int64 World; // 0x430
        char pad_1[0xa0];
        unsigned __int64 CurrentCamera; // 0x4d0
        char pad_2[0x20];
        double DistributedGameTime; // 0x4f0
        char pad_3[0x538];
        float ReadOnlyGravity; // 0xa28
        char pad_4[0x7608aa8];
        unsigned int VTableRva; // 0x76094d0
        char pad_5[0x11e8ff8];
        unsigned int BaseClassRva; // 0x87f24c8
        char pad_6[0x19d210];
        unsigned int TypeDescriptorRva; // 0x898f6d8
    }; // sizeof = 898f6e0

    struct World {
        char pad_0[0x28c];
        float FallenPartsDestroyHeight; // 0x28c
        char pad_1[0xc];
        float Gravity; // 0x298
        char pad_2[0x660];
        float worldStepsPerSec; // 0x8f8
    }; // sizeof = 900

    struct WorldModel {
        char pad_0[0x7452478];
        unsigned int VTableRva; // 0x7452478
        char pad_1[0x13a0050];
        unsigned int BaseClassRva; // 0x87f24c8
        char pad_2[0x2c8];
        unsigned int TypeDescriptorRva; // 0x87f2790
        char pad_3[0x137c650];
        unsigned __int64 Creator; // 0x9b6ede0
    }; // sizeof = 9b6ede8

    struct WorldRoot {
        char pad_0[0xa0];
        unsigned __int64 VbPtr; // 0xa0
        char pad_1[0x10];
        unsigned __int64 RaycastBoundFn; // 0xb0
        char pad_2[0x7451a90];
        unsigned int VTableRva; // 0x7451b40
        char pad_3[0x13a0988];
        unsigned int TypeDescriptorRva; // 0x87f24c8
        char pad_4[0x98];
        unsigned int BaseClassRva; // 0x87f2560
        char pad_5[0x2df150];
        unsigned __int64 RaycastBoundDesc; // 0x8ad16b0
    }; // sizeof = 8ad16b8

    struct WrapContentProvider {
        char pad_0[0x754cd50];
        unsigned int VTableRva; // 0x754cd50
        char pad_1[0x139bbf8];
        unsigned int BaseClassRva; // 0x88e8948
        char pad_2[0x37e68];
        unsigned int TypeDescriptorRva; // 0x89207b0
        char pad_3[0x12b3620];
        unsigned __int64 Creator; // 0x9bd3dd0
    }; // sizeof = 9bd3dd8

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
        char pad_10[0x8];
        bool Enabled; // 0x434
        char pad_11[0x754bce4];
        unsigned int VTableRva; // 0x754c118
        char pad_12[0x13d2c80];
        unsigned int BaseClassRva; // 0x891ed98
        char pad_13[0x1858];
        unsigned int TypeDescriptorRva; // 0x89205f0
        char pad_14[0x12b3340];
        unsigned __int64 Creator; // 0x9bd3930
        char pad_15[0x4c78e811];
        unknown TargetShaping; // 0x56362141
    }; // sizeof = 56362149

    struct WrapTarget {
        char pad_0[0x2a8];
        Color3 Color; // 0x2a8
        char pad_1[0x10];
        unknown Stiffness; // 0x2b8
        char pad_2[0x754b538];
        unsigned int VTableRva; // 0x754b7f0
        char pad_3[0x13d35a8];
        unsigned int BaseClassRva; // 0x891ed98
        char pad_4[0x1668];
        unsigned int TypeDescriptorRva; // 0x8920400
        char pad_5[0x12b32c0];
        unsigned __int64 Creator; // 0x9bd36c0
    }; // sizeof = 9bd36c8

    struct WrapTextureTransfer {
        char pad_0[0xc8];
        Vector2 UVMaxBound; // 0xc8
        char pad_1[0x8];
        Vector2 UVMinBound; // 0xd0
        char pad_2[0x754b110];
        unsigned int VTableRva; // 0x754b1e0
        char pad_3[0x1229198];
        unsigned int BaseClassRva; // 0x8774378
        char pad_4[0x1abf80];
        unsigned int TypeDescriptorRva; // 0x89202f8
        char pad_5[0x12b3178];
        unsigned __int64 Creator; // 0x9bd3470
    }; // sizeof = 9bd3478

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
