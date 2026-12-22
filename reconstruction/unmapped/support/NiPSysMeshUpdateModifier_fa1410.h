// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysMeshUpdateModifier, NiPSysMeshUpdateModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, g_meshUpdateMemInit, MeshUpdateTagScope, savedTag, MeshUpdateMemManager, g_meshUpdateMemManager, Init, AcquireBlock, GetSingleton, MeshUpdateCloningProcess, MeshUpdateModifierBase, MeshUpdateNodeArrayBase, MeshUpdateNodeArray, AllocNodes, CopyMembers, data, maxSize, size, effectiveSize, growBy, meshes, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_meshUpdateMemInit;

struct MeshUpdateTagScope
{
    explicit MeshUpdateTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~MeshUpdateTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 00
};
static_assert(sizeof(MeshUpdateTagScope) == 0x04, "MeshUpdateTagScope size");

struct MeshUpdateMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static MeshUpdateMemManager* GetSingleton()
    {
        if (g_meshUpdateMemInit != 2) {
            g_meshUpdateMemManager.Init(&g_meshUpdateMemInit);
        }
        return &g_meshUpdateMemManager;
    }

    static MeshUpdateMemManager g_meshUpdateMemManager;
};

class MeshUpdateCloningProcess;

class MeshUpdateModifierBase
{
public:
    MeshUpdateModifierBase();
    virtual ~MeshUpdateModifierBase();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(MeshUpdateModifierBase) == 0x30, "MeshUpdateModifierBase size");

class MeshUpdateNodeArrayBase
{
public:
    void AllocNodes(std::uint32_t a_count);

    MeshUpdateNodeArrayBase(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        maxSize = static_cast<std::uint16_t>(a_maxSize);
        size = 0;
        effectiveSize = 0;
        growBy = static_cast<std::uint16_t>(a_growBy);
        if (a_maxSize > 0U) {
            AllocNodes(a_maxSize);
        } else {
            data = nullptr;
        }
    }

    virtual ~MeshUpdateNodeArrayBase();

    void** data;                  // 08
    std::uint16_t maxSize;        // 10
    std::uint16_t size;           // 12
    std::uint16_t effectiveSize;  // 14
    std::uint16_t growBy;         // 16
};
static_assert(sizeof(MeshUpdateNodeArrayBase) == 0x18, "MeshUpdateNodeArrayBase size");

class MeshUpdateNodeArray : public MeshUpdateNodeArrayBase
{
public:
    MeshUpdateNodeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
        : MeshUpdateNodeArrayBase(a_maxSize, a_growBy)
    {
    }

    ~MeshUpdateNodeArray() override;
};
static_assert(sizeof(MeshUpdateNodeArray) == 0x18, "MeshUpdateNodeArray size");

class NiPSysMeshUpdateModifier : public MeshUpdateModifierBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MeshUpdateMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    NiPSysMeshUpdateModifier() {}

    void CopyMembers(NiPSysMeshUpdateModifier* a_dest, MeshUpdateCloningProcess& a_cloning);
    NiPSysMeshUpdateModifier* CreateClone(MeshUpdateCloningProcess& a_cloning);  // compared: 0xfa1410

    MeshUpdateNodeArray meshes;  // 30
};
static_assert(offsetof(NiPSysMeshUpdateModifier, meshes) == 0x30, "NiPSysMeshUpdateModifier::meshes offset");
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "NiPSysMeshUpdateModifier size");
