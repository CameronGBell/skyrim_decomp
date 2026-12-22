// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_, MemMgr_8d5210, Handler_8d5210, CombatNavmeshSearch_8d5210, GoalPolicy_8d5210, SearchPolicy_8d5210, g_memState_8d5210, g_memMgr_8d5210, InitMem_8d5210, AllocBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_8d5210
{
    void* AllocBlock(std::size_t a_size, std::uint32_t a_align, bool a_flag);  // external: 0xcde250
};

void InitMem_8d5210(MemMgr_8d5210* a_mgr, std::uint32_t* a_state);  // external: 0xcde810

extern std::uint32_t g_memState_8d5210;
extern MemMgr_8d5210 g_memMgr_8d5210;

inline void* AllocMem_8d5210(std::size_t a_size)
{
    if (g_memState_8d5210 != 2) {
        InitMem_8d5210(&g_memMgr_8d5210, &g_memState_8d5210);
    }
    return g_memMgr_8d5210.AllocBlock(a_size, 0, false);
}

class CombatNavmeshSearch_8d5210;

class Handler_8d5210
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool Check(CombatNavmeshSearch_8d5210* a_search);  // 38
};

class CombatNavmeshSearch_8d5210
{
public:
    CombatNavmeshSearch_8d5210(const void* a_arg1, const void* a_arg2);  // external: 0x8e1d60
    virtual ~CombatNavmeshSearch_8d5210();                                // external: 0x860940

    std::uint64_t factoryArg08;  // 08
    std::uint8_t unk10[0x158];   // 10
    Handler_8d5210* handler168;  // 168
    std::uint8_t unk170[0x70];   // 170
    std::uint32_t field1E0;      // 1E0
    std::uint8_t unk1E4[0x04];   // 1E4
};
static_assert(offsetof(CombatNavmeshSearch_8d5210, handler168) == 0x168, "handler168 offset");
static_assert(offsetof(CombatNavmeshSearch_8d5210, field1E0) == 0x1E0, "field1E0 offset");
static_assert(sizeof(CombatNavmeshSearch_8d5210) == 0x1E8, "CombatNavmeshSearch_8d5210 size");

struct SearchPolicy_8d5210
{
    SearchPolicy_8d5210()
        : field00(0)
        , field08(false)
        , field09(false)
        , field0B(0)
    {
    }

    void Init(CombatNavmeshSearch_8d5210* a_search);  // external: 0x8e4420

    std::uint64_t field00;  // 00
    bool field08;           // 08
    bool field09;           // 09
    std::uint8_t unk0A;     // 0A
    std::uint8_t field0B;   // 0B
    std::uint32_t unk0C;    // 0C
};
static_assert(offsetof(SearchPolicy_8d5210, field0B) == 0x0B, "field0B offset");
static_assert(sizeof(SearchPolicy_8d5210) == 0x10, "SearchPolicy_8d5210 size");

struct GoalPolicy_8d5210
{
    GoalPolicy_8d5210()
        : goalField00(0)
    {
    }

    ~GoalPolicy_8d5210();  // external: 0x8d6770

    std::uint64_t goalField00;  // 00
};
static_assert(sizeof(GoalPolicy_8d5210) == 0x08, "GoalPolicy_8d5210 size");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_
    : public CombatNavmeshSearch_8d5210
    , public GoalPolicy_8d5210
    , public SearchPolicy_8d5210
{
public:
    CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_(const void* a_arg1, const void* a_arg2)
        : CombatNavmeshSearch_8d5210(a_arg1, a_arg2)
    {
        if (!handler168->Check(this)) {
            field1E0 = 2;
        }
        SearchPolicy_8d5210::Init(this);
    }

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_8d5210(a_size);
    }

    CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_* Create();  // compared: 0x8d5210
};
static_assert(sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_) == 0x200, "size");
