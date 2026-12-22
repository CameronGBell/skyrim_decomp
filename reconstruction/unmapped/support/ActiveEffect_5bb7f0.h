// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect, ActiveEffect::ApplyVisuals: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectMemManager, ActiveEffectMemContextScope, ActiveEffectVisualNode,
// ActiveEffectVisualList, ActiveEffectTargetPart, g_activeEffectMemContext,
// g_activeEffectMemManager, g_activeEffectMemInitState, Initialize,
// AcquireBlock, ClearNode, ApplyVisualsToList, savedContext, item, next,
// unk00, targetPart08, unk10, visualList60, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_activeEffectMemContext;

struct ActiveEffectMemManager
{
    void Initialize(std::uint32_t* a_initState);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

extern ActiveEffectMemManager g_activeEffectMemManager;
extern std::uint32_t g_activeEffectMemInitState;

struct ActiveEffectMemContextScope
{
    explicit ActiveEffectMemContextScope(std::uint32_t a_context)
        : savedContext(g_activeEffectMemContext)
    {
        g_activeEffectMemContext = a_context;
    }

    ~ActiveEffectMemContextScope()
    {
        g_activeEffectMemContext = savedContext;
    }

    std::uint32_t savedContext;
};

struct ActiveEffectVisualNode
{
    ActiveEffectVisualNode()
        : item(nullptr)
        , next(nullptr)
    {
    }

    ~ActiveEffectVisualNode()
    {
        ClearNode(0U, 0U);
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_activeEffectMemInitState != 2U) {
            g_activeEffectMemManager.Initialize(&g_activeEffectMemInitState);
        }
        return g_activeEffectMemManager.AcquireBlock(a_size, 0U, false);
    }

    void ClearNode(std::uint32_t a_arg1, std::uint32_t a_arg2);

    void* item;
    ActiveEffectVisualNode* next;
};
static_assert(sizeof(ActiveEffectVisualNode) == 0x10, "ActiveEffectVisualNode size");

struct ActiveEffectVisualList
{
    ActiveEffectVisualList()
        : item(nullptr)
        , next(nullptr)
    {
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_activeEffectMemInitState != 2U) {
            g_activeEffectMemManager.Initialize(&g_activeEffectMemInitState);
        }
        return g_activeEffectMemManager.AcquireBlock(a_size, 0U, false);
    }

    void Clear()
    {
        ActiveEffectVisualNode* cur = next;
        while (cur != nullptr) {
            ActiveEffectVisualNode* after = cur->next;
            cur->next = nullptr;
            delete next;
            next = after;
            cur = after;
        }
        item = nullptr;
    }

    void* item;
    ActiveEffectVisualNode* next;
};
static_assert(sizeof(ActiveEffectVisualList) == 0x10, "ActiveEffectVisualList size");

struct ActiveEffectTargetPart
{
    void ApplyVisualsToList(ActiveEffectVisualList* a_list);

    std::uint8_t unk00[0x8];
};

class ActiveEffect
{
public:
    void ApplyVisuals();

    std::uint8_t unk00[0x8];
    ActiveEffectTargetPart targetPart08;
    std::uint8_t unk10[0x50];
    ActiveEffectVisualList* visualList60;
    std::uint8_t unk68[0x28];
};
static_assert(offsetof(ActiveEffect, targetPart08) == 0x8, "ActiveEffect::targetPart08 offset");
static_assert(offsetof(ActiveEffect, visualList60) == 0x60, "ActiveEffect::visualList60 offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
