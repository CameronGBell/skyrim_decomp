// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EdgeItem, EdgeList: GUESS(low) STANDIN; only what these functions need is declared
// value, first, second, kind, AppendUsed, unk00, items: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct EdgeItem
{
    std::uint16_t value;   // 00
    std::uint16_t first;   // 02
    std::uint16_t second;  // 04
    std::uint16_t kind;    // 06
};

class EdgeList
{
public:
    void AppendUsed(const void* a_context, EdgeList& a_target, hkArray<std::uint16_t>& a_newIndices) const;

    void*             unk00;  // 00
    hkArray<EdgeItem> items;  // 08
};
