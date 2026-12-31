// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the merged twin; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x8ce290
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearch, CombatNavmeshSearchT, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatNavmeshSearchT::CombatNavmeshSearchT: CRASHLOGGER_PDB(59818@2026.10.24); it hands both parameters to its base
// CombatNavmeshSearch::unk08, CombatNavmeshSearch::unk160, CombatNavmeshSearch::context, CombatNavmeshSearch::unk170, CombatNavmeshSearch::field1E0, CombatNavmeshSearch::unk1E4, a_goal, a_policy, a_search: GUESS(low)
// SearchContext_8c1670, SearchContext_8c1670::Slot00 to SearchContext_8c1670::Slot06, SearchContext_8c1670::Check: GUESS(low) STANDIN
// SearchOwner_8c1670, SearchOwner_8c1670::unk00, SearchOwner_8c1670::settings, SearchSettings_8c1670, SearchSettings_8c1670::unk00, SearchSettings_8c1670::flagA9: GUESS(low) STANDIN
// CombatPathingGoalPolicyReturnToCombatArea::Init, CombatPathingGoalPolicyReturnToCombatArea::Function8e3eb0, CombatPathingSearchPolicyStandard::Function8e4420: GUESS(low)
// unk00, unk08, unk0A, unk0B, unk0C, unk10, unk18, unk1C, unk20, unk28, unk30, unk34: GUESS(low); policy members by offset
#pragma once

#include <cstddef>
#include <cstdint>

class CombatNavmeshSearch;

class SearchContext_8c1670
{
public:
    virtual void Slot00();                              // 00
    virtual void Slot01();                              // 01
    virtual void Slot02();                              // 02
    virtual void Slot03();                              // 03
    virtual void Slot04();                              // 04
    virtual void Slot05();                              // 05
    virtual void Slot06();                              // 06
    virtual bool Check(CombatNavmeshSearch* a_search);  // 07
};

struct SearchSettings_8c1670
{
    std::uint8_t unk00[0xA9];  // 00
    bool         flagA9;       // A9
};
static_assert(offsetof(SearchSettings_8c1670, flagA9) == 0xA9, "SearchSettings_8c1670::flagA9 offset");

struct SearchOwner_8c1670
{
    std::uint8_t           unk00[0x10];  // 00
    SearchSettings_8c1670* settings;     // 10
};
static_assert(offsetof(SearchOwner_8c1670, settings) == 0x10, "SearchOwner_8c1670::settings offset");

class CombatNavmeshSearch
{
public:
    CombatNavmeshSearch(const void* a_goal, const void* a_policy);  // callee at 0x8e1d60
    virtual ~CombatNavmeshSearch();                                 // unwind callee at 0x860940

    std::uint8_t          unk08[0x158];  // 008
    SearchOwner_8c1670*   unk160;        // 160
    SearchContext_8c1670* context;       // 168
    std::uint8_t          unk170[0x70];  // 170
    std::uint32_t         field1E0;      // 1E0
    std::uint32_t         unk1E4;        // 1E4
};
static_assert(offsetof(CombatNavmeshSearch, unk160) == 0x160, "CombatNavmeshSearch::unk160 offset");
static_assert(offsetof(CombatNavmeshSearch, field1E0) == 0x1E0, "CombatNavmeshSearch::field1E0 offset");
static_assert(sizeof(CombatNavmeshSearch) == 0x1E8, "CombatNavmeshSearch size");

class CombatPathingGoalPolicyReturnToCombatArea
{
public:
    CombatPathingGoalPolicyReturnToCombatArea() : unk10(0), unk18(0), unk20(0), unk28(0), unk30(0) {}
    ~CombatPathingGoalPolicyReturnToCombatArea();  // unwind callee at 0x8c1910

    void Function8e3eb0(CombatNavmeshSearch* a_search);  // callee at 0x8e3eb0

    // Takes the goal from the search and marks its settings.
    void Init(CombatNavmeshSearch* a_search)
    {
        Function8e3eb0(a_search);
        a_search->unk160->settings->flagA9 = true;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};
static_assert(sizeof(CombatPathingGoalPolicyReturnToCombatArea) == 0x38, "CombatPathingGoalPolicyReturnToCombatArea size");

class CombatPathingSearchPolicyStandard
{
public:
    CombatPathingSearchPolicyStandard() : unk00(0), unk08(0), unk0B(0) {}

    void Function8e4420(CombatNavmeshSearch* a_search);  // callee at 0x8e4420

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t  unk0A;  // 0A
    std::uint8_t  unk0B;  // 0B
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(CombatPathingSearchPolicyStandard, unk0B) == 0xB, "CombatPathingSearchPolicyStandard::unk0B offset");

template <class, class>
class CombatNavmeshSearchT;

template <>
class CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard> :
    public CombatNavmeshSearch,
    public CombatPathingGoalPolicyReturnToCombatArea,
    public CombatPathingSearchPolicyStandard
{
public:
    CombatNavmeshSearchT(const void* a_goal, const void* a_policy);  // compared: 0x8c1670
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>) == 0x230, "CombatNavmeshSearchT size");
