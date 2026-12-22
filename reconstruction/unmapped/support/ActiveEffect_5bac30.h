// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActiveEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// hit effect list, stop visitor, helpers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActiveHitEffectVisitor {
    virtual ~ActiveHitEffectVisitor() {}
    virtual std::uint32_t Visit(void* a_item);
};

struct ActiveHitEffectList {
    void* item;
    ActiveHitEffectList* next;

    void ClearTail(std::uint32_t a_a, std::uint32_t a_b);

    // noexcept: the target's exception data has a terminate state covering this call.
    static void ClearClearedNode(ActiveHitEffectList* a_node) noexcept
    {
        a_node->ClearTail(0, 0);
    }

    void Clear()
    {
        ActiveHitEffectList* nextNode = next;
        while (nextNode) {
            ActiveHitEffectList* after = nextNode->next;
            nextNode->next = nullptr;
            ActiveHitEffectList* doomed = next;
            if (doomed) {
                ClearClearedNode(doomed);
                ::operator delete(doomed, sizeof(ActiveHitEffectList));
            }
            next = after;
            nextNode = after;
        }
        item = nullptr;
    }

    ~ActiveHitEffectList()
    {
        ActiveHitEffectList* nextNode = next;
        while (nextNode) {
            ActiveHitEffectList* after = nextNode->next;
            nextNode->next = nullptr;
            delete next;
            next = after;
            nextNode = after;
        }
        item = nullptr;
    }
};
static_assert(sizeof(ActiveHitEffectList) == 0x10, "");

struct ActiveEffect {
    std::uint8_t unk00[0x60];
    ActiveHitEffectList* hitEffects60;

    void StopHitEffects();
};
static_assert(offsetof(ActiveEffect, hitEffects60) == 0x60, "");
