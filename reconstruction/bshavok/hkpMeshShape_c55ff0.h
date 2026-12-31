// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// FreeBuffer, SetWeldingType, unk20, subparts, weldingInfo, weldingType: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpMeshShapeSubpart_c55ff0.h"

// Gives back the storage of a container.
inline void FreeBuffer(hkMemoryAllocator& a_allocator, void* a_buffer, std::int32_t a_numBytes)
{
    a_allocator.BufFree(a_buffer, a_numBytes);
}

class hkpMeshShape : public hkpShape
{
public:
    void SetWeldingType(std::int32_t a_type);

    std::uint8_t                 unk20[0x28];  // 20
    hkArray<hkpMeshShapeSubpart> subparts;     // 48
    hkArray<std::uint16_t>       weldingInfo;  // 58
    std::uint8_t                 weldingType;  // 68
};
