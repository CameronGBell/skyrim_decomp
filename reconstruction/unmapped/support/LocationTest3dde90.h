// Source exposure: mixed (pinned image listing and the public Fallout 4 sibling through TESQuest_3d8790.cpp, community headers, CrashLogger names, sibling symbols and decompilations through included declarations).
// Code origin: original constructor with the adapted helper cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_f4.cpp:7
// TESQuest, GetGoodLocationsTestCharacter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationTest3dde90, LocationEntry3dde90, LocationResult3dde90, quest, reference, first, last, result, a_quest, a_first, a_last, a_result, kQuestContext: STANDIN GUESS(low)
#pragma once
#include "../../skyrim_shared/quest/TESQuest_3d8790.h"

struct LocationEntry3dde90;
struct LocationResult3dde90;

// The range and result roles are guesses. Only the order in which the arguments are saved is known.
struct LocationTest3dde90
{
    LocationTest3dde90(TESQuest* a_quest, LocationResult3dde90* a_result, LocationEntry3dde90* a_first, LocationEntry3dde90* a_last);

    TESQuest* quest;                            // 00
    HeldReference<TESObjectREFR> reference;     // 08
    LocationEntry3dde90* first;                 // 10
    LocationEntry3dde90* last;                  // 18
    LocationResult3dde90* result;               // 20
};
