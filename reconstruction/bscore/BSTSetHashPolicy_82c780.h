// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the template of this author's own unit for 0x641700 (bscore/BSTSetBase_641700, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: SYMBOLS(tesv-2013-map); the map has the member for this key type in the combat inventory code
// BSTSetHashPolicy_82c780, HashKey, a_key: GUESS(low)
// BSTSetBase_641700, CRC32Calculator: declared in the included BSTSetBase_641700.h, labelled there
// Adapted bodies: the compared body, from its twin 0x641700 (bscore/BSTSetBase_641700)
#pragma once

#include "BSTSetBase_641700.h"

#include <cstdint>

class TESForm;

// Hashes the address of a form.
struct BSTSetHashPolicy_82c780
{
    static std::uint32_t HashKey(TESForm* a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        return hash;
    }
};
