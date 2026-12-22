// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_, Handler_89c2f0, CombatNavmeshSearch_89c2f0, GoalPolicy_89c2f0, SearchPolicy_89c2f0, g_defaultPolicy_89c2f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearch_89c2f0;

class Handler_89c2f0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool Check(CombatNavmeshSearch_89c2f0* a_search);  // 38
};

class CombatNavmeshSearch_89c2f0
{
public:
    CombatNavmeshSearch_89c2f0();           // external: 0x8e1d60
    virtual ~CombatNavmeshSearch_89c2f0();  // external: 0x860940

    std::uint8_t unk08[0x160];   // 08
    Handler_89c2f0* handler168;  // 168
    std::uint8_t unk170[0x70];   // 170
    std::uint32_t field1E0;      // 1E0
    std::uint8_t unk1E4[0x04];   // 1E4
};
static_assert(offsetof(CombatNavmeshSearch_89c2f0, handler168) == 0x168, "handler168 offset");
static_assert(offsetof(CombatNavmeshSearch_89c2f0, field1E0) == 0x1E0, "field1E0 offset");
static_assert(sizeof(CombatNavmeshSearch_89c2f0) == 0x1E8, "CombatNavmeshSearch_89c2f0 size");

struct GoalPolicy_89c2f0
{
    GoalPolicy_89c2f0()
    {
        field10 = 0;
        field18 = 0;
        field20 = 0;
        field28 = 0;
        field30 = 0;
    }

    ~GoalPolicy_89c2f0();                  // external: 0x89c920
    void Init(CombatNavmeshSearch_89c2f0* a_search);  // external: 0x85cce0

    std::uint8_t unk00[0x10];  // 00
    std::uint64_t field10;     // 10
    std::uint32_t field18;     // 18
    std::uint32_t unk1C;       // 1C
    std::uint64_t field20;     // 20
    std::uint64_t field28;     // 28
    std::uint64_t field30;     // 30
};
static_assert(offsetof(GoalPolicy_89c2f0, field10) == 0x10, "field10 offset");
static_assert(offsetof(GoalPolicy_89c2f0, field30) == 0x30, "field30 offset");
static_assert(sizeof(GoalPolicy_89c2f0) == 0x38, "GoalPolicy_89c2f0 size");

extern std::uint32_t g_defaultPolicy_89c2f0;

#pragma pack(push, 4)
struct SearchPolicy_89c2f0
{
    SearchPolicy_89c2f0()
    {
        field00 = 0;
        field08 = false;
        field09 = false;
        field0B = 0;
        field10 = 0;
        field18 = 0;
        field2C = 0;
        field34 = 0;
        field38 = &g_defaultPolicy_89c2f0;
        field48 = 0;
    }

    ~SearchPolicy_89c2f0();                  // external: 0x89c980
    void Init(CombatNavmeshSearch_89c2f0* a_search);  // external: 0x89b040

    std::uint64_t field00;     // 00
    bool field08;              // 08
    bool field09;              // 09
    std::uint8_t unk0A;        // 0A
    std::uint8_t field0B;      // 0B
    std::uint32_t unk0C;       // 0C
    std::uint64_t field10;     // 10
    std::uint64_t field18;     // 18
    std::uint8_t unk20[0x0C];  // 20
    std::uint64_t field2C;     // 2C
    std::uint32_t field34;     // 34
    std::uint32_t* field38;    // 38
    std::uint8_t unk40[0x08];  // 40
    std::uint64_t field48;     // 48
};
#pragma pack(pop)
static_assert(offsetof(SearchPolicy_89c2f0, field0B) == 0x0B, "field0B offset");
static_assert(offsetof(SearchPolicy_89c2f0, field2C) == 0x2C, "field2C offset");
static_assert(offsetof(SearchPolicy_89c2f0, field38) == 0x38, "field38 offset");
static_assert(offsetof(SearchPolicy_89c2f0, field48) == 0x48, "field48 offset");
static_assert(sizeof(SearchPolicy_89c2f0) == 0x50, "SearchPolicy_89c2f0 size");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_
    : public CombatNavmeshSearch_89c2f0
    , public GoalPolicy_89c2f0
    , public SearchPolicy_89c2f0
{
public:
    CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_();  // compared: 0x89c2f0
};
static_assert(sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_) == 0x270, "size");
