// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysSphericalCollider, NiPSysSphericalCollider::CreateClone_140D21370: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, g_sphericalMemInit, SphericalTagScope, savedTag, SphericalMemManager, g_sphericalMemManager, Init, AcquireBlock, GetSingleton, SphericalCloningProcess, CopyMembers, unk00, radius, unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_sphericalMemInit;

struct SphericalTagScope
{
    explicit SphericalTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~SphericalTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 00
};
static_assert(sizeof(SphericalTagScope) == 0x04, "SphericalTagScope size");

struct SphericalMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static SphericalMemManager* GetSingleton()
    {
        if (g_sphericalMemInit != 2) {
            g_sphericalMemManager.Init(&g_sphericalMemInit);
        }
        return &g_sphericalMemManager;
    }

    static SphericalMemManager g_sphericalMemManager;
};

class SphericalCloningProcess;

class NiPSysSphericalCollider
{
public:
    static void* operator new(std::size_t a_size)
    {
        return SphericalMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    NiPSysSphericalCollider(
        float a_bounce,
        bool a_spawnOnCollide,
        bool a_dieOnCollide,
        void* a_spawnModifier,
        void* a_parent,
        float a_radius);

    void CopyMembers(NiPSysSphericalCollider* a_dest, SphericalCloningProcess& a_cloning);
    NiPSysSphericalCollider* CreateClone_140D21370(SphericalCloningProcess& a_cloning);  // compared: 0xfba140

    std::uint8_t unk00[0x48];  // 00
    float radius;              // 48
    std::uint8_t unk4C[0x7C];  // 4C
};
static_assert(offsetof(NiPSysSphericalCollider, radius) == 0x48, "NiPSysSphericalCollider::radius offset");
static_assert(sizeof(NiPSysSphericalCollider) == 0xC8, "NiPSysSphericalCollider size");
