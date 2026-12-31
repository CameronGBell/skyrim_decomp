// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through BSTArray_585690.h).
// Code origin: original reconstruction from the pinned image listing.
// BoxPointer, BSTArray: declared and labelled in the included headers
// Boxbc6300, Partbc6300, Groupbc6300, refCount, groups, parts, values, unk00: GUESS(low) STANDIN
#pragma once

#include "bscore/BoxPointer_42a650.h"
#include "bscore/BSTArray_585690.h"

// The innermost elements have no visible destructor. Their type and width are unknown.
struct Partbc6300
{
    std::uint64_t unk00;
    BSTArray<std::uint32_t> values;
};

struct Groupbc6300
{
    std::uint64_t unk00;
    BSTArray<Partbc6300> parts;
};

struct Boxbc6300
{
    long refCount;
    BSTArray<Groupbc6300> groups;
};
static_assert(sizeof(Partbc6300) == 0x20, "Part size");
static_assert(sizeof(Groupbc6300) == 0x20, "Group size");
static_assert(sizeof(Boxbc6300) == 0x20, "Box size");
