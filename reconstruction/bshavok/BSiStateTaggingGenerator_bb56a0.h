// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSiStateTaggingGenerator: EXE_RTTI
// node, unk08, unk09, unk0A, ChildList, children, GetChildren, unk00, defaultGenerator: GUESS(low); offsets and sizes are from the listing
// ChildEntry: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: BSiStateTaggingGenerator (hkbGenerator)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ChildEntry
{
    void*        node;   // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    bool         unk0A;  // 0A
};
struct ChildList
{
    hkArray<ChildEntry>* children;  // 00
    std::uint8_t         unk08;     // 08
    std::uint8_t         unk09;     // 09
    bool                 unk0A;     // 0A
};
class BSiStateTaggingGenerator
{
public:
    void GetChildren(std::int32_t a_flags, ChildList& a_out);
    std::uint8_t unk00[0x50];       // 00
    void*        defaultGenerator;  // 50
};
