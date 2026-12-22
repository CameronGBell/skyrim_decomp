// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// CombatAimController, CombatAimController::Clone, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// AimHeapManager, AimOwner, AimPair, InitHeap, GetMem, RegisterClone, g_aimHeapManager, g_aimHeapInitState, refCount, field10, field18, field1C, field20, owner28, field30, field34, field38, field3C, field40, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class AimHeapManager
{
public:
    void  InitHeap(std::uint32_t* a_state);                                          // external: 0xcde810
    void* GetMem(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested);  // external: 0xcde250
};

extern AimHeapManager g_aimHeapManager;    // external: 0x369a810
extern std::uint32_t  g_aimHeapInitState;  // external: 0x369ac98

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // Atomically track the global live NiRefObject count.
        _InterlockedIncrement(&ms_totalObjects);
    }

    virtual ~NiRefObject();  // 00

    static long ms_totalObjects;  // external: 0x331c620

    std::uint32_t refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class CombatAimController;

class AimOwner
{
public:
    void RegisterClone(CombatAimController* a_clone);  // external: 0x562800
};

struct AimPair
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(AimPair) == 0x08, "AimPair size");

// Combat aim controller that clones its configuration into a new heap instance and registers it with its owner.
class CombatAimController : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_aimHeapInitState != 2u)
        {
            g_aimHeapManager.InitHeap(&g_aimHeapInitState);
        }
        return g_aimHeapManager.GetMem(a_size, 0u, false);
    }

    CombatAimController(const CombatAimController& a_rhs) :
        NiRefObject(),
        field10(a_rhs.field10),
        field18(a_rhs.field18),
        field1C(a_rhs.field1C),
        field20(a_rhs.field20),
        owner28(a_rhs.owner28),
        field30(a_rhs.field30),
        field34(a_rhs.field34),
        field38(a_rhs.field38),
        field3C(a_rhs.field3C),
        field40(a_rhs.field40)
    {}

    virtual CombatAimController* Clone();  // compared: 0x80a890

    void*         field10;  // 10
    std::uint32_t field18;  // 18
    std::uint32_t field1C;  // 1C
    std::uint32_t field20;  // 20
    AimOwner*     owner28;  // 28
    std::uint32_t field30;  // 30
    std::uint32_t field34;  // 34
    std::uint32_t field38;  // 38
    std::uint32_t field3C;  // 3C
    AimPair       field40;  // 40
};
static_assert(offsetof(CombatAimController, field10) == 0x10, "CombatAimController::field10 offset");
static_assert(offsetof(CombatAimController, owner28) == 0x28, "CombatAimController::owner28 offset");
static_assert(offsetof(CombatAimController, field40) == 0x40, "CombatAimController::field40 offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");
