// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_, Create: CRASHLOGGER_PDB(59818@2026.10.24)
// ExitWaterMemManager, ExitWaterVec3, ExitWaterGoalStateVTag, ExitWaterGoalStateVTable, ExitWaterGoalState, ExitWaterConfig, ExitWaterNavmeshSearchBase, ExitWaterGoalPolicyBase, ExitWaterSearchPolicyBase, InitExitWaterMemMgr, AllocExitWaterMem, g_exitWaterMemMgr, g_exitWaterMemMgrState, g_exitWaterZeroVec: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_;
struct ExitWaterMemManager;

extern ExitWaterMemManager g_exitWaterMemMgr;
extern std::uint32_t g_exitWaterMemMgrState;

void InitExitWaterMemMgr(ExitWaterMemManager* a_mgr, std::uint32_t* a_state);
void* AllocExitWaterMem(ExitWaterMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct ExitWaterVec3
{
    float x;
    float y;
    float z;
};

static_assert(sizeof(ExitWaterVec3) == 0x0C, "layout");

extern ExitWaterVec3 g_exitWaterZeroVec;

template <std::size_t N>
struct ExitWaterGoalStateVTag
{
};

template <std::size_t N>
class ExitWaterGoalStateVTable : public ExitWaterGoalStateVTable<N - 1>
{
public:
    virtual void UnkSlot(ExitWaterGoalStateVTag<N>);
};

template <>
class ExitWaterGoalStateVTable<0>
{
public:
    virtual ~ExitWaterGoalStateVTable();
};

class ExitWaterGoalState : public ExitWaterGoalStateVTable<6>
{
public:
    virtual bool InitSearch(
        CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_* a_search);
};

struct ExitWaterConfig
{
    std::uint64_t goalPolicy00;
    std::uint64_t searchPolicy08;
};

static_assert(offsetof(ExitWaterConfig, searchPolicy08) == 0x08, "layout");

class ExitWaterNavmeshSearchBase
{
public:
    ExitWaterNavmeshSearchBase(void* a_goalPolicy, void* a_searchPolicy);
    virtual ~ExitWaterNavmeshSearchBase();

    std::uint8_t unk08[0x160];
    ExitWaterGoalState* goalState168;
    std::uint8_t unk170[0x70];
    std::uint32_t status1E0;
    std::uint32_t unk1E4;
};

static_assert(offsetof(ExitWaterNavmeshSearchBase, goalState168) == 0x168, "layout");
static_assert(offsetof(ExitWaterNavmeshSearchBase, status1E0) == 0x1E0, "layout");
static_assert(sizeof(ExitWaterNavmeshSearchBase) == 0x1E8, "layout");

struct ExitWaterGoalPolicyBase
{
    ExitWaterGoalPolicyBase()
    {
        search00 = nullptr;
        origin08.x = g_exitWaterZeroVec.x;
        origin08.y = g_exitWaterZeroVec.y;
        origin08.z = g_exitWaterZeroVec.z;
    }

    void* search00;
    ExitWaterVec3 origin08;
    std::uint32_t unk14;
};

static_assert(offsetof(ExitWaterGoalPolicyBase, origin08) == 0x08, "layout");
static_assert(sizeof(ExitWaterGoalPolicyBase) == 0x18, "layout");

struct ExitWaterSearchPolicyBase
{
    ExitWaterSearchPolicyBase()
    {
        filter00 = nullptr;
        flag08 = 0u;
        flag09 = 0u;
        flag0B = 0u;
    }

    void InitPolicy(ExitWaterNavmeshSearchBase* a_search);

    void* filter00;
    std::uint8_t flag08;
    std::uint8_t flag09;
    std::uint8_t unk0A;
    std::uint8_t flag0B;
    std::uint32_t unk0C;
};

static_assert(sizeof(ExitWaterSearchPolicyBase) == 0x10, "layout");

class CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_
    : public ExitWaterNavmeshSearchBase
    , public ExitWaterGoalPolicyBase
    , public ExitWaterSearchPolicyBase
{
public:
    explicit CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_(
        ExitWaterConfig* a_config)
        : ExitWaterNavmeshSearchBase(a_config, &a_config->searchPolicy08)
        , ExitWaterGoalPolicyBase()
        , ExitWaterSearchPolicyBase()
    {
        if (!goalState168->InitSearch(this)) {
            status1E0 = 2u;
        }
        search00 = this;
        InitPolicy(this);
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_exitWaterMemMgrState != 2u) {
            InitExitWaterMemMgr(&g_exitWaterMemMgr, &g_exitWaterMemMgrState);
        }
        return AllocExitWaterMem(&g_exitWaterMemMgr, a_size, 0u, false);
    }

    static CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_* Create(
        ExitWaterConfig* a_config);
};

static_assert(
    sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_) == 0x210,
    "layout");
