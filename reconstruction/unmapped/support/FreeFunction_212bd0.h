// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function212bd0, ScopedCtx_212bd0, g_tlsMemCtx_212bd0, AllocPool_212bd0, g_pool_212bd0_369a810, g_poolInit_212bd0_369ac98, Point3_212bd0, PrimitiveBase_212bd0, PrimitiveBox_212bd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx_212bd0;

struct ScopedCtx_212bd0
{
    explicit ScopedCtx_212bd0(std::uint32_t a_tag)
    {
        prev00 = g_tlsMemCtx_212bd0;
        g_tlsMemCtx_212bd0 = a_tag;
    }

    ~ScopedCtx_212bd0()
    {
        g_tlsMemCtx_212bd0 = prev00;
    }

    std::uint32_t prev00;  // 00
};
static_assert(sizeof(ScopedCtx_212bd0) == 0x04, "ScopedCtx_212bd0 size");

struct AllocPool_212bd0
{
    void Init(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);
};

extern AllocPool_212bd0 g_pool_212bd0_369a810;
extern std::uint32_t g_poolInit_212bd0_369ac98;

struct Point3_212bd0
{
    Point3_212bd0() = default;

    Point3_212bd0(float a_x, float a_y, float a_z)
        : x(a_x)
        , y(a_y)
        , z(a_z)
    {
    }

    Point3_212bd0 operator*(float a_scale) const
    {
        return Point3_212bd0(x * a_scale, y * a_scale, z * a_scale);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_212bd0) == 0x0C, "Point3_212bd0 size");
static_assert(offsetof(Point3_212bd0, y) == 0x04, "y offset");
static_assert(offsetof(Point3_212bd0, z) == 0x08, "z offset");

struct PrimitiveBase_212bd0
{
    PrimitiveBase_212bd0()
        : type08(0u)
        , extents0C(0.0f, 0.0f, 0.0f)
    {
    }

    virtual ~PrimitiveBase_212bd0();
    virtual void SetColor(const void* a_color);
    virtual void SetHalfExtents(const Point3_212bd0* a_extents);

    std::uint32_t type08;     // 08
    Point3_212bd0 extents0C;  // 0C
};
static_assert(sizeof(PrimitiveBase_212bd0) == 0x18, "PrimitiveBase_212bd0 size");
static_assert(offsetof(PrimitiveBase_212bd0, type08) == 0x08, "type08 offset");
static_assert(offsetof(PrimitiveBase_212bd0, extents0C) == 0x0C, "extents0C offset");

struct PrimitiveBox_212bd0 : PrimitiveBase_212bd0
{
    static void* operator new(std::size_t a_size)
    {
        if (g_poolInit_212bd0_369ac98 != 2u) {
            g_pool_212bd0_369a810.Init(&g_poolInit_212bd0_369ac98);
        }
        return g_pool_212bd0_369a810.Alloc(a_size, 0u, 0u);
    }

    PrimitiveBox_212bd0()
    {
        type08 = 1u;
    }

    ~PrimitiveBox_212bd0() override;
};
static_assert(sizeof(PrimitiveBox_212bd0) == 0x18, "PrimitiveBox_212bd0 size");

PrimitiveBox_212bd0* Function212bd0(const Point3_212bd0* a_size, const void* a_color);  // compared: 0x212bd0
