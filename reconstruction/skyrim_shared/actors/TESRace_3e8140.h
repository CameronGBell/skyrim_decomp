// Source exposure: mixed (community declarations; the pinned image listing; the merged bscore/BSTArray_3aa130.h with its sibling, community and run-time type names and guesses).
// Code origin: original reconstruction from the pinned image listing; the append comes from the merged bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member used here is declared
// TESRace::equipSlots, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::AddEquipSlot, a_slot: GUESS(low); the merged skyrim_shared/actors/TESRace_3e81f0.h names the counterpart RemoveEquipSlot
// SearchableArray3e8140, Find, AddUnique, kNotFound, a_item, index, count, i, unk000: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, Add, QBuffer, iSize: from bscore/BSTArray_3aa130.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140600000_3_o2.cpp:1269 and src/f4global/f4g_1405febe0.cpp:383 have a TESRace::AddEquipSlot too (found after drafting; that file was not opened while drafting; nothing was adapted from it)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"

class BGSEquipSlot;

// An engine array that can be searched.
template <class T>
class SearchableArray3e8140 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    // The index of the first element equal to the item, or kNotFound.
    std::uint32_t Find(const T& a_item)
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (static_cast<T*>(this->QBuffer())[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Appends the item unless the array already has it.
    void AddUnique(const T& a_item)
    {
        if (Find(a_item) == kNotFound) {
            this->Add(a_item);
        }
    }
};

class TESRace
{
public:
    // Adds the equip slot to the race's slot list if it is not there yet.
    void AddEquipSlot(BGSEquipSlot* a_slot);  // compared: 0x3e8140

    std::uint8_t                         unk000[0x410];  // 000
    SearchableArray3e8140<BGSEquipSlot*> equipSlots;     // 410
};
static_assert(offsetof(TESRace, equipSlots) == 0x410, "TESRace::equipSlots offset");
