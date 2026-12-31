// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Faction, papyrus::Faction::CanPayCrimeGold: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the function mem_Faction_CanPayCrimeGold
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_vm, a_stackId, a_self, player, crimeGold: GUESS(low)
// PlayerCharacter::GetCrimeGoldValue, PlayerCharacter::GetGoldAmount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

class TESFaction;

namespace papyrus
{
    // The natives of the Faction script.
    class Faction
    {
    public:
        static bool CanPayCrimeGold(void* a_vm, std::uint32_t a_stackId, TESFaction* a_self);
    };
}
