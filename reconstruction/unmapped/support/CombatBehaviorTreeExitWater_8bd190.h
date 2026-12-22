// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeExitWater: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeExitWater::CreateTree, ExitWaterMemManager, ExitWaterNodeBase, ExitWaterLeafNode, ExitWaterArrayAlloc, ExitWaterArrayBase, ExitWaterNodeBuilder, g_exitWaterMemMgr, g_exitWaterMemMgrState, g_exitWaterNodeName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExitWaterMemManager;

extern ExitWaterMemManager g_exitWaterMemMgr;       // 0x369a810
extern std::uint32_t       g_exitWaterMemMgrState;  // 0x369ac98
extern const char          g_exitWaterNodeName[];   // 0x1963968

void  InitExitWaterMemManager(ExitWaterMemManager* a_mgr, std::uint32_t* a_state);                  // 0xcde810
void* AllocExitWaterMem(ExitWaterMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

class ExitWaterNodeBase
{
public:
    ExitWaterNodeBase();  // 0x8752f0
    virtual ~ExitWaterNodeBase();

    static void* operator new(std::size_t a_size)
    {
        if (g_exitWaterMemMgrState != 2u) {
            InitExitWaterMemManager(&g_exitWaterMemMgr, &g_exitWaterMemMgrState);
        }
        return AllocExitWaterMem(&g_exitWaterMemMgr, a_size, 0u, false);
    }

    const char*        name;        // 08
    ExitWaterNodeBase* parent;      // 10
    ExitWaterNodeBase** children;   // 18
    std::uint32_t      childCount;  // 20
    std::uint32_t      unk24;       // 24
};
static_assert(sizeof(ExitWaterNodeBase) == 0x28, "ExitWaterNodeBase size");

class ExitWaterLeafNode : public ExitWaterNodeBase
{
public:
    virtual ~ExitWaterLeafNode();
};
static_assert(sizeof(ExitWaterLeafNode) == 0x28, "ExitWaterLeafNode size");

struct ExitWaterArrayAlloc
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C

    ~ExitWaterArrayAlloc();  // 0xce0f30
    void FreeBuffer();       // 0xce0ed0
};
static_assert(sizeof(ExitWaterArrayAlloc) == 0x10, "ExitWaterArrayAlloc size");

struct ExitWaterArrayBase
{
    std::uint32_t size;  // 00

    ~ExitWaterArrayBase();  // 0xce0ca0
};

struct ExitWaterNodeBuilder
{
    ExitWaterArrayAlloc alloc;  // 00
    ExitWaterArrayBase  base;   // 10

    ExitWaterNodeBuilder(const char* a_name, ExitWaterNodeBase* a_node);  // 0x874040
    ~ExitWaterNodeBuilder()
    {
        if (alloc.data != nullptr) {
            alloc.FreeBuffer();
            base.size = 0u;
        }
    }

    ExitWaterNodeBase* Build();  // 0x873f10
};

class CombatBehaviorTreeExitWater
{
public:
    void CreateTree();                             // compared: 0x8bd190
    void SetRootNode(ExitWaterNodeBase* a_root);   // 0x8741b0
};
