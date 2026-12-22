// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatBehavior, CombatBehavior::CreateChildThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorPool, CombatBehaviorTreeItem, CombatBehaviorTreeNode, CombatBehaviorControl, CombatBehaviorChildThread, gCombatBehaviorPool, gCombatBehaviorPoolState, gCurrentCombatBehaviorThread: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern CombatBehaviorPool gCombatBehaviorPool;
extern std::uint32_t gCombatBehaviorPoolState;

class CombatBehaviorTreeItem;

struct CombatBehaviorTreeNode
{
    std::uint8_t unk00[0x18];
    CombatBehaviorTreeItem** children;
};
static_assert(offsetof(CombatBehaviorTreeNode, children) == 0x18, "children offset");

class CombatBehaviorChildThread;

class CombatBehaviorControl
{
public:
    void RegisterThread(CombatBehaviorChildThread* thread);
};

class CombatBehaviorChildThread
{
public:
    CombatBehaviorChildThread(CombatBehaviorControl* controllerArg, CombatBehaviorChildThread* parentArg);

    static void* operator new(std::size_t size)
    {
        if (gCombatBehaviorPoolState != 2)
        {
            gCombatBehaviorPool.InitPool(&gCombatBehaviorPoolState);
        }
        return gCombatBehaviorPool.ReserveBytes(size, 0, false);
    }

    void SetActiveNode(CombatBehaviorTreeItem* item);

    std::uint8_t unk00[0x138];
    CombatBehaviorTreeNode* currentNode;
    CombatBehaviorTreeNode* parentNode;
    std::uint32_t stepIndex;
    std::uint8_t unk14C[0x0C];
    CombatBehaviorControl* controller;
    std::uint8_t unk160[0x38];
};
static_assert(offsetof(CombatBehaviorChildThread, currentNode) == 0x138, "currentNode offset");
static_assert(offsetof(CombatBehaviorChildThread, parentNode) == 0x140, "parentNode offset");
static_assert(offsetof(CombatBehaviorChildThread, stepIndex) == 0x148, "stepIndex offset");
static_assert(offsetof(CombatBehaviorChildThread, controller) == 0x158, "controller offset");
static_assert(sizeof(CombatBehaviorChildThread) == 0x198, "CombatBehaviorChildThread size");

extern __declspec(thread) CombatBehaviorChildThread* gCurrentCombatBehaviorThread;

class CombatBehavior
{
public:
    CombatBehaviorChildThread* CreateChildThread(std::uint32_t childIndex, bool registerThread);
};
