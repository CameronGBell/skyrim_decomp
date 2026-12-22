// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatTrackTargetAimController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatTrackTargetAimController::Clone, AimMemManager, AimOwnerObject, AimRefObject, AimControllerBase, AimVec2, g_aimMemMgr, g_aimMemMgrState, g_aimTotalRefObjects, InitAimMemManager, AllocAimMem, owner28, refCount, angles40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct AimMemManager;
class CombatTrackTargetAimController;

extern AimMemManager g_aimMemMgr;           // 0x369a810
extern std::uint32_t g_aimMemMgrState;      // 0x369ac98
extern long          g_aimTotalRefObjects;  // 0x331c620

void  InitAimMemManager(AimMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocAimMem(AimMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);    // 0xcde250

class AimOwnerObject
{
public:
    void RegisterController(CombatTrackTargetAimController* a_controller);  // 0x562800
};

class AimRefObject
{
public:
    AimRefObject() : refCount(0u)
    {
        // Atomically increment the global reference-counted object tally.
        _InterlockedIncrement(&g_aimTotalRefObjects);
    }
    virtual ~AimRefObject();

    static void* operator new(std::size_t a_size)
    {
        if (g_aimMemMgrState != 2u) {
            InitAimMemManager(&g_aimMemMgr, &g_aimMemMgrState);
        }
        return AllocAimMem(&g_aimMemMgr, a_size, 0u, false);
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(AimRefObject) == 0x10, "AimRefObject size");

struct AimVec2
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(AimVec2) == 0x08, "AimVec2 size");

class AimControllerBase : public AimRefObject
{
public:
    AimControllerBase(const AimControllerBase& a_other)
        : unk10(a_other.unk10),
          unk18(a_other.unk18),
          unk1C(a_other.unk1C),
          unk20(a_other.unk20),
          owner28(a_other.owner28),
          unk30(a_other.unk30),
          unk34(a_other.unk34),
          unk38(a_other.unk38),
          unk3C(a_other.unk3C),
          angles40(a_other.angles40)
    {}

    virtual ~AimControllerBase();

    void*           unk10;     // 10
    std::uint32_t   unk18;     // 18
    std::uint32_t   unk1C;     // 1C
    std::uint32_t   unk20;     // 20
    std::uint32_t   unk24;     // 24
    AimOwnerObject* owner28;   // 28
    std::uint32_t   unk30;     // 30
    std::uint32_t   unk34;     // 34
    std::uint32_t   unk38;     // 38
    std::uint32_t   unk3C;     // 3C
    AimVec2         angles40;  // 40
};
static_assert(offsetof(AimControllerBase, owner28) == 0x28, "owner28 offset");
static_assert(offsetof(AimControllerBase, angles40) == 0x40, "angles40 offset");
static_assert(sizeof(AimControllerBase) == 0x48, "AimControllerBase size");

class CombatTrackTargetAimController : public AimControllerBase
{
public:
    CombatTrackTargetAimController(const CombatTrackTargetAimController& a_other)
        : AimControllerBase(a_other),
          unk48(a_other.unk48),
          unk4C(a_other.unk4C)
    {}

    virtual ~CombatTrackTargetAimController();

    CombatTrackTargetAimController* Clone();  // compared: 0x80ae40

    std::uint32_t unk48;     // 48
    std::uint8_t  unk4C;     // 4C
    std::uint8_t  unk4D[3];  // 4D
};
static_assert(offsetof(CombatTrackTargetAimController, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(CombatTrackTargetAimController, unk4C) == 0x4C, "unk4C offset");
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController size");
