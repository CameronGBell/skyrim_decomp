// Source exposure: mixed (pinned image, community, sibling and symbol declarations via project headers, including FO4 and CrashLogger PDB names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj16d000, Function16d000, List16d000, Entry16d000, members: GUESS(low) STANDIN; entries in the extra record of type 0x80.
// BSExtraData, GetType, ExtraDataList, Add, GetByType, AutoMemContext and BSWriteLockGuard: labelled via ExtraDataList_172460.h.
// BSSimpleList, AddHead, IsInList and Remove: labelled and credited in bscore/BSSimpleList.h.
#pragma once
#include "skyrim_shared/extradata/ExtraDataList_172460.h"
#include "bscore/BSSimpleList.h"

struct Entry16d000;
struct List16d000 : BSExtraData
{
    // Use the engine heap for extra records.
    static void* operator new(std::size_t n) { return MemoryManager::Instance().Allocate(n, 0, false); }
    std::uint32_t GetType() const override;
    BSSimpleList<Entry16d000*> members;
};
static_assert(sizeof(List16d000) == 0x20, "list record size");

struct Obj16d000 : ExtraDataList
{
    void Function16d000(Entry16d000* entry, bool add);
};
