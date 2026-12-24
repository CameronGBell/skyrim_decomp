// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVectorOf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); labelled with its members in FixedVectorOf_12a1a60.h
// Owner126ee30: from Owner126ee30_126ee30.h, labelled there
// Element134dea0, texts, length578, text580: GUESS(low) STANDIN; the element type is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVectorOf_12a1a60.h"
#include "Owner126ee30_126ee30.h"

// A record of five texts, each a heap block, a length and room for a short text in place.
struct Element134dea0
{
    Owner126ee30 texts;          // 000
    std::size_t  length578;      // 578
    char         text580[0x28];  // 580
};
static_assert(offsetof(Element134dea0, length578) == 0x578, "Element134dea0::length578 offset");
static_assert(sizeof(Element134dea0) == 0x5A8, "Element134dea0 size");

// The owning object's next field starts right after four elements.
using Elements134dea0 = FixedVectorOf<Element134dea0, 4>;
static_assert(sizeof(Elements134dea0) == 0x16C0, "Elements134dea0 size");
