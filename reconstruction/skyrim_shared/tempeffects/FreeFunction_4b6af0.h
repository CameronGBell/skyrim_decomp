// Source exposure: mixed (sibling declarations in merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Placement4b6af0, Placement4b6af0::rotation, ::unk24, ::node, ::height, Function4b6af0, a_placement, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_675110.h"

// The data of the function's argument. The class is not identified; only the three members it reads are declared.
struct Placement4b6af0
{
    NiMatrix3     rotation;  // 00
    std::uint32_t unk24;     // 24
    NiAVObject*   node;      // 28
    float         height;    // 30
};
static_assert(offsetof(Placement4b6af0, node) == 0x28, "Placement4b6af0::node offset");
static_assert(offsetof(Placement4b6af0, height) == 0x30, "Placement4b6af0::height offset");

void Function4b6af0(const Placement4b6af0& a_placement);  // compared: 0x4b6af0
