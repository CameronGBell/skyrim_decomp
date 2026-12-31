// Source exposure: mixed (the pinned image listing and shared community, CrashLogger and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objcc3a80, Functioncc3a80, Input, start, end, size, unk30, shape, tree, Bounds, Query, offset, extent, radius, shift, scale, keys, unk00, code, inverseScale, type, limit, fraction, first, second, input, mask, Walk, a_query, a_commands, a_bounds, a_key, a_input, a_first, a_second, query, factor, y, z, sum, distance, bounds, commands, gReady_3273909, kUnitsPerCell, kMaskCommand: GUESS(low) STANDIN; from member accesses and argument use
#pragma once

#include "bshavok/BoxCast_b95510.h"
#include "bshavok/hkMoppBvTreeShapeBase_b41130.h"

// InitReady_c28270 and the shape and vector declarations are labelled in the shared headers.
extern char gReady_3273909;  // data at 0x3273909

struct Objcc3a80
{
    struct Input
    {
        hkVector4 start;
        hkVector4 end;
        hkVector4 size;
        void* unk30;
        const hkpShape_b41130* const* shape;
        const hkMoppBvTreeShapeBase_b41130* const* tree;
    };

    struct Bounds
    {
        hkVector4 start;
        hkVector4 end;
    };

    struct Query
    {
        hkVector4 offset;
        hkVector4 extent;
        float radius;
        int shift;
        float scale;
        int keys[2];
    };

    void Walk(const Query& a_query, const std::uint8_t* a_commands, const Bounds& a_bounds, int a_key);  // callee at 0xcc3bf0
    void Functioncc3a80(const Input& a_input, void* a_first, void* a_second);  // compared: 0xcc3a80

    std::uint64_t unk00[3];
    const hkpMoppCode_b41130* code;
    float inverseScale;
    std::uint32_t type;
    float limit;
    float fraction;
    void* first;
    void* second;
    const Input* input;
    int mask;
};
