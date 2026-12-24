// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unit reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// DragonCameraState, ThirdPersonState: EXE_RTTI STANDIN
// ThirdPersonState::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base call is a direct call in the listing
// DragonCameraState::SaveGame: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); name only
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// RefrPointer18ff80, ThirdPersonState::unk08, DragonCameraState::targetHandle, DragonCameraState::savedDirection, DragonCameraState::savedFlag, DragonCameraState::savedFlagPad: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

using RefrPointer18ff80 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class ThirdPersonState
{
public:
    virtual ~ThirdPersonState();  // 00

    // Writes the third person camera values; the listing calls it directly.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x8fe0c0

    std::uint8_t unk08[0xE0];  // 08
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

class DragonCameraState : public ThirdPersonState
{
public:
    // Saves the third person values, the dragon reference, its direction and one flag byte.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x55c8a0

    // E8
    BSPointerHandle<TESObjectREFR> targetHandle;
    // EC
    float savedDirection;
    // F0
    std::uint8_t savedFlag;
    // F1
    std::uint8_t savedFlagPad[7];
};
static_assert(offsetof(DragonCameraState, targetHandle) == 0xE8, "targetHandle offset");
static_assert(offsetof(DragonCameraState, savedFlag) == 0xF0, "savedFlag offset");
