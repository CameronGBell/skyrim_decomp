// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through BSReadWriteLock.h and BSTArray_ce0a20.h).
// Code origin: original reconstruction of a locked pointer-registration routine that saves a thread-local context tag, takes a write lock, and appends a pointer if not already present.
// Function104fa60, Owner_104fa60: GUESS(low) STANDIN; original names unknown.
// g_tlsMemCtx, ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there.
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there.
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../leaves/ScopedCtx_147420.h"

struct Owner_104fa60 {
    std::uint8_t unk00[0xC530];
    BSTArray<void*, BSTArrayHeapAllocator> itemsC530;
    std::uint8_t unkC548[0x58];
    BSReadWriteLock lockC5A0;
};

static_assert(offsetof(Owner_104fa60, itemsC530) == 0xC530, "Owner_104fa60::itemsC530 offset");
static_assert(offsetof(Owner_104fa60, lockC5A0) == 0xC5A0, "Owner_104fa60::lockC5A0 offset");

void Function104fa60(Owner_104fa60* a_self, void* a_item);
