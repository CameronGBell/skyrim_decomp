// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestMultiGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// g_multiGoalMemInit, MultiGoalMemManager, g_multiGoalMemManager, Init, AcquireBlock, GetSingleton, CombatPathingRequestCore, CombatPathingRequestBase, MultiGoalStorage, MultiGoalCount, MultiGoalArray, MultiGoalArray2, Create, unk08, unk100, unk104, maxDistance, unk10C, unk110, unk114, count, unk04, primaryGoals, secondaryGoals, activeGoalIndex, unk14C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_multiGoalMemInit;

struct MultiGoalMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static MultiGoalMemManager* GetSingleton()
    {
        if (g_multiGoalMemInit != 2) {
            g_multiGoalMemManager.Init(&g_multiGoalMemInit);
        }
        return &g_multiGoalMemManager;
    }

    static MultiGoalMemManager g_multiGoalMemManager;
};

class CombatPathingRequestCore
{
public:
    CombatPathingRequestCore();
    virtual ~CombatPathingRequestCore() = default;

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(CombatPathingRequestCore) == 0x100, "CombatPathingRequestCore size");

class CombatPathingRequestBase : public CombatPathingRequestCore
{
public:
    CombatPathingRequestBase()
        : unk100(0)
        , unk104(0)
        , maxDistance(3.4028234663852886e+38f)
        , unk110(0)
        , unk114(0)
    {
    }

    ~CombatPathingRequestBase() override;

    std::uint32_t unk100;  // 100
    std::uint32_t unk104;  // 104
    float maxDistance;     // 108
    std::uint32_t unk10C;  // 10C
    std::uint32_t unk110;  // 110
    std::uint32_t unk114;  // 114
};
static_assert(offsetof(CombatPathingRequestBase, maxDistance) == 0x108, "CombatPathingRequestBase::maxDistance offset");
static_assert(sizeof(CombatPathingRequestBase) == 0x118, "CombatPathingRequestBase size");

class MultiGoalStorage
{
public:
    MultiGoalStorage();
    ~MultiGoalStorage();

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(MultiGoalStorage) == 0x10, "MultiGoalStorage size");

class MultiGoalCount
{
public:
    MultiGoalCount();

    std::uint32_t count;   // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(MultiGoalCount) == 0x08, "MultiGoalCount size");

class MultiGoalArray : public MultiGoalStorage, public MultiGoalCount
{
public:
    ~MultiGoalArray();
};
static_assert(sizeof(MultiGoalArray) == 0x18, "MultiGoalArray size");

class MultiGoalArray2 : public MultiGoalStorage, public MultiGoalCount
{
};
static_assert(sizeof(MultiGoalArray2) == 0x18, "MultiGoalArray2 size");

class CombatPathingRequestMultiGoal : public CombatPathingRequestBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MultiGoalMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    CombatPathingRequestMultiGoal()
        : activeGoalIndex(-1)
    {
    }

    CombatPathingRequestMultiGoal* Create();  // compared: 0x8e4980

    MultiGoalArray primaryGoals;     // 118
    MultiGoalArray2 secondaryGoals;  // 130
    std::int32_t activeGoalIndex;    // 148
    std::uint32_t unk14C;            // 14C
};
static_assert(offsetof(CombatPathingRequestMultiGoal, primaryGoals) == 0x118, "primaryGoals offset");
static_assert(offsetof(CombatPathingRequestMultiGoal, secondaryGoals) == 0x130, "secondaryGoals offset");
static_assert(offsetof(CombatPathingRequestMultiGoal, activeGoalIndex) == 0x148, "activeGoalIndex offset");
static_assert(sizeof(CombatPathingRequestMultiGoal) == 0x150, "CombatPathingRequestMultiGoal size");
