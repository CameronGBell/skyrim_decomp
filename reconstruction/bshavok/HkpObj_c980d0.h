// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Entry_c980d0, unk00, key, unk0e, KeyCache_c980d0, keys, countA, countB, HkpObj_c980d0, BuildCache, FindClosestPoints, a_shapeA, a_shapeB, a_transform, a_normal, dims, dimA, dimB, unk10, cacheChanged, unk18, unk120, entriesA, unk60, entriesB: GUESS(low)
// hkTransform, hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
// hkpConvexShape: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

class hkpConvexShape;
struct hkTransform;
struct hkVector4;

struct Entry_c980d0
{
    std::uint8_t  unk00[0x0C];  // 00
    std::uint16_t key;          // 0C
    std::uint16_t unk0e;        // 0E
};
static_assert(sizeof(Entry_c980d0) == 0x10, "Entry_c980d0 size");

struct KeyCache_c980d0
{
    std::uint16_t keys[4];  // 00
    std::uint8_t  countA;   // 08
    std::uint8_t  countB;   // 09
    std::uint8_t  dims;     // 0A; two values of four bits
};
static_assert(offsetof(KeyCache_c980d0, countA) == 0x08, "KeyCache_c980d0::countA offset");

struct HkpObj_c980d0
{
    void BuildCache(KeyCache_c980d0* a_out) const;
    void FindClosestPoints(const hkpConvexShape* a_shapeA, const hkpConvexShape* a_shapeB, const hkTransform& a_transform, hkVector4& a_normal);  // external: 0xc95a90

    std::int32_t countA;        // 00
    std::int32_t countB;        // 04
    std::int32_t dimA;          // 08
    std::int32_t dimB;          // 0C
    std::int32_t unk10;         // 10
    std::int32_t cacheChanged;  // 14
    std::uint8_t unk18[0x8];    // 18
    Entry_c980d0 entriesA[4];   // 20
    std::uint8_t unk60[0x80];   // 60
    Entry_c980d0 entriesB[4];   // E0
    std::uint8_t unk120[0x60];  // 120
};
static_assert(offsetof(HkpObj_c980d0, entriesA) == 0x20, "HkpObj_c980d0::entriesA offset");
static_assert(offsetof(HkpObj_c980d0, entriesB) == 0xE0, "HkpObj_c980d0::entriesB offset");
