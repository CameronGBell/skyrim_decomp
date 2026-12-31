// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiRayShape: EXE_RTTI
// g_class32624f0, Ray, start, end, RayArray, kNotOwned, CalcContentStatistics, rays, distance, g_raysName, a_rays, a_count, a_distance: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_raysName[];  // data at 0x19eb340

// The descriptions of classes that are passed on.
extern const hkClass g_class32624f0;

struct Ray
{
    hkVector4 start;  // 00
    hkVector4 end;    // 10
};

// An array of rays that starts empty.
struct RayArray : hkArray<Ray>
{
    // Set in the same member as the capacity while the array has no storage of its own.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    RayArray()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kNotOwned;
    }
};

class hkpMultiRayShape : public hkpShape
{
public:
    hkpMultiRayShape(const Ray* a_rays, std::int32_t a_count, float a_distance);

    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    RayArray rays;      // 20
    float    distance;  // 30
};
static_assert(offsetof(hkpMultiRayShape, distance) == 0x30, "distance offset");
