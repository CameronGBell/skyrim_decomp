// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing; sibling resemblance lines below were added after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (AutoMemContext::AutoMemContext; resemblance only, written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (AutoMemContext::~AutoMemContext; resemblance only, written independently, not opened).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 (AutoMemContext::AutoMemContext; resemblance only, written independently, not opened).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 (AutoMemContext::~AutoMemContext; resemblance only, written independently, not opened).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// MemoryManager, Allocate, unk100: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSBatchRenderer, GeometryGroup, BSRenderPass, AutoMemContext, batchRenderer, passGroupNext, renderPass, renderPassMap, activePassIndexList, currentFirstPass, currentLastPass, groupingAlphasCount, autoClearPasses, geometryGroups, alphaGroup: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// renderMemoryContext, Function155dd70, EnsureInitialized, g_memoryContext, g_memoryManagerState, g_memoryManagerInstance, AddPass, Unk01, passListHead, passListTail, passCount, flags, field18, previous, unk00, unk18, unk1C, unk20, unk27, unk48, unkF8: GUESS(low) STANDIN
// align, alignReq, group, head, maxPass, pass, size, state, technique: GUESS(low) STANDIN; placeholder names
// context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSRenderPass;
struct GeometryGroup;

struct MemoryManager
{
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool alignReq);
};

extern __declspec(thread) std::uint32_t g_memoryContext;
extern std::uint32_t g_memoryManagerState;
extern MemoryManager g_memoryManagerInstance;

class AutoMemContext
{
public:
    // Save the current thread memory context and switch to the given category.
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    // Restore the saved thread memory context on scope exit.
    ~AutoMemContext()
    {
        g_memoryContext = previous;
    }

private:
    std::uint32_t previous;
};

struct BSRenderPass
{
    std::uint8_t unk00[0x18];
    std::uint32_t field18;
    std::uint8_t unk1C[0x14];
    BSRenderPass* passGroupNext;
};

class BSBatchRenderer
{
public:
    explicit BSBatchRenderer(std::uint32_t maxPass);
    virtual ~BSBatchRenderer();
    virtual void Unk01();
    virtual void AddPass(BSRenderPass* pass, std::uint32_t technique);

    // Allocate a BSBatchRenderer instance from the global engine memory manager.
    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerState != 2u) {
            g_memoryManagerInstance.EnsureInitialized(&g_memoryManagerState);
        }
        return g_memoryManagerInstance.Allocate(size, 0u, false);
    }

    std::uint8_t renderPass[0x18];           // 008
    std::uint8_t renderPassMap[0x28];        // 020
    std::uint64_t unk48;                     // 048
    std::uint32_t currentFirstPass;          // 050
    std::uint32_t currentLastPass;           // 054
    std::uint8_t activePassIndexList[0x10];  // 058
    std::uint32_t groupingAlphasCount;       // 068
    bool autoClearPasses;                    // 06C
    GeometryGroup* geometryGroups[16];       // 070
    GeometryGroup* alphaGroup;               // 0F0
    void* unkF8;                             // 0F8
    void* unk100;                            // 100
};
static_assert(sizeof(BSBatchRenderer) == 0x108, "BSBatchRenderer size");

struct GeometryGroup
{
    BSBatchRenderer* batchRenderer;
    BSRenderPass* passListHead;
    BSRenderPass* passListTail;
    std::uint8_t unk18[0x8];
    std::uint32_t unk20;
    std::uint16_t passCount;
    std::uint8_t flags;
    std::uint8_t unk27[1];
};

void Function155dd70(GeometryGroup* group, BSRenderPass* pass, unsigned char flags);
