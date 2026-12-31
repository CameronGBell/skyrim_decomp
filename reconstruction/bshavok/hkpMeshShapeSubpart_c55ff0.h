// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMeshShapeSubpart, vertexBase, vertexStriding, numVertices, indexBase, stridingType, materialIndexStridingType, indexStriding, flipAlternateTriangles, numTriangles, materialIndexBase, materialIndexStriding, materialBase, materialStriding, numMaterials, weldingOffset: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpMeshShapeSubpart
{
    // A part without materials.
    hkpMeshShapeSubpart() :
        materialIndexStridingType(1)
    {
        materialIndexStriding = 0;
        materialStriding = 0;
        materialBase = nullptr;
        materialIndexBase = nullptr;
        flipAlternateTriangles = 0;
        numMaterials = 1;
        weldingOffset = -1;
    }

    const void*  vertexBase;                   // 00
    std::int32_t vertexStriding;               // 08
    std::int32_t numVertices;                  // 0C
    const void*  indexBase;                    // 10
    std::uint8_t stridingType;                 // 18
    std::uint8_t materialIndexStridingType;    // 19
    std::int32_t indexStriding;                // 1C
    std::int32_t flipAlternateTriangles;       // 20
    std::int32_t numTriangles;                 // 24
    const void*  materialIndexBase;            // 28
    std::int32_t materialIndexStriding;        // 30
    const void*  materialBase;                 // 38
    std::int32_t materialStriding;             // 40
    std::int32_t numMaterials;                 // 44
    std::int32_t weldingOffset;                // 48
};
