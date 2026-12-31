// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling code through hkDefaultMemoryTracker_abde70.h, community declarations through hkpEntity_b7cd00.h).
// Code origin: instantiation of the merged sort template for the comparator used by the broad-phase border.
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
// hkpEntity, Functionb7cd00: declared and labelled in hkpEntity_b7cd00.h
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"
#include "hkpEntity_b7cd00.h"

namespace hkAlgorithm
{
    template <class T, class Less>
    void quickSortRecursive(T*, std::int32_t, std::int32_t, Less);
}
