// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysColliderManager, NiPSysColliderManager::CreateClone, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// PSysColliderMemCtx, PSysColliderMemMgr, PSysColliderObj, PSysColliderPtr, PSysModifierBase, g_psysColliderMemTag, g_psysColliderMemMgr, g_psysColliderMemState, InitPSysColliderMemMgr, AllocPSysColliderMem, DeleteThis, CopyMembers, prev, refCount08, ptr, collider30, unk08, vslot_02_..vslot_16_: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_psysColliderMemTag;

struct PSysColliderMemCtx
{
    explicit PSysColliderMemCtx(std::uint32_t a_tag)
    {
        prev = g_psysColliderMemTag;
        g_psysColliderMemTag = a_tag;
    }

    ~PSysColliderMemCtx()
    {
        g_psysColliderMemTag = prev;
    }

    std::uint32_t prev;
};

struct PSysColliderMemMgr;
extern PSysColliderMemMgr g_psysColliderMemMgr;
extern std::uint32_t g_psysColliderMemState;

void InitPSysColliderMemMgr(PSysColliderMemMgr* a_mgr, std::uint32_t* a_state);
void* AllocPSysColliderMem(PSysColliderMemMgr* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

class NiCloningProcess;

class PSysColliderObj
{
public:
    virtual ~PSysColliderObj();
    virtual void DeleteThis();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual PSysColliderObj* CreateClone(NiCloningProcess* a_cloning);

    long refCount08;
};
static_assert(offsetof(PSysColliderObj, refCount08) == 0x08, "PSysColliderObj::refCount08 offset");

struct PSysColliderPtr
{
    PSysColliderPtr()
        : ptr(nullptr)
    {}

    PSysColliderPtr& operator=(PSysColliderObj* a_rhs)
    {
        PSysColliderObj* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomically increment new collider reference count before releasing old.
                _InterlockedIncrement(&a_rhs->refCount08);
            }
            ptr = a_rhs;
            if (old != nullptr) {
                // Atomically decrement previous collider reference count and delete when last drops.
                if (_InterlockedExchangeAdd(&old->refCount08, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    PSysColliderObj* ptr;
};
static_assert(sizeof(PSysColliderPtr) == 0x08, "PSysColliderPtr size");

class PSysModifierBase
{
public:
    PSysModifierBase();
    virtual ~PSysModifierBase();

    static void* operator new(std::size_t a_size)
    {
        if (g_psysColliderMemState != 2u) {
            InitPSysColliderMemMgr(&g_psysColliderMemMgr, &g_psysColliderMemState);
        }
        return AllocPSysColliderMem(&g_psysColliderMemMgr, a_size, 0u, false);
    }

    void CopyMembers(PSysModifierBase* a_dest, NiCloningProcess* a_cloning);

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(PSysModifierBase) == 0x30, "PSysModifierBase size");

class NiPSysColliderManager : public PSysModifierBase
{
public:
    NiPSysColliderManager()
        : collider30()
    {}

    ~NiPSysColliderManager() override;

    NiPSysColliderManager* CreateClone(NiCloningProcess* a_cloning);  // compared: 0xfa99c0

    PSysColliderPtr collider30;
};
static_assert(offsetof(NiPSysColliderManager, collider30) == 0x30, "NiPSysColliderManager::collider30 offset");
static_assert(sizeof(NiPSysColliderManager) == 0x38, "NiPSysColliderManager size");
