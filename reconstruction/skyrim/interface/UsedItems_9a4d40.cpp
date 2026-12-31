// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a4d40 UsedItems<TESObjectWEAP>::GetMostUsed
// 0x9a4f70 UsedItems<TESShout>::GetMostUsed
// 0x9a51a0 UsedItems<MagicItem>::GetMostUsed
// CI hash: 0x9a4d40 ?GetMostUsed@?$UsedItems@VTESObjectWEAP@@@@QEBAPEAVTESObjectWEAP@@XZ
// CI hash: 0x9a4f70 ?GetMostUsed@?$UsedItems@VTESShout@@@@QEBAPEAVTESShout@@XZ
// CI hash: 0x9a51a0 ?GetMostUsed@?$UsedItems@VMagicItem@@@@QEBAPEAVMagicItem@@XZ
// Adapted bodies: PartitionByCount and SortByCount from RecordArray90bc40::Partition and Sort in bscore/RecordArray90bc40.h (this project).
// Labels: in the header of this unit.
#include "UsedItems_9a4d40.h"

// Returns the item that the list holds most often, or null when the list is empty. The one for magic counts only spells, powers, abilities and scrolls.
template <class T>
T* UsedItems<T>::GetMostUsed() const
{
    ItemCounts<T> counts;
    for (std::uint32_t i = 0; i < items._size; ++i) {
        const std::uint32_t found = counts.Find(items[i]);
        if (found != ItemCounts<T>::kNotFound) {
            ++counts.At(found).count;
        } else {
            counts.AddNew(items[i]);
        }
    }
    if (counts.Size() > 1) {
        CountedMore isAfter;
        SortByCount(counts, isAfter, 0, counts.Size() - 1);
    }
    return counts.Size() == 0 ? nullptr : counts.At(counts.Size() - 1).item;
}

// Returns the item that the list holds most often, or null when the list is empty. The one for magic counts only spells, powers, abilities and scrolls.
template <>
MagicItem* UsedItems<MagicItem>::GetMostUsed() const
{
    ItemCounts<MagicItem> counts;
    for (std::uint32_t i = 0; i < items._size; ++i) {
        if (items[i]) {
            switch (items[i]->GetSpellType()) {
            case MagicSystem::SpellType::kSpell:
            case MagicSystem::SpellType::kPower:
            case MagicSystem::SpellType::kLesserPower:
            case MagicSystem::SpellType::kAbility:
            case MagicSystem::SpellType::kLeveledSpell:
            case MagicSystem::SpellType::kScroll: {
                const std::uint32_t found = counts.Find(items[i]);
                if (found != ItemCounts<MagicItem>::kNotFound) {
                    ++counts.At(found).count;
                } else {
                    counts.AddNew(items[i]);
                }
                break;
            }
            default:
                break;
            }
        }
    }
    if (counts.Size() > 1) {
        CountedMore isAfter;
        SortByCount(counts, isAfter, 0, counts.Size() - 1);
    }
    return counts.Size() == 0 ? nullptr : counts.At(counts.Size() - 1).item;
}

template TESObjectWEAP* UsedItems<TESObjectWEAP>::GetMostUsed() const;
template TESShout*      UsedItems<TESShout>::GetMostUsed() const;
