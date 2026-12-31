// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: shared declaration from hkpGskfAgent_cc3660.h, with the point fields refined from the pinned image listing.
// hkpGskManifold, Point, unk00, dimensions, id, indices, RemovePoint, numContactPoints, unk03, points, a_index: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The contact records and their vertex pool share a variable-length allocation.
struct hkpGskManifold
{
    struct Point
    {
        std::uint8_t dimensions[2];  // 00
        std::uint16_t id;            // 02
        std::uint8_t  indices[4];    // 04
    };

    void RemovePoint(std::int32_t a_index);  // callee at 0xc9a2a0

    std::uint8_t unk00[0x2];        // 00
    std::uint8_t numContactPoints;  // 02
    std::uint8_t unk03;             // 03
    Point        points[];        // 04
};
