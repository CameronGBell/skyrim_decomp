// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name and sibling form through the shared context and memory headers; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the cache reset has the form of the merged 0x1571c0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1571c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList_156a90: GUESS(low) STANDIN; a view of the merged ExtraDataList
// ExtraDataList_156a90::dtor_impl: CRASHLOGGER_PDB(59818@2026.10.24); the PDB puts it in BSExtraDataList
// FreeBlock, a_destroy, a_block, next, extra: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "ExtraDataList_1571c0.h"

// Gives a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The merged ExtraDataList does not declare this function.
class ExtraDataList_156a90 : public ExtraDataList
{
public:
    void dtor_impl(bool a_destroy);  // compared: 0x156a90
};
