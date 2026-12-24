// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names and sibling decompilation code).
// Code origin: written from the pinned image listing; the loop is that of the merged UIntMap3df830::Find (0x3df830), on the map type of BSTScatterTableBase_9bad10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMap1fdb60: GUESS(low) STANDIN; stands for the BSTHashMap instantiation itself, because the merged template declares no GetAt
// GetAt: SYMBOLS(tesv-2013-map); a member of BSTHashMap there, as in the merged SkyrimVM_9da5f0.h; that it is this function is not proven. The body in that header does not give this function
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"

// The middle one of three nested maps: the caller, 0x1fa840, finds it with 0x1fdad0 and searches the map it gets from
// here in its own code. What the innermost map points at is not identified.
class HashMap1fdb60 : public BSTHashMap<std::uint32_t, BSTHashMap<std::uint32_t, void*>*>
{
public:
    // Looks the key up and copies its value out; returns whether it was found.
    bool GetAt(const std::uint32_t& a_key, BSTHashMap<std::uint32_t, void*>*& a_value) const;  // compared: 0x1fdb60
};
static_assert(sizeof(HashMap1fdb60) == 0x30, "HashMap1fdb60 size");
static_assert(offsetof(HashMap1fdb60, table) == 0x8, "HashMap1fdb60::table offset");
