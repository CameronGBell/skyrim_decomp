// Source exposure: mixed (the pinned image listing and its run-time type information; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkModifier: EXE_RTTI STANDIN; only what these functions need is declared
// InternalHandData, unk40, unk48, unk50, boneIndex, unk5A, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk00, Functionaa89f0, CalcContentStatistics, unk10, internalHandsData, g_hkbHandIkModifierClass, g_hkbModifierClass, g_handsDataName, g_handDataName: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbHandIkModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStatisticsCollector_b12620.h"

// Texts of the game, referred to and not repeated here.
extern const char g_handsDataName[];  // data at 0x19e49a8
extern const char g_handDataName[];   // data at 0x19e49c0

struct InternalHandData
{
    std::uint8_t unk00[0x40];  // 00
    void*        unk40;        // 40
    void*        unk48;        // 48
    void*        unk50;        // 50
    std::int16_t boneIndex;    // 58, negative means none
    std::uint8_t unk5A[0xA];   // 5A
    float        unk64;        // 64
    std::uint8_t unk68[0x4];   // 68
    float        unk6C;        // 6C
    float        unk70;        // 70
    float        unk74;        // 74
    float        unk78;        // 78
    std::uint8_t unk7C[0x4];   // 7C
};

void Functionaa89f0(const void* a_object, const hkClass* a_class, hkStatisticsCollector* a_collector);  // callee at 0xaa89f0

class hkbHandIkModifier : public hkReferencedObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t              unk10[0x58];        // 10
    hkArray<InternalHandData> internalHandsData;  // 68
};

extern const hkClass g_hkbHandIkModifierClass;
extern const hkClass g_hkbModifierClass;
