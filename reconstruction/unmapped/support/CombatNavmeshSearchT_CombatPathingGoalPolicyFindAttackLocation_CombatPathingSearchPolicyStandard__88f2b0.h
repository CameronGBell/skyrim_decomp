// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_, CombatNavmeshSearchCreateParams, CombatNavmeshSearchController, FindAttackNavmeshSearchBase, CombatNavmeshSearchPolicyHolder, CombatNavmeshSearchGoalState, CombatNavmeshSearchPolicyStandard, CombatNavmeshSearchVec3, CombatNavmeshSearchPool, gCombatNavmeshPool, gCombatNavmeshPoolInitState, InitCombatNavmeshPool, AllocateCombatNavmeshPool: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FindAttackNavmeshSearchBase;
class CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_;

struct CombatNavmeshSearchCreateParams
{
    std::uint8_t unk00[0x08];
    std::uint8_t targetData08[0x08];
};
static_assert(offsetof(CombatNavmeshSearchCreateParams, targetData08) == 0x08, "targetData08 offset");

struct CombatNavmeshSearchPool
{
    std::uint8_t unk00[0x08];
};

extern CombatNavmeshSearchPool gCombatNavmeshPool;
extern std::uint32_t gCombatNavmeshPoolInitState;

void InitCombatNavmeshPool(CombatNavmeshSearchPool* pool, std::uint32_t* initState);
void* AllocateCombatNavmeshPool(CombatNavmeshSearchPool* pool, std::size_t size, std::uint32_t align, std::uint32_t flags);

class CombatNavmeshSearchController
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual bool VFunc07(FindAttackNavmeshSearchBase* search);
};

struct CombatNavmeshSearchVec3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(CombatNavmeshSearchVec3) == 0x0C, "CombatNavmeshSearchVec3 size");

struct CombatNavmeshSearchGoalState
{
    CombatNavmeshSearchGoalState()
        : owner00(nullptr)
        , flags08(0)
        , flag0B(0)
    {
    }
    void RegisterSearch(FindAttackNavmeshSearchBase* search);

    void* owner00;
    std::uint16_t flags08;
    std::uint8_t unk0A;
    std::uint8_t flag0B;
    std::uint8_t unk0C[0x04];
};
static_assert(sizeof(CombatNavmeshSearchGoalState) == 0x10, "CombatNavmeshSearchGoalState size");
static_assert(offsetof(CombatNavmeshSearchGoalState, owner00) == 0x00, "owner00 offset");
static_assert(offsetof(CombatNavmeshSearchGoalState, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(CombatNavmeshSearchGoalState, flag0B) == 0x0B, "flag0B offset");

class CombatNavmeshSearchPolicyStandard
{
public:
    CombatNavmeshSearchPolicyStandard()
        : field10(nullptr)
    {
    }

    virtual ~CombatNavmeshSearchPolicyStandard();

    std::uint8_t unk08[0x08];
    void* field10;
    std::uint8_t unk18[0x08];
    CombatNavmeshSearchGoalState goalState20;
};
static_assert(sizeof(CombatNavmeshSearchPolicyStandard) == 0x30, "CombatNavmeshSearchPolicyStandard size");
static_assert(offsetof(CombatNavmeshSearchPolicyStandard, field10) == 0x10, "field10 offset");
static_assert(offsetof(CombatNavmeshSearchPolicyStandard, goalState20) == 0x20, "goalState20 offset");

class FindAttackNavmeshSearchBase
{
public:
    FindAttackNavmeshSearchBase(const CombatNavmeshSearchCreateParams* params, const void* targetData);
    virtual ~FindAttackNavmeshSearchBase();

    std::uint8_t unk08[0x160];
    CombatNavmeshSearchController* controller168;
    std::uint8_t unk170[0x70];
    std::uint32_t state1E0;
    std::uint8_t unk1E4[0x04];
};
static_assert(sizeof(FindAttackNavmeshSearchBase) == 0x1E8, "FindAttackNavmeshSearchBase size");
static_assert(offsetof(FindAttackNavmeshSearchBase, controller168) == 0x168, "controller168 offset");
static_assert(offsetof(FindAttackNavmeshSearchBase, state1E0) == 0x1E0, "state1E0 offset");

struct CombatNavmeshSearchPolicyHolder
{
    CombatNavmeshSearchPolicyHolder()
        : field00(0)
        , field08(0)
        , field10(0)
        , vec24{0.0f, 0.0f, 0.0f}
        , policy30()
    {
    }

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t field10;
    std::uint8_t unk14[0x10];
    CombatNavmeshSearchVec3 vec24;
    CombatNavmeshSearchPolicyStandard policy30;
};
static_assert(sizeof(CombatNavmeshSearchPolicyHolder) == 0x60, "CombatNavmeshSearchPolicyHolder size");
static_assert(offsetof(CombatNavmeshSearchPolicyHolder, field00) == 0x00, "field00 offset");
static_assert(offsetof(CombatNavmeshSearchPolicyHolder, field08) == 0x08, "field08 offset");
static_assert(offsetof(CombatNavmeshSearchPolicyHolder, field10) == 0x10, "field10 offset");
static_assert(offsetof(CombatNavmeshSearchPolicyHolder, vec24) == 0x24, "vec24 offset");
static_assert(offsetof(CombatNavmeshSearchPolicyHolder, policy30) == 0x30, "policy30 offset");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_
    : public FindAttackNavmeshSearchBase
    , public CombatNavmeshSearchPolicyHolder
{
public:
    static void* operator new(std::size_t size)
    {
        if (gCombatNavmeshPoolInitState != 2)
        {
            InitCombatNavmeshPool(&gCombatNavmeshPool, &gCombatNavmeshPoolInitState);
        }
        return AllocateCombatNavmeshPool(&gCombatNavmeshPool, size, 0, 0);
    }

    explicit CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_(
        const CombatNavmeshSearchCreateParams* params)
        : FindAttackNavmeshSearchBase(params, &params->targetData08)
        , CombatNavmeshSearchPolicyHolder()
    {
        FindAttackNavmeshSearchBase* self = this;
        CombatNavmeshSearchGoalState* state = &policy30.goalState20;
        if (!controller168->VFunc07(self))
        {
            state1E0 = 2;
        }
        state->RegisterSearch(self);
    }

    ~CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_() override;

    static CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_* Create(
        const CombatNavmeshSearchCreateParams* params);
};
static_assert(
    sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard_) == 0x248,
    "CombatNavmeshSearchT_... size");
