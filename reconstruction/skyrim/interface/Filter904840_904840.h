// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Filter904840, Function904840, a_entry: GUESS(low) STANDIN; the names of FreeFunction_902cf0.h, which declares only the function
// vendor, unk08, acceptsStolen: GUESS(low); from the use of their values
// ignoreKeywords: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of the parameter that gets the value, as labelled in Actor_67eba0.h
// InventoryEntryData, object, extraLists, IsQuestObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because InventoryEntryData_9457b0.h brings an extra data list that cannot be included next to Actor_67eba0.h
// countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function940d00, Function229900, GetCountDelta, SetCountDelta, a_player, a_owner, a_default, a_count, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/actors/Actor_67eba0.h"

// One kind of item in an inventory: how many, and the stacks that differ.
class InventoryEntryData
{
public:
    bool IsQuestObject() const;  // callee at 0x228e90
    bool Function940d00();       // callee at 0x940d00; guess: whether the menu shows the entry
    // Callee at 0x229900; guess: whether a_owner, the owner of a stack, leaves the stack to the player. a_default answers for no owner.
    bool         Function229900(PlayerCharacter* a_player, TESForm* a_owner, bool a_default) const;
    std::int32_t GetCountDelta() const;                // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);  // callee at 0x22a560

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Says which entries the list of a barter menu takes.
class Filter904840
{
public:
    // Whether the vendor deals in the entry. For a vendor that does not buy stolen goods, the stacks that the player does not own are
    // taken out of the entry, and it is offered only when something is left.
    bool Function904840(InventoryEntryData* a_entry);  // compared: 0x904840

    Actor* vendor;          // 00
    bool   unk08;           // 08; guess: the goods are not stolen
    bool   acceptsStolen;   // 09
    bool   ignoreKeywords;  // 0A
};
static_assert(offsetof(Filter904840, ignoreKeywords) == 0x0A, "Filter904840::ignoreKeywords offset");
