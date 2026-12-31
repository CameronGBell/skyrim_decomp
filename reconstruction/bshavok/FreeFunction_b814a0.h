// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkpSimpleConstraintContactMgr_b7db50.h and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparator from the pinned image listing, explicit instantiation of a shared sibling template.
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
// hkpSimpleConstraintContactMgr, entityA, entityB, uid: declared and labelled in hkpSimpleConstraintContactMgr_b7db50.h
// SortEntry_b814a0, PairOrder_b814a0, manager, unk08, index, unk1C, PairId, a_left, a_right, left, right: GUESS(low) STANDIN
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"
#include "hkpSimpleConstraintContactMgr_b7db50.h"

struct SortEntry_b814a0
{
    hkpSimpleConstraintContactMgr* manager;
    std::uint8_t                   unk08[0x10];
    std::int32_t                   index;
    std::uint32_t                  unk1C;

    // Pack the first entity ID above the second to preserve pair order.
    std::uint64_t PairId() const
    {
        return (std::uint64_t(manager->entityA->uid) << 32) | manager->entityB->uid;
    }
};
static_assert(sizeof(SortEntry_b814a0) == 0x20, "sort entry size");

struct PairOrder_b814a0
{
    // Break ties between equal pairs using the index.
    bool operator()(const SortEntry_b814a0& a_left, const SortEntry_b814a0& a_right) const
    {
        const auto left = a_left.PairId();
        const auto right = a_right.PairId();
        return left < right || (left == right && a_left.index < a_right.index);
    }
};

namespace hkAlgorithm
{
    // Sort the inclusive range using the comparator supplied by the caller.
    template <class T, class Less>
    void quickSortRecursive(T*, std::int32_t, std::int32_t, Less);
}
