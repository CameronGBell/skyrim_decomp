// Source exposure: mixed (the pinned image listing; through NonActorMagicCaster_5d92b0.h, community headers, sibling game-code names, the Fallout 3 sibling and the Fallout 4 symbol file).
// Code origin: original reconstruction from the pinned image listing; the types come from skyrim/magic/NonActorMagicCaster_5d92b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster_5d9370, NonActorMagicCaster_5d9370::RemoveTarget, NonActorMagicCaster_5d9370::RemoveTargetAt, TargetArray5d9370, kNoTarget5d9370: GUESS(low) STANDIN
// GetTargetHandle, FindTarget, a_ref, a_index, a_targets, a_handle, handle, index, count, i, elements: GUESS(low)
// NonActorMagicCaster_5d92b0, TargetRef_5d92b0, RefHandle_5d92b0, BSTArray, CreateRefHandle_17e640, g_unk_219e55c: from NonActorMagicCaster_5d92b0.h, labelled there
#pragma once

#include <cstdint>

#include "NonActorMagicCaster_5d92b0.h"

// Returns the handle of a reference, or the empty handle when its reference count is zero.
static inline RefHandle_5d92b0 GetTargetHandle(TargetRef_5d92b0* a_ref)
{
    RefHandle_5d92b0 handle;
    if ((a_ref->refCount & TargetRef_5d92b0::kRefCountMask) == 0) {
        handle.value = g_unk_219e55c;
    } else {
        CreateRefHandle_17e640(handle, a_ref);
    }
    return handle;
}

using TargetArray5d9370 = BSTArray<RefHandle_5d92b0, BSTArrayHeapAllocator>;

constexpr std::uint32_t kNoTarget5d9370 = 0xFFFFFFFF;

// Returns the place of the first target with the handle, or kNoTarget5d9370.
static inline std::uint32_t FindTarget(TargetArray5d9370& a_targets, const RefHandle_5d92b0& a_handle)
{
    std::uint32_t       index = kNoTarget5d9370;
    const std::uint32_t count = a_targets.iSize;
    for (std::uint32_t i = 0; i < count && index == kNoTarget5d9370; ++i) {
        const RefHandle_5d92b0* elements = static_cast<const RefHandle_5d92b0*>(a_targets.QBuffer());
        if (elements[i].value == a_handle.value) {
            index = i;
        }
    }
    return index;
}

// The owner of the target list, with the functions that take targets out.
struct NonActorMagicCaster_5d9370 : public NonActorMagicCaster_5d92b0
{
    void RemoveTarget(TargetRef_5d92b0* a_ref);  // compared: 0x5d9370
    void RemoveTargetAt(std::uint32_t a_index);  // callee at 0x5d96e0
};
