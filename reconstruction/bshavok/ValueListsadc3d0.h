// Source exposure: mixed (the pinned image listing; through VectorListbf8090.h and ContainerArray.h, community declarations).
// Code origin: original declarations from the pinned image listing, in the form of the accepted VectorListbf8090.h.
// SPDX-License-Identifier: CC0-1.0
// ValueListsadc3d0, Assign, words, quads, a_other, unk00: GUESS(low); only the two lists are known
// ContainerArray, hkVector4_bf8090: from ContainerArray.h and VectorListbf8090.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "VectorListbf8090.h"

// Two lists, one of four-byte and one of sixteen-byte elements, that are assigned together.
class ValueListsadc3d0
{
public:
    void Assign(const ValueListsadc3d0& a_other);  // compared: 0xadc3d0

    std::uint8_t                    unk00[0x10];  // 00
    ContainerArray<std::int32_t>    words;        // 10
    ContainerArray<hkVector4_bf8090> quads;       // 20
};
static_assert(offsetof(ValueListsadc3d0, words) == 0x10, "ValueListsadc3d0::words offset");
static_assert(offsetof(ValueListsadc3d0, quads) == 0x20, "ValueListsadc3d0::quads offset");
