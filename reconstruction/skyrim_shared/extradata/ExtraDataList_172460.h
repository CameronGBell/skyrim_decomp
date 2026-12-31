// Source exposure: mixed (the pinned image listing; project headers with community declarations; through skyrim_shared/extradata/ExtraDataList_17e0e0.h, unmapped/support/ExtraAttachedArrows3D_17b0d0.h, bscore/AutoMemContext.h, bscore/MemoryManager.h, the sources they name).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// ExtraDataList::Function172460, a_model, a_projectile, kAttachedArrows3DType, g_arrowSlotCount_2077090, kExtraDataContext, record: GUESS(low)
// ArrowModel, ArrowProjectile, ExtraDataList, Add: from skyrim_shared/extradata/ExtraDataList_17e0e0.h, labelled there
// BSWriteLockGuard, _lock, ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, get: from gamebryo/nimain/NiPointer.h, labelled there
// memoryContext, guard: GUESS(low)
// ExtraAttachedArrows3D, Function18a010, ExtraAttachedArrows3D::operator new, size: from unmapped/support/ExtraAttachedArrows3D_17b0d0.h, labelled there
// MemoryManager, Instance, Allocate, AutoMemContext: from bscore/MemoryManager.h, bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstdint>

#include "ExtraDataList_17e0e0.h"
#include "../../unmapped/support/ExtraAttachedArrows3D_17b0d0.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// A new attached-arrows record takes its block from the game's memory manager.
inline void* ExtraAttachedArrows3D::operator new(std::size_t size)
{
    return MemoryManager::Instance().Allocate(size, 0, false);
}

// guess: the number of slots a new attached-arrows record is made with; the game defines it.
extern std::uint32_t g_arrowSlotCount_2077090;
