// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling source; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; merged headers of this repository, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ThirdPersonState::UpdateDelayedParameters, from ThirdPersonState::UpdateOffsets of the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:144
// ThirdPersonState, PlayerInputHandler: EXE_RTTI; partial views, with their full base lists
// TESCamera, PlayerCamera: STANDIN EXE_RTTI; partial views without members
// NiAVObject, NiNode: EXE_RTTI; declared only
// UpdateDelayedParameters, posOffsetExpected, posOffsetActual, targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, stateNotActive: CRASHLOGGER_PDB(59818@2026.10.24)
// ForceFirstPerson, inputEventHandlingEnabled, thirdPersonCameraObj, thirdPersonFOVControl, translation, rotation, NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_fMouseWheelZoomSpeed20ba5c8, g_fChaseCameraSpeed20ba6d0, g_fChaseCameraMaxAngle20ba6e8, g_fShoulderDollySpeed20ba670, g_fMinCurrentZoom20ba568: OBSERVED; each is named after the setting it holds
// g_secondsSinceLastFrame3275608: GUESS(low); as in the merged bsscript/GameFunctions_350030.h
// kHalfPi, kTwoPi, kDegToRad, unk84, unkDE: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "TESCameraState_8f3810.h"

class NiAVObject;
class NiNode;

// A rotation in space.
struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// Partial view: only its place as the base of the player's camera is needed.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00
};

// Partial view of the camera that follows the player.
class PlayerCamera : public TESCamera
{
public:
    // Puts the camera into the player's eyes.
    void ForceFirstPerson();  // callee at 0x8f8de0
};

// Partial view: the virtual slots after the destructor are not declared.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

// The camera behind the player.
class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    void UpdateDelayedParameters();  // compared: 0x8fe830

    NiAVObject*   thirdPersonCameraObj;   // 30
    NiNode*       thirdPersonFOVControl;  // 38
    NiPoint3      translation;            // 40
    NiQuaternion  rotation;               // 4C
    NiPoint3      posOffsetExpected;      // 5C
    NiPoint3      posOffsetActual;        // 68
    float         targetZoomOffset;       // 74
    float         currentZoomOffset;      // 78
    float         targetYaw;              // 7C
    float         currentYaw;             // 80
    std::uint8_t  unk84[0x59];            // 84
    bool          stateNotActive;         // DD
    std::uint8_t  unkDE[0xA];             // DE
};
static_assert(offsetof(ThirdPersonState, posOffsetExpected) == 0x5C, "ThirdPersonState::posOffsetExpected offset");
static_assert(offsetof(ThirdPersonState, currentYaw) == 0x80, "ThirdPersonState::currentYaw offset");
static_assert(offsetof(ThirdPersonState, stateNotActive) == 0xDD, "ThirdPersonState::stateNotActive offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

constexpr float kHalfPi = 1.5707964f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kDegToRad = 0.017453292f;

extern Setting g_fMouseWheelZoomSpeed20ba5c8;   // rva: 0x20ba5c8
extern Setting g_fChaseCameraSpeed20ba6d0;      // rva: 0x20ba6d0
extern Setting g_fChaseCameraMaxAngle20ba6e8;   // rva: 0x20ba6e8; in degrees
extern Setting g_fShoulderDollySpeed20ba670;    // rva: 0x20ba670
extern Setting g_fMinCurrentZoom20ba568;        // rva: 0x20ba568
extern float   g_secondsSinceLastFrame3275608;  // rva: 0x3275608
