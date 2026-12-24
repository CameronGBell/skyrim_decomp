// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: twin of 0x7c82f0 (reconstruction/unmapped/support/Map7c82f0): source copied with names replaced; the assignment and the hash declaration come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Map14e4080: GUESS(low) STANDIN; it stands for the BSTHashMap instantiation itself, because the merged template declares no lookup that copies a value out
// Find, a_key, a_out: GUESS(low)
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
#pragma once

#include "Map7c82f0.h"

// A map from an address to a shared object. Neither type is identified.
class Map14e4080 : public BSTHashMap<const void*, BSTSmartPointer<CountedObject>>
{
public:
    // Looks up a_key; on a hit, shares the stored object with a_out and returns true.
    bool Find(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out) const;  // compared: 0x14e4080
};
static_assert(sizeof(Map14e4080) == 0x30, "Map14e4080 size");
static_assert(offsetof(Map14e4080, table) == 0x8, "Map14e4080::table offset");
