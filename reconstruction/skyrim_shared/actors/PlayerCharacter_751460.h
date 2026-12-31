// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, weaponData, animationType, kBow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function751460, BowShotRecord::unk00, tick, BowShotRecord: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// bowShots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// GetWeapon: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerBowShots: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

class TESObjectWEAP : public TESForm
{
public:
    enum class WEAPON_TYPE : std::uint8_t
    {
        kBow = 7
    };

    struct Data
    {
        std::uint8_t gap00[0x35];
        WEAPON_TYPE animationType;
    };

    std::uint8_t unk20[0x148];
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "the weapon type byte");
