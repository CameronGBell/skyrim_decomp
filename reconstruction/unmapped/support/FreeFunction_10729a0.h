// Source exposure: mixed (the pinned image listing, community headers and the Fallout 3, New Vegas and Fallout 4 siblings through the included headers).
// Code origin: the lookup by name is written from the pinned image listing; HashKey is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasNamedObject_10729a0, g_namedObjects20d1e70, a_name, value, hash: GUESS(low)
// BSTHashMap4b6800, Lookup: from bscore/BSTHashMap4b6800.h, labelled there
// HashKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_0_o2.cpp:248 resembles HashKey (not opened, no code taken, CC0-1.0)
// Adapted bodies: HashKey follows the numeric overloads in bscore/BSTHashMap4b6800.h for a text key.
// Functionce2240: from unmapped/support/FreeFunction_ce2240.h, labelled there (0xce2240)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer_4cb130.h, labelled there
#pragma once

#include <cstdint>

// The hash of a name. Declared ahead of the table, whose lookup calls the overload for the type of its key.
inline std::uint32_t HashKey(const char* a_name);

#include "bscore/BSTHashMap4b6800.h"
#include "gamebryo/nimain/NiPointer_4cb130.h"
#include "unmapped/support/FreeFunction_ce2240.h"

// Hashes the text as it is written.
inline std::uint32_t HashKey(const char* a_name)
{
    std::uint32_t hash;
    Functionce2240(hash, a_name, 0);
    return hash;
}

extern BSTHashMap4b6800<const char*, NiPointer<NiRefObject>> g_namedObjects20d1e70;  // data at 0x20d1e70

bool HasNamedObject_10729a0(const char* a_name);  // compared: 0x10729a0
