// Source exposure: mixed (the executable's run-time type information; community declarations, CrashLogger PDB names and sibling sources through BSSoundHandle_164a40.h, AutoMemContext.h, BSTSmartPointer_194880.h, NiMatrix3_edd880.h, NiNode_1745e80.h, NiPointer.h, NiPSysMeshUpdateModifier_fa2290.h, TESCamera_558c80.h and ThirdPersonState_8fd210.h, labelled there; the pinned image listing).
// Code origin: written from the pinned image listing; members of the VATS, tween and dragon states as in the accepted headers VATSCameraState_8ffa20.h, TweenMenuCameraState_8ff2a0.h and DragonCameraState.h beside this one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_4_f4.cpp:56 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// PlayerCamera, FirstPersonState, AutoVanityState, VATSCameraState, FreeCameraState, IronSightsState, FurnitureCameraState, PlayerCameraTransitionState, TweenMenuCameraState, HorseCameraState, BleedoutCameraState, DragonCameraState: EXE_RTTI STANDIN; each class says why it is declared here
// PlayerCamera::SetCameraRoot, a_root, PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraStates, CameraState, kFirstPerson, kAutoVanity, kVATS, kFree, kIronSights, kFurniture, kPCTransition, kTween, kAnimated, kThirdPerson, kMount, kBleedout, kDragon, kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastPosition, lastFrameSpringVelocity, dampeningOffset, firstPersonCameraObj, firstPersonFOVControl, sittingRotation, currentPitchOffset, targetPitchOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// translation, rotation, zUpDown, verticalDirection, useRunSpeed, lockToZPlane, transitionFrom, transitionTo, horseRefHandle, horseCurrentDirection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotationMtx, zoom, pitch, yaw, randHeading, animatedBone, activeSound, useCurrentHeading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState, applyOffsets, TESCameraState, PlayerInputHandler, NiPoint2, NiPoint3, NiQuaternion, g_zeroPoint331c458, Acquire, Release, NiAVObject, NiNode, NiMatrix3, TESCamera, SetState, BSTPoint2, BSTPoint3, x, y, g_zeroPoint2, BSTSmartPointer, get, _ptr, a_rhs, BSSoundHandle, AutoMemContext: from ThirdPersonState_8fd210.h, bscore/BSTSmartPointer_194880.h, gamebryo/niparticle/NiPSysMeshUpdateModifier_fa2290.h, gamebryo/nimain/NiNode_1745e80.h, gamebryo/nimain/NiMatrix3_edd880.h, TESCamera_558c80.h, bsaudio/BSSoundHandle_164a40.h and bscore/AutoMemContext.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// furnitureYaw, savedAutoVanityMode, togglePressed: GUESS(low); named as in the accepted FurnitureCameraState_8f6630.h and FirstPersonState_8f54b0.h beside this one
// vanityRotation, cameraHandle, initialRotation, currentRotation, targetRotation, old, a_camera, a_id, g_identityMatrix20ced98: GUESS(low)
// unk6C, unk70, unk7C, unk80, unk84, unk88, unk89, unk8A, unk8B, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk3D, unk44, unk48, unk4C, unkF0, unkEC, unkF1, unkF4, unkF8, unkFC, unk104, unk10C, a_rhs: GUESS(low); offset, size and starting value observed in the constructor
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../bsaudio/BSSoundHandle_164a40.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nimain/NiMatrix3_edd880.h"
#include "../../gamebryo/nimain/NiNode_1745e80.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../gamebryo/niparticle/NiPSysMeshUpdateModifier_fa2290.h"
#include "TESCamera_558c80.h"
#include "ThirdPersonState_8fd210.h"

extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98

// Takes a share of another object; the share of the old one is dropped afterwards.
template <class T, template <class> class RefManager>
inline BSTSmartPointer<T, RefManager>& BSTSmartPointer<T, RefManager>::operator=(T* a_rhs)
{
    if (a_rhs != _ptr) {
        T* const old = _ptr;
        _ptr = RefManager<T>::Acquire(a_rhs);
        RefManager<T>::Release(old);
    }
    return *this;
}

// Presumably the view from the eyes. The first position is set to FLT_MAX in each component.
// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class FirstPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    FirstPersonState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        lastPosition(FLT_MAX, FLT_MAX, FLT_MAX),
        lastFrameSpringVelocity(0.0f, 0.0f, 0.0f),
        dampeningOffset(0.0f, 0.0f, 0.0f),
        firstPersonCameraObj(nullptr),
        firstPersonFOVControl(nullptr),
        sittingRotation(0.0f),
        unk6C(1.0f),
        unk70(1.0f),
        currentPitchOffset(0.0f),
        targetPitchOffset(0.0f),
        unk80(1.0f),
        unk84(0.0f),
        unk88(false),
        unk89(false),
        unk8A(true),
        unk8B(false),
        togglePressed(false)
    {
    }

    NiPoint3    lastPosition;             // 30
    NiPoint3    lastFrameSpringVelocity;  // 3C
    NiPoint3    dampeningOffset;          // 48
    NiAVObject* firstPersonCameraObj;     // 58
    NiNode*     firstPersonFOVControl;    // 60
    float       sittingRotation;          // 68
    float       unk6C;                    // 6C
    float       unk70;                    // 70
    float       currentPitchOffset;       // 74
    float       targetPitchOffset;        // 78
    float       unk7C;                    // 7C
    float       unk80;                    // 80
    float       unk84;                    // 84
    bool        unk88;                    // 88
    bool        unk89;                    // 89
    bool        unk8A;                    // 8A
    bool        unk8B;                    // 8B
    bool        togglePressed;            // 8C
};
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");

// Presumably turns around the player when nothing is pressed for a while.
// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class AutoVanityState : public TESCameraState
{
public:
    AutoVanityState(TESCamera* a_camera, std::uint32_t a_id) : TESCameraState(a_camera, a_id), vanityRotation(0.0f) {}

    float vanityRotation;  // 20
};
static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState size");

// RULE-EXCEPTION: R1, the accepted unit of 0x8ffa20 has the constructor, but on a TESCameraState of its own, which cannot stand beside
// the base of the other states.
class VATSCameraState : public TESCameraState
{
public:
    VATSCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x8ffa20

    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};
static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState size");

// Presumably the free flying camera of the console.
// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class FreeCameraState : public TESCameraState, public PlayerInputHandler
{
public:
    FreeCameraState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        translation(g_zeroPoint331c458),
        rotation(g_zeroPoint2),
        zUpDown(g_zeroPoint2),
        verticalDirection(0),
        useRunSpeed(false),
        lockToZPlane(false)
    {
    }

    NiPoint3     translation;        // 30
    BSTPoint2    rotation;           // 3C
    BSTPoint2    zUpDown;            // 44
    std::int16_t verticalDirection;  // 4C
    bool         useRunSpeed;        // 4E
    bool         lockToZPlane;       // 4F
};
static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState size");

// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class IronSightsState : public TESCameraState
{
public:
    IronSightsState(TESCamera* a_camera, std::uint32_t a_id) : TESCameraState(a_camera, a_id), unk20(nullptr) {}

    void* unk20;  // 20
};
static_assert(sizeof(IronSightsState) == 0x28, "IronSightsState size");

// Presumably used while the player sits or works at a piece of furniture.
// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class FurnitureCameraState : public TESCameraState
{
public:
    FurnitureCameraState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        furnitureYaw(0.0f),
        unk24(g_zeroPoint331c458),
        unk30(0.0f),
        unk34(0.0f),
        unk38(0.0f),
        unk3C(false),
        unk3D(false),
        savedAutoVanityMode(false)
    {
    }

    float    furnitureYaw;         // 20
    NiPoint3 unk24;                // 24
    float    unk30;                // 30
    float    unk34;                // 34
    float    unk38;                // 38
    bool     unk3C;                // 3C
    bool     unk3D;                // 3D
    bool     savedAutoVanityMode;  // 3E
};
static_assert(sizeof(FurnitureCameraState) == 0x40, "FurnitureCameraState size");

// Presumably leads from one state over to another.
// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    PlayerCameraTransitionState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        unk20(0),
        unk24(0),
        transitionFrom(nullptr),
        transitionTo(nullptr),
        unk38(0),
        unk3C(false),
        unk3D(false)
    {
    }

    std::uint32_t   unk20;           // 20
    std::uint32_t   unk24;           // 24
    TESCameraState* transitionFrom;  // 28
    TESCameraState* transitionTo;    // 30
    std::uint32_t   unk38;           // 38
    bool            unk3C;           // 3C
    bool            unk3D;           // 3D
};
static_assert(sizeof(PlayerCameraTransitionState) == 0x40, "PlayerCameraTransitionState size");

// RULE-EXCEPTION: R1, the accepted unit of 0x8ff2a0 has the constructor, but on a base class and with point types of its own, which
// cannot stand beside those of the other states.
class TweenMenuCameraState : public TESCameraState
{
public:
    TweenMenuCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x8ff2a0

    NiQuaternion  initialRotation;  // 20
    std::uint32_t unk30;            // 30
    NiPoint2      currentRotation;  // 34
    NiPoint2      targetRotation;   // 3C
    std::uint32_t unk44;            // 44
    std::uint32_t unk48;            // 48
    bool          unk4C;            // 4C
};
static_assert(sizeof(TweenMenuCameraState) == 0x50, "TweenMenuCameraState size");

// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class HorseCameraState : public ThirdPersonState
{
public:
    HorseCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x8f6c00

    std::uint32_t horseRefHandle;         // E8
    float         horseCurrentDirection;  // EC
    std::uint64_t unkF0;                  // F0
};
static_assert(sizeof(HorseCameraState) == 0xF8, "HorseCameraState size");

// Presumably circles around the fallen player.
// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class BleedoutCameraState : public ThirdPersonState
{
public:
    BleedoutCameraState(TESCamera* a_camera, std::uint32_t a_id) :
        ThirdPersonState(a_camera, a_id),
        rotationMtx(g_identityMatrix20ced98),
        zoom(200.0f),
        pitch(0.5235988f),  // 30 degrees
        yaw(0.0f),
        useCurrentHeading(false)
    {
    }

    NiMatrix3             rotationMtx;        // 0E8
    float                 zoom;               // 10C
    float                 pitch;              // 110
    float                 yaw;                // 114
    float                 randHeading;        // 118
    NiPointer<NiAVObject> animatedBone;       // 120
    BSSoundHandle         activeSound;        // 128
    bool                  useCurrentHeading;  // 134
};
static_assert(sizeof(BleedoutCameraState) == 0x138, "BleedoutCameraState size");

// RULE-EXCEPTION: R1, no other header that declares this class has its constructor.
class DragonCameraState : public ThirdPersonState
{
public:
    DragonCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x55c690

    std::uint32_t cameraHandle;  // E8
    float         unkEC;         // EC
    bool          unkF0;         // F0
    bool          unkF1;         // F1
    float         unkF4;         // F4
    bool          unkF8;         // F8
    NiPoint2      unkFC;         // FC
    NiPoint2      unk104;        // 104
    std::uint32_t unk10C;        // 10C
};
static_assert(sizeof(DragonCameraState) == 0x110, "DragonCameraState size");

// RULE-EXCEPTION: R1, the other headers with this enumeration also declare PlayerCamera, and none of them has all thirteen names.
struct CameraStates
{
    enum CameraState
    {
        kFirstPerson = 0,
        kAutoVanity = 1,
        kVATS = 2,
        kFree = 3,
        kIronSights = 4,
        kFurniture = 5,
        kPCTransition = 6,
        kTween = 7,
        kAnimated = 8,
        kThirdPerson = 9,
        kMount = 10,
        kBleedout = 11,
        kDragon = 12,
        kTotal = 13
    };
};

// RULE-EXCEPTION: R1, the other headers that declare this class bring a TESCamera of their own or leave that base out; none of them
// builds on the merged camera header.
class PlayerCamera : public TESCamera
{
public:
    void SetCameraRoot(NiNode* a_root) override;  // compared: 0x8f7cf0

    std::uint32_t                   unk38;                               // 38
    std::uint32_t                   cameraTarget;                        // 3C
    std::uint64_t                   tempReturnStates[0xF];               // 40, a small array; only its size matters here
    BSTSmartPointer<TESCameraState> cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
