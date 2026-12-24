// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the template of this author's own unit for 0x641700 (bscore/BSTSetBase_641700, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VMHandle: declared in the included IObjectHandlePolicy.h, labelled there
// BSTSetHashPolicy_9f6380, HashKey, a_key: GUESS(low)
// BSTSetBase_641700, CRC32Calculator: declared in the included BSTSetBase_641700.h, labelled there
// Adapted bodies: the compared body, from its twin 0x641700 (bscore/BSTSetBase_641700)
#pragma once

#include "../bscore/BSTSetBase_641700.h"
#include "IObjectHandlePolicy.h"

#include <cstdint>

// Hashes a script object handle.
struct BSTSetHashPolicy_9f6380
{
    static std::uint32_t HashKey(VMHandle a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        return hash;
    }
};
