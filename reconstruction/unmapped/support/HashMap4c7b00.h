// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names and sibling decompilation code).
// Code origin: written from the pinned image listing; the loop is that of the merged UIntMap3df830::Find (0x3df830), on the map type of BSTScatterTableBase_9bad10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMap4c7b00: GUESS(low) STANDIN; stands for the BSTHashMap instantiation itself, because the merged template declares no GetAt
// GetAt: SYMBOLS(tesv-2013-map); a member of BSTHashMap there, as in the merged SkyrimVM_9da5f0.h; that it is this function is not proven. The body in that header does not give this function
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"

// The caller, 0x4c4f70, passes the value on; its own caller, 0x4c83b0, uses it as an object pointer. The class is not identified.
class HashMap4c7b00 : public BSTHashMap<std::uint32_t, void*>
{
public:
    // Looks the key up and copies its value out; returns whether it was found.
    bool GetAt(const std::uint32_t& a_key, void*& a_value) const;  // compared: 0x4c7b00
};
static_assert(sizeof(HashMap4c7b00) == 0x30, "HashMap4c7b00 size");
static_assert(offsetof(HashMap4c7b00, table) == 0x8, "HashMap4c7b00::table offset");
