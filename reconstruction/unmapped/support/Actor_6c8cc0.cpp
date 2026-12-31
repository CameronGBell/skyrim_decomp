// Source exposure: mixed (F4 sibling resemblance, community headers; F3 sibling resemblance for TestBit as reported by the merged actor unit at 0x6c8d10; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6c8cc0 Actor::Function6c8cc0
// CI hash: 0x6c8cc0 ?Function6c8cc0@Actor@@QEBA_NPEBVTESObjectWEAP@@@Z
// Adapted bodies: TestBit (header), momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (origin check, no body taken from this file, CC0-1.0)
#include "Actor_6c8cc0.h"

// True for the player, for a weapon whose ammunition everyone uses up, and for a playable weapon of a teammate of the player.
bool Actor::Function6c8cc0(const TESObjectWEAP* a_weapon) const
{
    return this == g_player3230778 ||
           (a_weapon && (a_weapon->NPCsUseAmmo() || (a_weapon->IsPlayable() && IsPlayerTeammate())));
}
