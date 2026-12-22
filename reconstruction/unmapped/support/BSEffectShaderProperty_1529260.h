// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSEffectShaderProperty, CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectCloneMemManager, EffectCloneTlsGuard, EffectCloneExtraData, EffectCloneBase, InitEffectCloneMemMgr, AllocEffectCloneMem, g_effectCloneTlsState, g_effectCloneMemMgr, g_effectCloneMemMgrState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_effectCloneTlsState;

struct EffectCloneMemManager;

extern EffectCloneMemManager g_effectCloneMemMgr;
extern std::uint32_t g_effectCloneMemMgrState;

void InitEffectCloneMemMgr(EffectCloneMemManager* a_mgr, std::uint32_t* a_state);
void* AllocEffectCloneMem(EffectCloneMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct EffectCloneTlsGuard
{
    std::uint32_t savedState00;

    explicit EffectCloneTlsGuard(std::uint32_t a_state)
        : savedState00(g_effectCloneTlsState)
    {
        g_effectCloneTlsState = a_state;
    }

    ~EffectCloneTlsGuard()
    {
        g_effectCloneTlsState = savedState00;
    }
};

struct EffectCloneExtraData
{
    std::uint8_t unk00[0x28];

    EffectCloneExtraData();

    static void* operator new(std::size_t a_size)
    {
        if (g_effectCloneMemMgrState != 2u) {
            InitEffectCloneMemMgr(&g_effectCloneMemMgr, &g_effectCloneMemMgrState);
        }
        return AllocEffectCloneMem(&g_effectCloneMemMgr, a_size, 0u, false);
    }
};

static_assert(sizeof(EffectCloneExtraData) == 0x28, "layout");

class BSEffectShaderProperty;

class EffectCloneBase
{
public:
    void CopyMembers(BSEffectShaderProperty* a_dest, void* a_process);
};

class BSEffectShaderProperty : public EffectCloneBase
{
public:
    std::uint8_t unk00[0x70];
    EffectCloneExtraData* extra70;
    std::uint8_t unk78[0x28];

    BSEffectShaderProperty();

    static void* operator new(std::size_t a_size)
    {
        if (g_effectCloneMemMgrState != 2u) {
            InitEffectCloneMemMgr(&g_effectCloneMemMgr, &g_effectCloneMemMgrState);
        }
        return AllocEffectCloneMem(&g_effectCloneMemMgr, a_size, 0u, false);
    }

    BSEffectShaderProperty* CreateClone(void* a_process);
};

static_assert(offsetof(BSEffectShaderProperty, extra70) == 0x70, "layout");
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "layout");
