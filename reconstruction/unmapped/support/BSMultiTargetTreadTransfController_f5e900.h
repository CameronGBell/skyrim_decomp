// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSMultiTargetTreadTransfController, BSMultiTargetTreadTransfController::CreateClone, NiInterpController, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// TreadMemTagScope, TreadControllerBaseObject, g_treadTlsMemTag, g_treadMemState, g_treadMemMgr, InitTreadMemMgr, ReserveTreadMemBlock, CopyMembers, targets, targetCount, extraTargets, extraCount, unk08, unk52, unk62, saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_treadTlsMemTag;
extern std::uint32_t g_treadMemState;
extern std::uint8_t g_treadMemMgr[];

void InitTreadMemMgr(void* a_mgr, std::uint32_t* a_state);
void* ReserveTreadMemBlock(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

struct TreadMemTagScope
{
    std::uint32_t saved;

    explicit TreadMemTagScope(std::uint32_t a_tag) : saved(g_treadTlsMemTag)
    {
        g_treadTlsMemTag = a_tag;
    }

    ~TreadMemTagScope()
    {
        g_treadTlsMemTag = saved;
    }
};

class NiCloningProcess;

class TreadControllerBaseObject
{
public:
    virtual ~TreadControllerBaseObject();
};

class NiInterpController : public TreadControllerBaseObject
{
public:
    NiInterpController();
    ~NiInterpController() override;

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");

class BSMultiTargetTreadTransfController : public NiInterpController
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_treadMemState != 2u) {
            InitTreadMemMgr(g_treadMemMgr, &g_treadMemState);
        }
        return ReserveTreadMemBlock(g_treadMemMgr, a_size, 0u, false);
    }

    BSMultiTargetTreadTransfController()
        : NiInterpController()
        , targets(nullptr)
        , targetCount(0u)
        , extraTargets(nullptr)
        , extraCount(0u)
    {
    }

    ~BSMultiTargetTreadTransfController() override;

    TreadControllerBaseObject* CreateClone(NiCloningProcess& a_cloning);  // compared: 0xf5e900
    void CopyMembers(BSMultiTargetTreadTransfController* a_dest, NiCloningProcess& a_cloning);

    void* targets;              // 48
    std::uint16_t targetCount;  // 50
    std::uint8_t unk52[0x06];   // 52
    void* extraTargets;         // 58
    std::uint16_t extraCount;   // 60
    std::uint8_t unk62[0x06];   // 62
};
static_assert(offsetof(BSMultiTargetTreadTransfController, targets) == 0x48, "targets offset");
static_assert(offsetof(BSMultiTargetTreadTransfController, targetCount) == 0x50, "targetCount offset");
static_assert(offsetof(BSMultiTargetTreadTransfController, extraTargets) == 0x58, "extraTargets offset");
static_assert(offsetof(BSMultiTargetTreadTransfController, extraCount) == 0x60, "extraCount offset");
static_assert(sizeof(BSMultiTargetTreadTransfController) == 0x68, "BSMultiTargetTreadTransfController size");
