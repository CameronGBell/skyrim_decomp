// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_e_f4.cpp:35
// TESContainer, containerObjects, numContainerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::FreeObjectList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kFormContext, ReleaseMemory, a_memory: GUESS(low)
// unk14: GUESS(low); placeholder, purpose unknown
// ContainerObject_1e01d0, ContainerItemExtra_1e01d0: from TESContainer_1e01d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESContainer_1e01d0.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The allocation context of the form code.
constexpr std::uint32_t kFormContext = 101;

// Gives memory back to the engine's heap. noexcept: the exception data of FreeObjectList has a terminate state for this call only.
inline void ReleaseMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// The container component of a form, with the entry types of the merged TESContainer_1e01d0.h.
class TESContainer
{
public:
    virtual ~TESContainer();  // 00

    void FreeObjectList();  // compared: 0x1e0360

    ContainerObject_1e01d0** containerObjects;     // 08
    std::uint32_t            numContainerObjects;  // 10
    std::uint32_t            unk14;                // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");
