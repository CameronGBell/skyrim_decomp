// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1410D3370, gNavMeshMemContext_tls_0x768, NavMeshMemContextGuard, NavMeshArrayAlloc, NavMeshArrayBase, NavMeshArray, NavMeshWorkArrays, ProcessNavMeshItem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t gNavMeshMemContext_tls_0x768;

class NavMeshMemContextGuard
{
public:
    explicit NavMeshMemContextGuard(std::uint32_t context)
        : previousContext(gNavMeshMemContext_tls_0x768)
    {
        gNavMeshMemContext_tls_0x768 = context;
    }

    ~NavMeshMemContextGuard()
    {
        gNavMeshMemContext_tls_0x768 = previousContext;
    }

private:
    std::uint32_t previousContext;
};
static_assert(sizeof(NavMeshMemContextGuard) == 0x04, "NavMeshMemContextGuard size");

struct NavMeshArrayAlloc
{
    NavMeshArrayAlloc();
    ~NavMeshArrayAlloc();

    void Deallocate();

    void* data00;
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(NavMeshArrayAlloc) == 0x10, "NavMeshArrayAlloc size");

struct NavMeshArrayBase
{
    NavMeshArrayBase();
    ~NavMeshArrayBase();

    std::uint32_t size00;
    std::uint32_t unk04;
};
static_assert(sizeof(NavMeshArrayBase) == 0x08, "NavMeshArrayBase size");

struct NavMeshArray
    : public NavMeshArrayAlloc
    , public NavMeshArrayBase
{
    NavMeshArray()
        : NavMeshArrayAlloc()
        , NavMeshArrayBase()
    {
    }

    ~NavMeshArray()
    {
        if (data00)
        {
            Deallocate();
            size00 = 0;
        }
    }
};
static_assert(sizeof(NavMeshArray) == 0x18, "NavMeshArray size");

struct NavMeshWorkArrays
{
    NavMeshArray arr00;
    NavMeshArray arr18;
};
static_assert(sizeof(NavMeshWorkArrays) == 0x30, "NavMeshWorkArrays size");

class NavMesh
{
public:
    void ProcessNavMeshItem(std::int32_t index, NavMeshWorkArrays* work);
    void sub_1410D3370();

    std::uint8_t unk00[0xE0];
    std::int32_t itemCountE0;
};
static_assert(offsetof(NavMesh, itemCountE0) == 0xE0, "itemCountE0 offset");
