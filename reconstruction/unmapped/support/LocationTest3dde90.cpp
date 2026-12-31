// Source exposure: mixed (pinned image listing and the public Fallout 4 sibling through TESQuest_3d8790.cpp, community headers, CrashLogger names, sibling symbols and decompilations through included declarations).
// Code origin: original constructor with the adapted helper cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3dde90 LocationTest3dde90::LocationTest3dde90
// CI hash: 0x3dde90 ??0LocationTest3dde90@@QEAA@PEAVTESQuest@@PEAULocationResult3dde90@@PEAULocationEntry3dde90@@2@Z
// Adapted bodies: GetGoodLocationsTestCharacter follows TESQuest_3d8790.cpp and its cited Fallout 4 sibling (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_f4.cpp:7
// GetGoodLocationsTestCharacter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "LocationTest3dde90.h"

// Lazily supply a temporary reference for testing quest locations.
inline HeldReference<TESObjectREFR> TESQuest::GetGoodLocationsTestCharacter()
{
    constexpr std::uint32_t kQuestContext = 0x5A;
    ScopedCtx_147420 context(kQuestContext);
    if (!g_testCharacter31e0778) {
        g_testCharacter31e0778 = new TESObjectREFR();
        g_testCharacter31e0778->SetTemporary();
        g_testCharacter31e0778->SetObjectReference(g_testCharacterBase31df268);
    }
    return g_testCharacter31e0778;
}

// Retain the shared test character while the quest's location test is active.
LocationTest3dde90::LocationTest3dde90(TESQuest* a_quest, LocationResult3dde90* a_result,
                                       LocationEntry3dde90* a_first, LocationEntry3dde90* a_last) :
    quest(a_quest), reference(nullptr), first(a_first), last(a_last), result(a_result)
{
    reference = TESQuest::GetGoodLocationsTestCharacter().operator->();
}
