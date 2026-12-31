// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DiveBombSpeedController, CombatPathSpeedController, CombatObject: EXE_RTTI
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 1 to 4, in the order of the merged unit CombatAreaReference_80ef80.h
// DiveBombSpeedController::SaveGame, DiveBombSpeedController::targetHandle, RefrPointer18ff80: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"
#include "../../declarations/NiRefObject.h"

class BGSLoadGameBuffer;

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                     // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03; compared callee: 0x854f80
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatPathSpeedController : public CombatObject
{
};

using RefrPointer18ff80 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class DiveBombSpeedController : public CombatPathSpeedController
{
public:
    // Saves the base state, then the form of the reference the target handle still names.
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // compared: 0x8ae830

    // 10
    BSPointerHandle<TESObjectREFR> targetHandle;
};
static_assert(offsetof(DiveBombSpeedController, targetHandle) == 0x10, "DiveBombSpeedController::targetHandle offset");
