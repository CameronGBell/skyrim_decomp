// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_, Create: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshSearchMemManager, NavmeshSearchPolicyData, NavmeshPathingContextVTable, NavmeshPathingContext, CombatNavmeshSearchBase, NavmeshGoalPolicyState, NavmeshSearchPolicyState, g_navmeshMemInitState, g_navmeshMemManager, InitNavmeshMemManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NavmeshSearchMemManager
{
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern std::uint32_t g_navmeshMemInitState;
extern NavmeshSearchMemManager g_navmeshMemManager;
void InitNavmeshMemManager(NavmeshSearchMemManager* a_mgr, std::uint32_t* a_state);

struct NavmeshSearchPolicyData
{
    std::uint8_t unk00[0x08];
    std::uint8_t searchPolicy08[0x08];
};

static_assert(offsetof(NavmeshSearchPolicyData, searchPolicy08) == 0x08, "layout");

class CombatNavmeshSearchBase;
struct NavmeshPathingContext;

struct NavmeshPathingContextVTable
{
    std::uint8_t unk00[0x38];
    bool (*initSearch38)(NavmeshPathingContext*, CombatNavmeshSearchBase*);
};

static_assert(offsetof(NavmeshPathingContextVTable, initSearch38) == 0x38, "layout");

struct NavmeshPathingContext
{
    const NavmeshPathingContextVTable* vtable00;
};

class CombatNavmeshSearchBase
{
public:
    std::uint8_t unk08[0x160];
    NavmeshPathingContext* pathingContext168;
    std::uint8_t unk170[0x70];
    std::uint32_t status1E0;
    std::uint32_t unk1E4;

    CombatNavmeshSearchBase(NavmeshSearchPolicyData* a_goalPolicy, void* a_searchPolicy);
    virtual ~CombatNavmeshSearchBase();
};

static_assert(offsetof(CombatNavmeshSearchBase, pathingContext168) == 0x168, "layout");
static_assert(offsetof(CombatNavmeshSearchBase, status1E0) == 0x1E0, "layout");
static_assert(sizeof(CombatNavmeshSearchBase) == 0x1E8, "layout");

struct NavmeshGoalPolicyState
{
    std::uint8_t unk00[0x10];
    std::uint64_t field10;
    std::uint32_t field18;
    std::uint32_t unk1C;
    std::uint64_t field20;
    std::uint64_t field28;

    NavmeshGoalPolicyState()
        : field10(0u)
        , field18(0u)
        , field20(0u)
        , field28(0u)
    {
    }

    ~NavmeshGoalPolicyState();

    void InitGoal(CombatNavmeshSearchBase* a_owner);
};

static_assert(offsetof(NavmeshGoalPolicyState, field10) == 0x10, "layout");
static_assert(offsetof(NavmeshGoalPolicyState, field18) == 0x18, "layout");
static_assert(offsetof(NavmeshGoalPolicyState, field20) == 0x20, "layout");
static_assert(offsetof(NavmeshGoalPolicyState, field28) == 0x28, "layout");
static_assert(sizeof(NavmeshGoalPolicyState) == 0x30, "layout");

struct NavmeshSearchPolicyState
{
    std::uint64_t field00;
    std::uint16_t field08;
    std::uint8_t unk0A;
    std::uint8_t field0B;
    std::uint32_t unk0C;

    NavmeshSearchPolicyState()
        : field00(0u)
        , field08(0u)
        , field0B(0u)
    {
    }

    void InitSearchPolicy(CombatNavmeshSearchBase* a_owner);
};

static_assert(offsetof(NavmeshSearchPolicyState, field00) == 0x00, "layout");
static_assert(offsetof(NavmeshSearchPolicyState, field08) == 0x08, "layout");
static_assert(offsetof(NavmeshSearchPolicyState, field0B) == 0x0B, "layout");
static_assert(sizeof(NavmeshSearchPolicyState) == 0x10, "layout");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_
    : public CombatNavmeshSearchBase
    , public NavmeshGoalPolicyState
    , public NavmeshSearchPolicyState
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_navmeshMemInitState != 2u) {
            InitNavmeshMemManager(&g_navmeshMemManager, &g_navmeshMemInitState);
        }
        return g_navmeshMemManager.AcquireBlock(a_size, 0u, false);
    }

    explicit CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_(
        NavmeshSearchPolicyData* a_policy)
        : CombatNavmeshSearchBase(a_policy, a_policy->searchPolicy08)
        , NavmeshGoalPolicyState()
        , NavmeshSearchPolicyState()
    {
        if (!pathingContext168->vtable00->initSearch38(pathingContext168, this)) {
            status1E0 = 2u;
        }
        InitGoal(this);
        InitSearchPolicy(this);
    }

    static CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_* Create(
        NavmeshSearchPolicyData* a_policy);
};

static_assert(sizeof(
    CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_) == 0x228, "layout");
