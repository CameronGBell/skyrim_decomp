// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiSphereBV: CRASHLOGGER_PDB(59818@2026.10.24)
// Func6_140CA6680, Vec3f3d240, SphereDataf3d240, SpherePoolf3d240, InitPoolcde810, AcquirePoolcde250, g_spherePoolState_f3d240, g_spherePool_f3d240, g_defaultCenter_f3d240, sphere08, center, radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Vec3f3d240
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3f3d240) == 0xC, "Vec3f3d240 size");

struct SpherePoolf3d240
{
    std::uint8_t unk00[0x1];  // 00
};

extern std::uint32_t g_spherePoolState_f3d240;
extern SpherePoolf3d240 g_spherePool_f3d240;
extern const Vec3f3d240 g_defaultCenter_f3d240;

void InitPoolcde810(SpherePoolf3d240* pool, std::uint32_t* state);
void* AcquirePoolcde250(SpherePoolf3d240* pool, std::size_t size, std::uint32_t a2, std::uint32_t a3);

struct SphereDataf3d240
{
    SphereDataf3d240()
    {
        center.x = g_defaultCenter_f3d240.x;
        center.y = g_defaultCenter_f3d240.y;
        center.z = g_defaultCenter_f3d240.z;
        radius = 0.0f;
    }

    Vec3f3d240 center;  // 00
    float radius;       // 0C
};
static_assert(sizeof(SphereDataf3d240) == 0x10, "SphereDataf3d240 size");

class NiSphereBV
{
public:
    NiSphereBV()
        : sphere08()
    {
        sphere08.center.x = g_defaultCenter_f3d240.x;
        sphere08.center.y = g_defaultCenter_f3d240.y;
        sphere08.center.z = g_defaultCenter_f3d240.z;
        sphere08.radius = 1.0f;
    }

    virtual ~NiSphereBV() = default;

    static void* operator new(std::size_t size)
    {
        if (g_spherePoolState_f3d240 != 2u) {
            InitPoolcde810(&g_spherePool_f3d240, &g_spherePoolState_f3d240);
        }
        return AcquirePoolcde250(&g_spherePool_f3d240, size, 0u, 0u);
    }

    static void operator delete(void* ptr)
    {
        (void)ptr;
    }

    NiSphereBV* Func6_140CA6680();

    SphereDataf3d240 sphere08;  // 08
};
static_assert(sizeof(NiSphereBV) == 0x18, "NiSphereBV size");
