// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names and sibling decompilation code).
// Code origin: written from the pinned image listing; the loop is that of the merged UIntMap3df830::Find (0x3df830), on the map type of BSTScatterTableBase_9bad10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMapcd31a0: GUESS(low) STANDIN; stands for the BSTHashMap instantiation itself, because the merged template declares no GetAt
// GetAt: SYMBOLS(tesv-2013-map); a member of BSTHashMap there, as in the merged SkyrimVM_9da5f0.h; that it is this function is not proven. The body in that header does not give this function
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"

// The caller, 0xccdc90, uses the value as an object pointer. The class is not identified.
class HashMapcd31a0 : public BSTHashMap<std::uint32_t, void*>
{
public:
    // Looks the key up and copies its value out; returns whether it was found.
    bool GetAt(const std::uint32_t& a_key, void*& a_value) const;  // compared: 0xcd31a0
};
static_assert(sizeof(HashMapcd31a0) == 0x30, "HashMapcd31a0 size");
static_assert(offsetof(HashMapcd31a0, table) == 0x8, "HashMapcd31a0::table offset");
