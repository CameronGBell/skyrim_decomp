// Source exposure: mixed (community declarations; one CrashLogger PDB name; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the forms and the three lookups are those of the included skyrim_shared/forms/BGSSkillPerkTreeNode_645aa0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InitItemPerkRankDataVisitor: EXE_RTTI
// PerkRankData, perk, currentRank: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitItemPerkRankDataVisitor::Visit, owner, perkID, a_entry: GUESS(low); the CrashLogger PDB calls the function a destructor, which fits neither its argument nor its result
// TESForm, TESFile, BGSPerk, GetFormFile1e5ae0, AddFormCompileIndex1e6d00, LookupFormByID1e5860: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/BGSSkillPerkTreeNode_645aa0.h"

// A perk with the rank that an actor base has in it. While the forms load, the id of the perk stands in place of the pointer.
struct PerkRankData
{
    union
    {
        std::uint32_t perkID;  // 00
        BGSPerk*      perk;    // 00
    };
    std::int8_t currentRank;  // 08
};
static_assert(sizeof(PerkRankData) == 0x10, "PerkRankData size");

// Goes through the perks of a form when the forms are linked to each other.
class InitItemPerkRankDataVisitor
{
public:
    virtual std::uint32_t Visit(PerkRankData* a_entry);  // compared: 0x1db5e0

    TESForm* owner;  // 08
};
static_assert(sizeof(InitItemPerkRankDataVisitor) == 0x10, "InitItemPerkRankDataVisitor size");
