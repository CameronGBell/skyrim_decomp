// Source exposure: mixed (community headers; 2013 map symbol names and the Fallout 4 sibling, through included headers; one name from the public Fallout: New Vegas sibling; the pinned image listing; the included skyrim_shared/forms/TESActorBaseData_1dd700.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except the append, which adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the position type comes from reconstruction/unmapped/support/FreeFunction_202ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// AppendFaction: GUESS(low) SIBLING(fo4-private@1b765c70, author-permission); our name, the sibling body, declared in the included TESActorBaseData_1dd700.h
// BSTArray202ba0: from reconstruction/unmapped/support/FreeFunction_202ba0.h, labelled there
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); declared and labelled in the included bscore/BSTArray_3aa130.h
// BeginFaction, EndFaction, FACTION_RANK, TESActorBase, TESFaction, factions, rank: from skyrim_shared/forms/TESActorBaseData_1dd700.h, labelled there
// ExtraFactionChanges, ExtraFactionChanges::factionChanges, TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the code needs
// ExtraFactionChanges::Function185ce0, ExtraFactionChanges::WriteRankEntry, unk00, a_base, a_faction, a_rank: GUESS(low)
// ExtraFactionChanges::SetFactionRank: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in skyrim_shared/actors/Actor_69de30.h
// ExtraFactionChanges::RemoveFaction: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim_shared/actors/Actor_69df90.h
// faction, found, it: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESActorBaseData_1dd700.h"

// An actor base.
class TESNPC : public TESActorBase
{
};

// The changes to a reference's faction memberships.
class ExtraFactionChanges
{
public:
    void Function185ce0(TESNPC* a_base);  // compared: 0x185ce0
    void SetFactionRank(TESFaction* a_faction, std::int32_t a_rank);  // compared: 0x1858f0
    void WriteRankEntry(TESFaction* a_faction, std::int8_t a_rank);
    void RemoveFaction(TESFaction* a_faction);  // compared: 0x1857d0

    std::uint8_t unk00[0x10];                    // 00
    BSTArray202ba0<FACTION_RANK> factionChanges;  // 10
};
static_assert(offsetof(ExtraFactionChanges, factionChanges) == 0x10, "ExtraFactionChanges::factionChanges offset");
