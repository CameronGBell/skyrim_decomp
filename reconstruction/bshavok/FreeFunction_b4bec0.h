// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkpEntity_b4b410.h and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparator from the pinned image listing, explicit instantiation of a shared sibling template.
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
// ConstraintOrder, hkpConstraintInstance, entity, uid, GetOtherEntity, a_left, a_right: declared and labelled in hkpEntity_b4b410.h
#pragma once

#include "bshavok/hkpEntity_b4b410.h"
#include "bshavok/hkDefaultMemoryTracker_abde70.h"

// Break ties between constraints using the other entity.
inline bool ConstraintOrder::operator()(const hkpConstraintInstance* a_left, const hkpConstraintInstance* a_right) const
{
    if (a_left->uid < a_right->uid) {
        return true;
    }
    if (a_left->uid > a_right->uid) {
        return false;
    }
    return a_left->GetOtherEntity(entity)->uid < a_right->GetOtherEntity(entity)->uid;
}

namespace hkAlgorithm
{
    // Sort the inclusive range using the comparator supplied by the caller.
    template <class T, class Less>
    void quickSortRecursive(T*, std::int32_t, std::int32_t, Less);
}
