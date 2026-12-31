// Source exposure: mixed (community headers; public Fallout 4, Fallout 3 and New Vegas siblings through project headers; the pinned image listing).
// Code origin: original file cleanup with the scatter table iteration and removal adapted from bscore/BSTScatterTable436e90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: iteration and removal after bscore/BSTScatterTable436e90.h, following momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4_mbsfixedstring.cpp:255
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:142
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_a_f4.cpp:656
// TempIDIterator_1d0240: GUESS(low) STANDIN
// Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bscore/BSTScatterTable436e90.h
// TESFile, TempIDMap1cf4c0, TempIDTable1cf4c0, kFileContext, kTempIDOwner, recordFlags, pOwnedTempIDMap, iOwnerFileCount: from skyrim_shared/forms/TESFile_1cf4c0.h, labelled there
// AutoMemContext, HashKey: from bscore/AutoMemContext.h and bscore/BSTHashMap4b6800.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544
// FormID, ScatterEntry1e3350, pTable, pSentinel, uiSize, uiFree, pNext, key, value: from skyrim_shared/forms/TESForm_1e3350.h, labelled there
// ReleaseTempIDs_1d0240, TempIDEntry_1d0240, Begin, End, Owner, owner, file, table, context, position, hash, first, current, limit: GUESS(low)
// FirstUsed, Remove, entry, end, following, victim, previous, found: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESFile_1cf4c0.h"
#include "bscore/BSTHashMap4b6800.h"

using TempIDEntry_1d0240 = ScatterEntry1e3350<FormID, TESFile*>;

// A cursor over the occupied slots of the file ownership map.
struct TempIDIterator_1d0240
{
    // Starts at a slot; the limit is the end of the slots.
    TempIDIterator_1d0240(TempIDEntry_1d0240* current, TempIDEntry_1d0240* limit) : entry(current), end(limit) {}

    // Returns the first occupied slot from here on, or the limit.
    static TempIDEntry_1d0240* FirstUsed(TempIDEntry_1d0240* current, TempIDEntry_1d0240* limit)
    {
        bool found = false;
        while (!found && current < limit) {
            if (current->pNext) {
                found = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    // A cursor at the first occupied slot of the table.
    static TempIDIterator_1d0240 Begin(const TempIDTable1cf4c0& table)
    {
        TempIDIterator_1d0240 first{ nullptr, nullptr };
        auto* const current = table.pTable;
        if (current) {
            first.entry = current;
            first.end = current + table.uiSize;
            first.entry = FirstUsed(first.entry, first.end);
        }
        return first;
    }

    // The end of the slots; null for a table without storage.
    static TempIDEntry_1d0240* End(const TempIDTable1cf4c0& table)
    {
        return table.pTable ? table.pTable + table.uiSize : nullptr;
    }

    // A cursor for a table without storage has no owner.
    TESFile* Owner() const
    {
        TESFile* owner = nullptr;
        if (entry) {
            owner = entry->value;
        }
        return owner;
    }

    // Moves on to the next occupied slot.
    TempIDIterator_1d0240& operator++()
    {
        do {
            ++entry;
        } while (entry < end && !entry->pNext);
        return *this;
    }

    // Keep the chain intact and revisit a successor moved from a higher slot.
    void Remove(TempIDTable1cf4c0& table)
    {
        auto* following = entry;
        if (entry) {
            auto* victim = entry->pNext;
            if (victim) {
                if (victim == table.pSentinel) {
                    const auto hash = HashKey(entry->key);
                    auto* previous = table.pTable + (hash & (table.uiSize - 1));
                    if (previous != entry) {
                        while (previous->pNext != entry) {
                            previous = previous->pNext;
                        }
                        previous->pNext = table.pSentinel;
                    }
                    victim = entry;
                    ++following;
                } else {
                    entry->key = victim->key;
                    entry->value = victim->value;
                    entry->pNext = victim->pNext;
                    if (victim < entry) {
                        ++following;
                    }
                }
                victim->pNext = nullptr;
                ++table.uiFree;
            }
            following = FirstUsed(following, end);
        }
        entry = following;
    }

    TempIDEntry_1d0240* entry;
    TempIDEntry_1d0240* end;
};

void ReleaseTempIDs_1d0240(TESFile* file);  // compared: 0x1d0240
