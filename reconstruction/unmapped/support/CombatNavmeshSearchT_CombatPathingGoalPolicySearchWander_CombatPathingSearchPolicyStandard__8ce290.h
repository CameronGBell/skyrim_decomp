// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_, CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Context8ce290, SearchBase8ce290, GoalPolicy8ce290, SearchPolicy8ce290: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Context8ce290
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Check(void* a_search);  // slot 7 (+0x38)
};

class SearchBase8ce290
{
public:
    SearchBase8ce290();
    virtual ~SearchBase8ce290();

    std::uint8_t unk08[0x160];  // +0x008
    Context8ce290* context;     // +0x168
    std::uint8_t unk170[0x70];  // +0x170
    std::uint32_t field1E0;     // +0x1E0
    std::uint8_t unk1E4[0x4];   // +0x1E4
};
static_assert(offsetof(SearchBase8ce290, context) == 0x168, "SearchBase8ce290::context offset mismatch");
static_assert(offsetof(SearchBase8ce290, field1E0) == 0x1E0, "SearchBase8ce290::field1E0 offset mismatch");
static_assert(sizeof(SearchBase8ce290) == 0x1E8, "SearchBase8ce290 size mismatch");

struct GoalPolicy8ce290
{
    GoalPolicy8ce290()
        : field00(0),
          field08(0),
          field10(0),
          field18(0),
          field20(0)
    {
    }
    ~GoalPolicy8ce290();

    void Init(void* a_search);

    std::uint32_t field00;     // +0x00
    std::uint64_t field08;     // +0x08
    std::uint64_t field10;     // +0x10
    std::uint32_t field18;     // +0x18
    std::uint64_t field20;     // +0x20
    std::uint8_t unk28[0x10];  // +0x28
};
static_assert(sizeof(GoalPolicy8ce290) == 0x38, "GoalPolicy8ce290 size mismatch");

struct SearchPolicy8ce290
{
    SearchPolicy8ce290()
        : field00(0),
          field08(0),
          field0B(0)
    {
    }

    void Init(void* a_search);

    std::uint64_t field00;     // +0x00
    std::uint16_t field08;     // +0x08
    std::uint8_t unk0A;        // +0x0A
    std::uint8_t field0B;      // +0x0B
};
static_assert(offsetof(SearchPolicy8ce290, field08) == 0x08, "SearchPolicy8ce290::field08 offset mismatch");
static_assert(offsetof(SearchPolicy8ce290, field0B) == 0x0B, "SearchPolicy8ce290::field0B offset mismatch");

class CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_ : public SearchBase8ce290, public GoalPolicy8ce290, public SearchPolicy8ce290
{
public:
    CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_();  // compared: 0x8ce290
};
