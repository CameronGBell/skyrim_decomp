// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc6c130 (unmapped/support/PairMapc6c130.cpp)
// SPDX-License-Identifier: CC0-1.0
// PairMapc713f0, PairMapc713f0::IsOk: GUESS(low)
// entries, unk08, hashMod: GUESS(low)
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"
#include "PairMapc6c130.h"

struct PairMapc713f0
{
    PairEntry* entries;  // 00
    int unk08;           // 08
    int hashMod;         // 0C

    hkBool IsOk() const;  // compared: 0xc713f0
};
static_assert(offsetof(PairMapc713f0, hashMod) == 0x0C, "hashMod");
