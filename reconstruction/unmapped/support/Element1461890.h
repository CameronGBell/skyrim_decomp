// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVectorOf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); labelled with its members in FixedVectorOf_12a1a60.h
// Owner14619c0: from Owner14619c0_14619c0.h, labelled there
// Element1461890, texts, length78, text80: GUESS(low) STANDIN; the element type is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVectorOf_12a1a60.h"
#include "Owner14619c0_14619c0.h"

// A pair of texts, each a heap block, a length and room for a short text in place.
struct Element1461890
{
    Owner14619c0 texts;         // 00
    std::size_t  length78;      // 78
    char         text80[0x40];  // 80
};
static_assert(offsetof(Element1461890, length78) == 0x78, "Element1461890::length78 offset");
static_assert(sizeof(Element1461890) == 0xC0, "Element1461890 size");

// The owning object's next field starts right after eight elements.
using Elements1461890 = FixedVectorOf<Element1461890, 8>;
static_assert(sizeof(Elements1461890) == 0x620, "Elements1461890 size");
