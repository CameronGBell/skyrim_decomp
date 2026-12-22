// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFloatsExtraDataPoint3Controller, NiFloatsExtraData, NiFloatsExtraData::GetValue, NiPoint3Interpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatsExtraDataPoint3Controller::CreatePoseInterpolator_140CE9B20, ObjectPool_f7d200, Point3_f7d200, gPoolInitState_f7d200, gPool_f7d200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ObjectPool_f7d200
{
public:
    void Init(std::uint32_t* a_initState);
    void* AllocEntry(std::uint32_t a_size, std::uint32_t a_align, bool a_flag);
};

extern std::uint32_t gPoolInitState_f7d200;
extern ObjectPool_f7d200 gPool_f7d200;

struct Point3_f7d200
{
    Point3_f7d200(float a_x, float a_y, float a_z)
        : x(a_x)
        , y(a_y)
        , z(a_z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_f7d200) == 0x0C, "Point3_f7d200 size");

class NiFloatsExtraData
{
public:
    float GetValue(std::uint32_t a_index) const;
};

class NiPoint3Interpolator
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (gPoolInitState_f7d200 != 2) {
            gPool_f7d200.Init(&gPoolInitState_f7d200);
        }
        return gPool_f7d200.AllocEntry(static_cast<std::uint32_t>(a_size), 0, false);
    }

    static void operator delete(void* a_ptr, std::size_t a_size);

    explicit NiPoint3Interpolator(const Point3_f7d200& a_pose);

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(NiPoint3Interpolator) == 0x38, "NiPoint3Interpolator size");

class NiFloatsExtraDataPoint3Controller
{
public:
    NiPoint3Interpolator* CreatePoseInterpolator_140CE9B20();  // compared: 0xf7d200

    std::uint8_t unk00[0x58];      // 00
    NiFloatsExtraData* extraData58;  // 58
    std::uint32_t index60;         // 60
};
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, extraData58) == 0x58, "NiFloatsExtraDataPoint3Controller::extraData58 offset");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, index60) == 0x60, "NiFloatsExtraDataPoint3Controller::index60 offset");
