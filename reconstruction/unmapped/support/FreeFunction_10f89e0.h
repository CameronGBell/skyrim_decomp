// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through hkVector4_1081450.h).
// Code origin: original reconstruction from the pinned image listing.
// Vertex_10f89e0, Hull_10f89e0: GUESS(low) STANDIN; linked integer points with a shared scale and offset
// hkVector4: declared and labelled in the included header
// next, unk08, x, y, z, unk00, first, count, unk34, centroid, unkA0, offset, unk110, scale: GUESS(low)
// UpdateCentroid_10f89e0, hull, center, v, point, world, inverse, kInvalidCentroid, g_vector19ba670: GUESS(low)
#pragma once

#include "bshavok/hkVector4_1081450.h"

struct Vertex_10f89e0
{
    Vertex_10f89e0* next;
    std::uint8_t unk08[0x18];
    int x, y, z;
};

struct Hull_10f89e0
{
    std::uint8_t unk00[0x28];
    Vertex_10f89e0* first;
    int count;
    std::uint8_t unk34[0x5C];
    hkVector4 centroid;
    std::uint8_t unkA0[0x60];
    hkVector4 offset;
    std::uint8_t unk110[0x10];
    hkVector4 scale;
};

constexpr float kInvalidCentroid = 3.40282e+38f;
extern const hkVector4 g_vector19ba670;

hkVector4& UpdateCentroid_10f89e0(Hull_10f89e0& hull);
