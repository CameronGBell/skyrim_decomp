// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkRagdollShareData: CRASHLOGGER_PDB(59818@2026.10.24)
// RagdollTlsGuard, RagdollMemManager, RagdollHkRefObj, RagdollVirtObj, RagdollSub38, RagdollRefBase, g_ragdollTlsTag, g_ragdollMemMgrState, g_ragdollMemMgr, g_ragdollTotalObjects, InitRagdollMemMgr, FreeRagdollMem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_ragdollTlsTag;

struct RagdollTlsGuard
{
    std::uint32_t saved00;

    explicit RagdollTlsGuard(std::uint32_t a_tag)
        : saved00(g_ragdollTlsTag)
    {
        g_ragdollTlsTag = a_tag;
    }

    ~RagdollTlsGuard()
    {
        g_ragdollTlsTag = saved00;
    }
};

struct RagdollMemManager
{
    std::uint8_t unk00[0x08];
};

extern std::uint32_t g_ragdollMemMgrState;
extern RagdollMemManager g_ragdollMemMgr;
extern long g_ragdollTotalObjects;

void InitRagdollMemMgr(RagdollMemManager* a_mgr, std::uint32_t* a_state);
void FreeRagdollMem(RagdollMemManager* a_mgr, void* a_ptr, bool a_aligned);

struct RagdollHkRefObj
{
    void RemoveRef();
};

class RagdollVirtObj
{
public:
    virtual ~RagdollVirtObj();
};

struct RagdollSub38
{
    RagdollVirtObj* obj00;

    ~RagdollSub38()
    {
        RagdollTlsGuard guard(0x36u);
        if (obj00 != nullptr) {
            delete obj00;
        }
    }

    static void operator delete(void* a_ptr)
    {
        if (g_ragdollMemMgrState != 2u) {
            InitRagdollMemMgr(&g_ragdollMemMgr, &g_ragdollMemMgrState);
        }
        FreeRagdollMem(&g_ragdollMemMgr, a_ptr, true);
    }
};

class RagdollRefBase
{
public:
    std::uint8_t unk08[0x08];

    virtual ~RagdollRefBase()
    {
        // Decrement global reference-counted object total atomically
        _InterlockedDecrement(&g_ragdollTotalObjects);
    }
};

static_assert(sizeof(RagdollRefBase) == 0x10, "layout");

class bhkRagdollShareData : public RagdollRefBase
{
public:
    RagdollHkRefObj* hkObj10;
    RagdollVirtObj* virtObj18;
    RagdollHkRefObj* hkObj20;
    RagdollHkRefObj* hkObj28;
    std::uint8_t unk30[0x08];
    RagdollSub38* sub38;

    ~bhkRagdollShareData() override;
};

static_assert(offsetof(bhkRagdollShareData, hkObj10) == 0x10, "layout");
static_assert(offsetof(bhkRagdollShareData, virtObj18) == 0x18, "layout");
static_assert(offsetof(bhkRagdollShareData, hkObj20) == 0x20, "layout");
static_assert(offsetof(bhkRagdollShareData, hkObj28) == 0x28, "layout");
static_assert(offsetof(bhkRagdollShareData, sub38) == 0x38, "layout");
static_assert(sizeof(bhkRagdollShareData) == 0x40, "layout");
