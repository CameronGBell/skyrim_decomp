// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the sources of the included headers).
// Code origin: the functor follows the cited sibling; it was drafted from the pinned image listing before that file was read; offsets come from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_2_o2.cpp:212 (ApplyPerkEntryPointsVisitor::operator())
// ApplyPerkEntryPointsVisitor, pOwner, cRank, apEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSPerk: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged views in BGSPerk.h and BGSPerk_396bf0.h bring an array without its functions
// BGSPerk::perkEntries, BGSPerk::nextPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerk::ApplyEntryPoints, BGSPerk::unk20, a_owner, a_rank: GUESS(low)
// BGSPerkEntry: from skyrim_shared/perks/BGSPerkEntry_395990.h; BSTArray, BSContainer: from bscore/BSTArray_3ac6e0.h; TESForm: from declarations/TESForm.h; labelled there
// Adapted bodies: ApplyPerkEntryPointsVisitor::operator() (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_2_o2.cpp:212, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "declarations/TESForm.h"
#include "skyrim_shared/perks/BGSPerkEntry_395990.h"

// Applies the entry points of one rank of a perk to an actor.
struct ApplyPerkEntryPointsVisitor
{
    BSContainer::ForEachResult operator()(BGSPerkEntry* apEntry)
    {
        if (apEntry && apEntry->header.rank + 1 == cRank && apEntry->GetType() == BGSPerkEntry::kEntryPoint) {
            apEntry->ApplyPerkEntry(pOwner);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    Actor*       pOwner;  // 00
    std::uint8_t cRank;   // 08
};

// Partial view: the bases after TESForm, the perk's data and its conditions are left out.
class BGSPerk : public TESForm
{
public:
    void ApplyEntryPoints(Actor* a_owner, std::uint8_t a_rank);  // compared: 0x397870

    std::uint8_t            unk20[0x40];  // 20
    BSTArray<BGSPerkEntry*> perkEntries;  // 60
    BGSPerk*                nextPerk;     // 78
};
static_assert(offsetof(BGSPerk, perkEntries) == 0x60, "BGSPerk::perkEntries offset");
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
