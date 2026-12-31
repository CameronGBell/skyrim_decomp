// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The guarded release follows the merged header gamebryo/niparticle/NiPSysData_fab640.h.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Buffers2b7850, Buffers2b7850::unk00, Buffers2b7850::block, Buffers2b7850::element, ReleaseBlock2b7850, a_block: GUESS(low) STANDIN; the owner class is not identified
// Element51cf40: from the merged header unmapped/support/FreeFunction_51d510.h, labelled there
// MemoryManager: from the merged header bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_51d510.h"

// An owner of a block of game memory and of one element.
struct Buffers2b7850
{
    ~Buffers2b7850();  // compared: 0x2b7850

    std::uint64_t  unk00;    // 00
    void*          block;    // 08
    Element51cf40* element;  // 10
};
static_assert(offsetof(Buffers2b7850, element) == 0x10, "Buffers2b7850::element offset");

// Gives a block back to the game's memory manager.
// noexcept: the image's exception data has a terminate state around this release
inline void ReleaseBlock2b7850(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}
