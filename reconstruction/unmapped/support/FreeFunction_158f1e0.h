// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Mesh_158f1e0, SceneNode_158f1e0, ScrapHeap_158f1e0, MemoryManager_158f1e0, MeshFactory_158f1e0, MeshBuilder_158f1e0, g_memoryManager158f1e0_369a810, g_memoryManagerState_369ac98, g_meshFactory_331d7c0, Function158f1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mesh_158f1e0;

struct SceneNode_158f1e0
{
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc0A() = 0;
    virtual void VFunc0B() = 0;
    virtual void VFunc0C() = 0;
    virtual void VFunc0D() = 0;
    virtual void VFunc0E() = 0;
    virtual void VFunc0F() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void VFunc12() = 0;
    virtual void VFunc13() = 0;
    virtual void VFunc14() = 0;
    virtual void VFunc15() = 0;
    virtual void VFunc16() = 0;
    virtual void VFunc17() = 0;
    virtual void VFunc18() = 0;
    virtual void VFunc19() = 0;
    virtual void VFunc1A() = 0;
    virtual void VFunc1B() = 0;
    virtual void VFunc1C() = 0;
    virtual void VFunc1D() = 0;
    virtual void VFunc1E() = 0;
    virtual void VFunc1F() = 0;
    virtual void VFunc20() = 0;
    virtual void VFunc21() = 0;
    virtual void VFunc22() = 0;
    virtual void VFunc23() = 0;
    virtual void VFunc24() = 0;
    virtual void VFunc25() = 0;
    virtual void VFunc26() = 0;
    virtual void VFunc27() = 0;
    virtual void VFunc28() = 0;
    virtual void VFunc29() = 0;
    virtual void VFunc2A() = 0;
    virtual void VFunc2B() = 0;
    virtual void VFunc2C() = 0;
    virtual void VFunc2D() = 0;
    virtual void VFunc2E() = 0;
    virtual void VFunc2F() = 0;
    virtual void VFunc30() = 0;
    virtual void VFunc31() = 0;
    virtual void VFunc32() = 0;
    virtual void VFunc33() = 0;
    virtual void VFunc34() = 0;
    virtual void AttachChild(Mesh_158f1e0* a_child, bool a_firstAvail) = 0;
};

struct ScrapHeap_158f1e0
{
    void* Allocate_cdf660(std::size_t a_size, std::uint32_t a_alignment);  // callee: 0xcdf660
    void  Deallocate_cdfc60(void* a_memory);                               // callee: 0xcdfc60
};

struct MemoryManager_158f1e0
{
    void               EnsureInit_cde810(std::uint32_t* a_state);            // callee: 0xcde810
    ScrapHeap_158f1e0* GetThreadScrapHeap_cdd7e0(std::uint32_t a_reserved);  // callee: 0xcdd7e0
};

struct MeshFactory_158f1e0
{
    virtual void          VFunc00() = 0;
    virtual Mesh_158f1e0* CreateMesh(
        std::uint32_t a_numTriangles,
        std::uint32_t a_numVerts,
        void*         a_verts,
        void*         a_arg4,
        void*         a_colors,
        void*         a_indices) = 0;
};

struct MeshBuilder_158f1e0
{
    std::uint32_t      numVerts00;
    std::uint32_t      numIndices04;
    void*              verts08;
    void*              colors10;
    void*              indices18;
    SceneNode_158f1e0* parentNode20;
};
static_assert(offsetof(MeshBuilder_158f1e0, numIndices04) == 0x04, "MeshBuilder_158f1e0::numIndices04 offset");
static_assert(offsetof(MeshBuilder_158f1e0, verts08) == 0x08, "MeshBuilder_158f1e0::verts08 offset");
static_assert(offsetof(MeshBuilder_158f1e0, colors10) == 0x10, "MeshBuilder_158f1e0::colors10 offset");
static_assert(offsetof(MeshBuilder_158f1e0, indices18) == 0x18, "MeshBuilder_158f1e0::indices18 offset");
static_assert(offsetof(MeshBuilder_158f1e0, parentNode20) == 0x20, "MeshBuilder_158f1e0::parentNode20 offset");

extern MemoryManager_158f1e0 g_memoryManager158f1e0_369a810;  // global: 0x369a810
extern std::uint32_t         g_memoryManagerState_369ac98;  // global: 0x369ac98
extern MeshFactory_158f1e0*  g_meshFactory_331d7c0;         // global: 0x331d7c0

// Builds a mesh from buffered vertices, colors and indices via the thread scrap heap, attaches it to the parent node, and resets the counts.
Mesh_158f1e0* Function158f1e0(MeshBuilder_158f1e0* a_builder);  // compared: 0x158f1e0
