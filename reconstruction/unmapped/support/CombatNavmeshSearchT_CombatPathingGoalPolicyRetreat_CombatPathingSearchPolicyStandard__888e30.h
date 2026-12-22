// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// RetreatMemManager, RetreatVec3, RetreatGoalStateVTag, RetreatGoalStateVTable, RetreatGoalState, RetreatConfig, RetreatNavmeshSearchBase, RetreatGoalPolicyBase, RetreatSearchPolicyBase, InitRetreatMemMgr, AllocRetreatMem, InitPolicy, InitSearch, g_retreatMemMgr, g_retreatMemMgrState, g_retreatZeroVec, goalState168, status1E0, origin00, radius0C, filter00, flag08, flag09, flag0B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_;
struct RetreatMemManager;

extern RetreatMemManager g_retreatMemMgr;       // 0x369a810
extern std::uint32_t     g_retreatMemMgrState;  // 0x369ac98

void  InitRetreatMemMgr(RetreatMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocRetreatMem(RetreatMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

struct RetreatVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(RetreatVec3) == 0x0C, "RetreatVec3 size");

extern RetreatVec3 g_retreatZeroVec;  // 0x331c458

template <std::size_t N>
struct RetreatGoalStateVTag
{
};

template <std::size_t N>
class RetreatGoalStateVTable : public RetreatGoalStateVTable<N - 1>
{
public:
    virtual void UnkSlot(RetreatGoalStateVTag<N>);
};

template <>
class RetreatGoalStateVTable<0>
{
public:
    virtual ~RetreatGoalStateVTable();  // 00 (slot 0)
};

class RetreatGoalState : public RetreatGoalStateVTable<6>
{
public:
    virtual bool InitSearch(
        CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_* a_search);  // 38 (slot 7)
};

struct RetreatConfig
{
    std::uint64_t goalPolicy00;    // 00
    std::uint64_t searchPolicy08;  // 08
};
static_assert(offsetof(RetreatConfig, searchPolicy08) == 0x08, "searchPolicy08 offset");

class RetreatNavmeshSearchBase
{
public:
    RetreatNavmeshSearchBase(void* a_goalPolicy, void* a_searchPolicy);  // 0x8e1d60
    virtual ~RetreatNavmeshSearchBase();                                 // 0x860940

    std::uint8_t      unk08[0x160];  // 008
    RetreatGoalState* goalState168;  // 168
    std::uint8_t      unk170[0x70];  // 170
    std::uint32_t     status1E0;     // 1E0
    std::uint32_t     unk1E4;        // 1E4
};
static_assert(offsetof(RetreatNavmeshSearchBase, goalState168) == 0x168, "goalState168 offset");
static_assert(offsetof(RetreatNavmeshSearchBase, status1E0) == 0x1E0, "status1E0 offset");
static_assert(sizeof(RetreatNavmeshSearchBase) == 0x1E8, "RetreatNavmeshSearchBase size");

struct RetreatGoalPolicyBase
{
    RetreatGoalPolicyBase()
    {
        origin00.x = g_retreatZeroVec.x;
        origin00.y = g_retreatZeroVec.y;
        origin00.z = g_retreatZeroVec.z;
        radius0C = 0.0f;
    }

    RetreatVec3 origin00;  // 00 (1E8)
    float       radius0C;  // 0C (1F4)
};
static_assert(sizeof(RetreatGoalPolicyBase) == 0x10, "RetreatGoalPolicyBase size");

struct RetreatSearchPolicyBase
{
    RetreatSearchPolicyBase()
    {
        filter00 = nullptr;
        flag08 = 0u;
        flag09 = 0u;
        flag0B = 0u;
    }

    void InitPolicy(RetreatNavmeshSearchBase* a_search);  // 0x8e4420

    void*         filter00;  // 00 (1F8)
    std::uint8_t  flag08;    // 08 (200)
    std::uint8_t  flag09;    // 09 (201)
    std::uint8_t  unk0A;     // 0A (202)
    std::uint8_t  flag0B;    // 0B (203)
    std::uint32_t unk0C;     // 0C (204)
};
static_assert(sizeof(RetreatSearchPolicyBase) == 0x10, "RetreatSearchPolicyBase size");

class CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_
    : public RetreatNavmeshSearchBase
    , public RetreatGoalPolicyBase
    , public RetreatSearchPolicyBase
{
public:
    explicit CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_(
        RetreatConfig* a_config)
        : RetreatNavmeshSearchBase(a_config, &a_config->searchPolicy08)
        , RetreatGoalPolicyBase()
        , RetreatSearchPolicyBase()
    {
        if (!goalState168->InitSearch(this)) {
            status1E0 = 2u;
        }
        InitPolicy(this);
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_retreatMemMgrState != 2u) {
            InitRetreatMemMgr(&g_retreatMemMgr, &g_retreatMemMgrState);
        }
        return AllocRetreatMem(&g_retreatMemMgr, a_size, 0u, false);
    }

    static CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_* Create(
        RetreatConfig* a_config);  // compared: 0x888e30
};
static_assert(sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_) == 0x208,
    "CombatNavmeshSearchT size");
