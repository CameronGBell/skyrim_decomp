// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, sibling-build symbol names and the other sources named in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; corners, faces and edges come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HullData_10f5730, unk000, vertices, triangles, planes, origin, scale, dimensions, flag0E, unk00F, unk030, unk048, unk070, unk110, unk130, unk1C4: STANDIN GUESS(low)
// uid, hasIndices: SYMBOLS(tesv-2013-map); as in bshavok/hkgpConvexHull_10f36d0.h
// Vector_10f5730, quad, lanes, GetW, SetW, a_other, a_value, g_zeroVector19ba4b0, g_three19ba4a0, g_half19ba490, g_allocator20bce08: GUESS(low)
// AddEdgePlanes10f5730, a_hull, a_cosine, a_out: GUESS(low)
// g_text1a97698, g_text1a976b0, g_text1a97700: as in bshavok/hkgpConvexHull_10f34f0.h; hkErrStream, g_hkError, Functionaaf120, hkArray, hkArrayUtil: from the included headers, labelled there
// m_pid, hkgpConvexHullImpl::Vertex, Triangle, Edge, isOrdered, isNaked, twin, next, triangle, index: from bshavok/hkgpConvexHullImpl_10fb610.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Objcc6720_cc6720.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkgpConvexHullImpl_10fb610.h"

extern const char g_text1a97698[];
extern const char g_text1a976b0[];
extern const char g_text1a97700[];
extern const __m128 g_zeroVector19ba4b0;    // data at 0x19ba4b0, four times 0
extern const __m128 g_three19ba4a0;         // data at 0x19ba4a0, four times 3
extern const __m128 g_half19ba490;          // data at 0x19ba490, four times 0.5
extern hkMemoryAllocator g_allocator20bce08;  // data at 0x20bce08

// Four numbers that are worked on at once; a plane keeps its distance from the origin in the last one.
struct Vector_10f5730
{
    Vector_10f5730() {}
    Vector_10f5730(const Vector_10f5730& a_other) { quad = a_other.quad; }

    float GetW() const { return lanes[3]; }
    void  SetW(float a_value) { lanes[3] = a_value; }

    union
    {
        __m128 quad;      // 00
        float  lanes[4];  // 00
    };
};
static_assert(sizeof(Vector_10f5730) == 0x10, "Vector_10f5730 size");

// Partial view: the working data of a hull. Other parts of it are in bshavok/hkgpConvexHullImpl_10fb610.h, _1100be0.h, hkgpConvexHull_10f35d0.h and _10f37c0.h.
struct HullData_10f5730
{
    std::uint8_t                  unk000[0xE];    // 000
    bool                          flag0E;         // 00E, not set: only the first corner is looked at
    std::uint8_t                  unk00F[0x19];   // 00F
    hkgpConvexHullImpl::Vertex*   vertices;       // 028, the first corner
    std::uint8_t                  unk030[0x10];   // 030
    hkgpConvexHullImpl::Triangle* triangles;      // 040, the first face
    std::uint8_t                  unk048[0x18];   // 048
    hkArray<Vector_10f5730>       planes;         // 060
    std::uint8_t                  unk070[0x90];   // 070
    Vector_10f5730                origin;         // 100
    std::uint8_t                  unk110[0x10];   // 110
    Vector_10f5730                scale;          // 120
    std::uint8_t                  unk130[0x88];   // 130
    std::int32_t                  dimensions;     // 1B8
    std::int32_t                  m_pid;          // 1BC
    std::uint32_t                 uid;            // 1C0
    std::uint8_t                  unk1C4[2];      // 1C4
    bool                          hasIndices;     // 1C6
};
static_assert(offsetof(HullData_10f5730, vertices) == 0x28, "HullData_10f5730::vertices offset");
static_assert(offsetof(HullData_10f5730, triangles) == 0x40, "HullData_10f5730::triangles offset");
static_assert(offsetof(HullData_10f5730, planes) == 0x60, "HullData_10f5730::planes offset");
static_assert(offsetof(HullData_10f5730, scale) == 0x120, "HullData_10f5730::scale offset");
static_assert(offsetof(HullData_10f5730, hasIndices) == 0x1C6, "HullData_10f5730::hasIndices offset");

void AddEdgePlanes10f5730(const HullData_10f5730& a_hull, float a_cosine, hkArray<Vector_10f5730>& a_out);  // compared: 0x10f5730
