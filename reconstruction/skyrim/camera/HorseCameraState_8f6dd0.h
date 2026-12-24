// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unit reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HorseCameraState, ThirdPersonState: EXE_RTTI STANDIN
// HorseCameraState::SaveGame, ThirdPersonState::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, the base call is a direct call in the listing
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// HorseCameraState::horseRefHandle, HorseCameraState::unkF0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrPointer18ff80, ThirdPersonState::unk08, HorseCameraState::unkEC, HorseCameraState::unkF1: GUESS(low)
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

class HorseCameraState : public ThirdPersonState
{
public:
    // Saves the third person values, the horse reference, its direction and one flag byte.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8f6dd0

    // E8
    BSPointerHandle<TESObjectREFR> horseRefHandle;
    // EC
    float unkEC;
    // F0
    std::uint8_t unkF0;
    // F1
    std::uint8_t unkF1[7];
};
static_assert(offsetof(HorseCameraState, horseRefHandle) == 0xE8, "horseRefHandle offset");
static_assert(offsetof(HorseCameraState, unkF0) == 0xF0, "unkF0 offset");
