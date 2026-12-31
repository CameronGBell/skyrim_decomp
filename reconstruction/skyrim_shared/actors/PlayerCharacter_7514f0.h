// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. BSTSmallArrayHeapAllocator::data and PlayerBowShots::empty in skyrim_shared/actors/PlayerCharacter_741580.h have the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (BSTSmallArrayHeapAllocator::data) and :497 (BSTArrayBase::empty) (MIT); those bodies were not opened.
// TESObjectWEAP: EXE_RTTI
// weaponData, Data, animationType, kBow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, gap00, shot: GUESS(low)
// PlayerCharacter::Function7514f0, BowShotRecord::tick, bowShots, empty, begin, end, BowShotRecord: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// Actor::GetWeapon: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// TESForm: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// GetWeapon: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerBowShots: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>
#include <new>

class TESObjectWEAP : public TESForm
{
public:
    enum class WEAPON_TYPE : std::uint8_t
    {
        kBow = 7
    };

    struct Data
    {
        // 00
        std::uint8_t gap00[0x35];
        // 35
        WEAPON_TYPE animationType;
    };

    // 20
    std::uint8_t unk20[0x148];
    // 168
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "the weapon type byte");
