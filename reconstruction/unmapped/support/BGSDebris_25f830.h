// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDebris: EXE_RTTI
// BGSDebris::QueueModelsImpl: GUESS(low); the slot of BGSPreloadable that the function fills
// BGSDebrisData, BGSDebrisData::fileName, BGSDebris::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DebrisNode25f830, AddModelfc98c0, item, next, unk*: GUESS(low)
// BGSPreloadable, BSAutoQueuedResourceCollection, QueuedFile, TESForm, TESQueuedHandles, ArgsType: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSAutoQueuedResourceCollection_262530.h"
#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../../skyrim_shared/forms/TESBoundObject_262530.h"

struct BGSDebrisData
{
    std::uint64_t unk00;     // 00
    const char*   fileName;  // 08
};

struct DebrisNode25f830
{
    BGSDebrisData*    item;  // 00
    DebrisNode25f830* next;  // 08
};

// Adds the model of a path to a collection; a member of BSModelDB::QueuedHandles in the game.
void AddModelfc98c0(BSModelDB::QueuedHandles* a_handles, const char* a_path, const BSModelDB::DBTraits::ArgsType& a_args);  // callee at 0xfc98c0

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) override;  // 04 of BGSPreloadable, compared: 0x25f830

    DebrisNode25f830 data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
