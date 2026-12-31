// Source exposure: mixed (community declarations, the pinned image listing and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24); the suffix of the recorded name is dropped
// WeaponLike, weaponType, kTypeTable: GUESS(low); stand-in members, a lookup table read by weapon type
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// Actor: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Func117: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

struct WeaponLike
{
    std::uint8_t pad00[0x19D];
    std::int8_t weaponType;
};

class AIProcess
{
public:
    WeaponLike** GetCurrentlyEquippedWeapon(bool a_left);  // compared elsewhere: 0x720660
};

extern const std::uint32_t kTypeTable[];
