// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_, CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// FlankMemManager, FlankGoalStateVTag, FlankGoalStateVTable, FlankGoalState, FlankConfig, FlankNavmeshSearchBase, FlankGoalPolicyBase, FlankSearchPolicyBase, InitFlankMemMgr, AllocFlankMem, InitSearch, InitGoalPolicy, InitSearchPolicy, g_flankMemMgr, g_flankMemMgrState, g_flankSentinel, goalState168, status1E0, ptr10, count18, ptr20, ptr28, ptr30, filter00, flag08, flag09, flag0B, vec2C, sentinel38, ptr48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_;
struct FlankMemManager;

extern FlankMemManager g_flankMemMgr;       // 0x369a810
extern std::uint32_t   g_flankMemMgrState;  // 0x369ac98
extern std::uint32_t   g_flankSentinel;     // 0x20b9ea4

void  InitFlankMemMgr(FlankMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocFlankMem(FlankMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

template <std::size_t N>
struct FlankGoalStateVTag
{
};

template <std::size_t N>
class FlankGoalStateVTable : public FlankGoalStateVTable<N - 1>
{
public:
    virtual void UnkSlot(FlankGoalStateVTag<N>);
};

template <>
class FlankGoalStateVTable<0>
{
public:
    virtual ~FlankGoalStateVTable();  // 00 (slot 0)
};

class FlankGoalState : public FlankGoalStateVTable<6>
{
public:
    virtual bool InitSearch(
        CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_* a_search);  // 38 (slot 7)
};

struct FlankConfig
{
    std::uint64_t goalPolicy00;    // 00
    std::uint64_t searchPolicy08;  // 08
};
static_assert(offsetof(FlankConfig, searchPolicy08) == 0x08, "searchPolicy08 offset");

class FlankNavmeshSearchBase
{
public:
    FlankNavmeshSearchBase(void* a_goalPolicy, void* a_searchPolicy);  // 0x8e1d60
    virtual ~FlankNavmeshSearchBase();                                 // 0x860940

    std::uint8_t    unk08[0x160];  // 008
    FlankGoalState* goalState168;  // 168
    std::uint8_t    unk170[0x70];  // 170
    std::uint32_t   status1E0;     // 1E0
    std::uint32_t   unk1E4;        // 1E4
};
static_assert(offsetof(FlankNavmeshSearchBase, goalState168) == 0x168, "goalState168 offset");
static_assert(offsetof(FlankNavmeshSearchBase, status1E0) == 0x1E0, "status1E0 offset");
static_assert(sizeof(FlankNavmeshSearchBase) == 0x1E8, "FlankNavmeshSearchBase size");

struct FlankGoalPolicyBase
{
    FlankGoalPolicyBase()
        : ptr10(nullptr)
        , count18(0u)
        , ptr20(nullptr)
        , ptr28(nullptr)
        , ptr30(nullptr)
    {
    }

    ~FlankGoalPolicyBase();  // 0x89c920

    void InitGoalPolicy(FlankNavmeshSearchBase* a_search);  // 0x85cce0

    std::uint8_t  unk00[0x10];  // 00 (1E8)
    void*         ptr10;        // 10 (1F8)
    std::uint32_t count18;      // 18 (200)
    std::uint32_t unk1C;        // 1C (204)
    void*         ptr20;        // 20 (208)
    void*         ptr28;        // 28 (210)
    void*         ptr30;        // 30 (218)
};
static_assert(offsetof(FlankGoalPolicyBase, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(FlankGoalPolicyBase, count18) == 0x18, "count18 offset");
static_assert(offsetof(FlankGoalPolicyBase, ptr20) == 0x20, "ptr20 offset");
static_assert(offsetof(FlankGoalPolicyBase, ptr30) == 0x30, "ptr30 offset");
static_assert(sizeof(FlankGoalPolicyBase) == 0x38, "FlankGoalPolicyBase size");

struct FlankSearchPolicyBase
{
    FlankSearchPolicyBase()
        : filter00(nullptr)
        , flag08(0u)
        , flag09(0u)
        , flag0B(0u)
        , ptr10(nullptr)
        , ptr18(nullptr)
        , vec2C{ 0u, 0u, 0u }
        , sentinel38(&g_flankSentinel)
        , ptr48(nullptr)
    {
    }

    ~FlankSearchPolicyBase();  // 0x89c980

    void InitSearchPolicy(FlankNavmeshSearchBase* a_search);  // 0x89b040

    void*          filter00;    // 00 (220)
    std::uint8_t   flag08;      // 08 (228)
    std::uint8_t   flag09;      // 09 (229)
    std::uint8_t   unk0A;       // 0A (22A)
    std::uint8_t   flag0B;      // 0B (22B)
    std::uint32_t  unk0C;       // 0C (22C)
    void*          ptr10;       // 10 (230)
    void*          ptr18;       // 18 (238)
    std::uint8_t   unk20[0x0C]; // 20 (240)
    std::uint32_t  vec2C[3];    // 2C (24C)
    std::uint32_t* sentinel38;  // 38 (258)
    std::uint64_t  unk40;       // 40 (260)
    void*          ptr48;       // 48 (268)
    std::uint64_t  unk50;       // 50 (270)
};
static_assert(offsetof(FlankSearchPolicyBase, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(FlankSearchPolicyBase, vec2C) == 0x2C, "vec2C offset");
static_assert(offsetof(FlankSearchPolicyBase, sentinel38) == 0x38, "sentinel38 offset");
static_assert(offsetof(FlankSearchPolicyBase, ptr48) == 0x48, "ptr48 offset");
static_assert(sizeof(FlankSearchPolicyBase) == 0x58, "FlankSearchPolicyBase size");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_
    : public FlankNavmeshSearchBase
    , public FlankGoalPolicyBase
    , public FlankSearchPolicyBase
{
public:
    explicit CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_(
        FlankConfig* a_config)
        : FlankNavmeshSearchBase(a_config, &a_config->searchPolicy08)
        , FlankGoalPolicyBase()
        , FlankSearchPolicyBase()
    {
        if (!goalState168->InitSearch(this)) {
            status1E0 = 2u;
        }
        InitGoalPolicy(this);
        InitSearchPolicy(this);
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_flankMemMgrState != 2u) {
            InitFlankMemMgr(&g_flankMemMgr, &g_flankMemMgrState);
        }
        return AllocFlankMem(&g_flankMemMgr, a_size, 0u, false);
    }

    static CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_* Create(
        FlankConfig* a_config);  // compared: 0x894920
};
static_assert(sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_) == 0x278,
    "CombatNavmeshSearchT_Flank size");
