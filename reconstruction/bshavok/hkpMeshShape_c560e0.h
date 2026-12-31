// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// g_defaultMeshMaterial, AddSubpart, unk20, subparts: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkpMeshShapeSubpart_c55ff0.h"

extern const std::uint8_t g_defaultMeshMaterial;

class hkpMeshShape : public hkpShape
{
public:
    void AddSubpart(const hkpMeshShapeSubpart& a_part);

    std::uint8_t                 unk20[0x28];  // 20
    hkArray<hkpMeshShapeSubpart> subparts;     // 48
};
