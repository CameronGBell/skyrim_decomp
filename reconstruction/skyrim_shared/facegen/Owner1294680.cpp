// Source exposure: mixed (pinned image listing; declarations of unmapped/support/Function_10d6a0.h and bscore/MemoryManager.h, labelled there; momusdigital/f4_decomp, named by the line below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
// FreeBlock, a_block: GUESS(low)
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
// 0x1294680 Owner1294680::~Owner1294680
// CI hash: 0x1294680 ??_GOwner1294680@@QEAAPEAXI@Z
#include "Owner1294680.h"

#include <memory>

namespace
{
    // Gives a block back to the process allocator.
    // noexcept: the target's exception data has a terminate state covering this call
    inline void FreeBlock(void* a_block) noexcept
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }
}

// Gives the vertex block back to the process allocator and deletes the owned object.
Owner1294680::~Owner1294680()
{
    if (vertexData != nullptr)
    {
        FreeBlock(vertexData);
    }

    delete owned;
}

// Instantiating the deleter defines the holder's scalar deleting destructor, the function compared here.
template struct std::default_delete<Owner1294680>;
