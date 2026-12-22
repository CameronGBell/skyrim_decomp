// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPrimitiveSphere, BSMultiBoundShape, BSMultiBoundSphere: CRASHLOGGER_PDB(59818@2026.10.24)
// SphereMemTagScope, g_sphereTlsMemTag, g_sphereMemState, g_sphereMemMgr, InitSphereMemMgr, ReserveSphereMemBlock, CreateBoundShape, centerX, centerY, centerZ, radius, unk08, saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_sphereTlsMemTag;
extern std::uint32_t g_sphereMemState;
extern std::uint8_t g_sphereMemMgr[];

void InitSphereMemMgr(void* a_mgr, std::uint32_t* a_state);
void* ReserveSphereMemBlock(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

struct SphereMemTagScope
{
    std::uint32_t saved;

    explicit SphereMemTagScope(std::uint32_t a_tag) : saved(g_sphereTlsMemTag)
    {
        g_sphereTlsMemTag = a_tag;
    }

    ~SphereMemTagScope()
    {
        g_sphereTlsMemTag = saved;
    }
};

class BSMultiBoundShape
{
public:
    BSMultiBoundShape();
    virtual ~BSMultiBoundShape();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_sphereMemState != 2u) {
            InitSphereMemMgr(g_sphereMemMgr, &g_sphereMemState);
        }
        return ReserveSphereMemBlock(g_sphereMemMgr, a_size, 0u, false);
    }

    explicit BSMultiBoundSphere(float a_radius)
        : BSMultiBoundShape()
        , centerX(0.0f)
        , centerY(0.0f)
        , centerZ(0.0f)
        , radius(a_radius)
    {
    }

    ~BSMultiBoundSphere() override;

    float centerX;  // 18
    float centerY;  // 1C
    float centerZ;  // 20
    float radius;   // 24
};
static_assert(offsetof(BSMultiBoundSphere, radius) == 0x24, "BSMultiBoundSphere::radius offset");
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

class BGSPrimitiveSphere
{
public:
    virtual ~BGSPrimitiveSphere();

    virtual BSMultiBoundShape* CreateBoundShape(void* a_context);  // compared: 0x213830

    std::uint32_t unk08;  // 08
    float radius;         // 0C
};
static_assert(offsetof(BGSPrimitiveSphere, radius) == 0x0C, "BGSPrimitiveSphere::radius offset");
