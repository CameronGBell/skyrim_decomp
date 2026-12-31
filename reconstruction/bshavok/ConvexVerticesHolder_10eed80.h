// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvexVerticesHolder, EnsureConnectivity, BuildConnectivity, SetConnectivity, unk00, connectivity: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class ConvexVerticesHolder
{
public:
    std::int32_t        EnsureConnectivity();
    hkReferencedObject* BuildConnectivity();                                        // callee at 0x10eedf0
    void                SetConnectivity(hkReferencedObject* a_connectivity, bool a_unk2);  // callee at 0xc3b920
    std::uint8_t unk00[0x88];   // 00
    void*        connectivity;  // 88
};
