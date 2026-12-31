// Source exposure: mixed (community headers; compared functions from the pinned image, Fallout 4 sibling symbol file, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetSoulLevel: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24); declared in the included skyrim_shared/actors/Actor_6d32c0.h. The inline definition is here.
// AIProcess::Function728580: GUESS(low)
// TESSoulGem, TESSoulGem::GetSoulLevel: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESSoulGem::GetSoulLevelValue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::GetSoul: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess, Actor::GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::OwnerIsNPC: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class AIProcess
{
public:
    bool Function728580();  // callee at 0x728580
};

class TESSoulGem
{
public:
    static std::uint32_t GetSoulLevel(std::uint16_t a_level, std::uint8_t a_flag);  // callee at 0x4221e0
    static std::uint32_t GetSoulLevelValue(std::uint32_t a_value);  // callee at 0x28ef80
};

// The soul level for the level of the actor, or 0 when it has no process or Function728580 holds for it.
inline std::uint32_t Actor::GetSoulLevel()
{
    if (currentProcess && !currentProcess->Function728580()) {
        std::uint8_t flag = OwnerIsNPC();
        return TESSoulGem::GetSoulLevel(GetLevel(), flag);
    }
    return 0;
}
