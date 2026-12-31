// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing after the merged HorseCameraState_8f71e0.h, whose types it includes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DragonCameraState: EXE_RTTI STANDIN; declared again because the merged DragonCameraState.h has the types of the player's controls and of the camera in other forms; the function is slot 0F of its table
// DragonCameraState::camera, DragonCameraState::pitchZoomOffset, DragonCameraState::freeRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of ThirdPersonState
// DragonCameraState::HandleLookInput: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in HorseCameraState_8f71e0.h
// PlayerCharacter: EXE_RTTI
// unk00, unk18, unk8C, g_player3230778: GUESS(low); g_player3230778 is the name of many merged units
// Actor, GetRotationX, NiPoint2, PlayerCamera, PlayerControls: from HorseCameraState_8f71e0.h, labelled there
#pragma once

#include "HorseCameraState_8f71e0.h"

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;

// The camera while the player rides a dragon.
class DragonCameraState
{
public:
    void HandleLookInput(const NiPoint2& a_input);  // compared: 0x55cc60

    std::uint8_t  unk00[0x10];      // 00
    PlayerCamera* camera;           // 10
    std::uint8_t  unk18[0x70];      // 18
    float         pitchZoomOffset;  // 88
    std::uint8_t  unk8C[0x48];      // 8C
    NiPoint2      freeRotation;     // D4
};
static_assert(offsetof(DragonCameraState, pitchZoomOffset) == 0x88, "DragonCameraState::pitchZoomOffset offset");
static_assert(offsetof(DragonCameraState, freeRotation) == 0xD4, "DragonCameraState::freeRotation offset");
