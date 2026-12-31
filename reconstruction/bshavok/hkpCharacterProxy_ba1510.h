// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhantom, hkpCharacterProxy: EXE_RTTI STANDIN; only what these functions need is declared
// SurfacePoint, unk00, distance, unk20, Functionba1510, Functionba1490: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCharacterProxy (hkpEntityListener, hkpPhantomListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom;

struct SurfacePoint
{
    float        unk00[7];     // 00
    float        distance;     // 1C
    std::uint8_t unk20[0x20];  // 20
};

class hkpCharacterProxy : public hkReferencedObject
{
public:
    void Functionba1510(const hkArray<hkpPhantom*>& a_phantoms, const hkArray<SurfacePoint>& a_points, hkArray<std::uintptr_t>& a_marked, float a_maxDistance);
    void Functionba1490(hkpPhantom* a_phantom, hkArray<std::uintptr_t>& a_marked);  // callee at 0xba1490
};
