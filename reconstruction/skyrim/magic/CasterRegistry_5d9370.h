// Source exposure: mixed (the pinned image listing; through NonActorMagicCaster_5d92b0.h, community headers, sibling game-code names, the Fallout 3 sibling and the Fallout 4 symbol file).
// Code origin: original reconstruction from the pinned image listing; the types come from skyrim/magic/NonActorMagicCaster_5d92b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CasterRegistry_5d9370, CasterRegistry_5d9370::Forget, CasterRegistry_5d9370::ForgetAt, CasterArray5d9370, kNoCaster5d9370: GUESS(low) STANDIN; Forget as in the merged NonActorMagicCaster_5d9820.h
// GetCasterHandle, FindCaster, a_ref, a_index, a_casters, a_handle, handle, index, count, i, elements: GUESS(low)
// NonActorMagicCaster_5d92b0, TargetRef_5d92b0, RefHandle_5d92b0, BSTArray, CreateRefHandle_17e640, g_unk_219e55c: from NonActorMagicCaster_5d92b0.h, labelled there
#pragma once

#include <cstdint>

#include "NonActorMagicCaster_5d92b0.h"

// Returns the handle of a reference, or the empty handle when its reference count is zero.
static inline RefHandle_5d92b0 GetCasterHandle(TargetRef_5d92b0* a_ref)
{
    RefHandle_5d92b0 handle;
    if ((a_ref->refCount & TargetRef_5d92b0::kRefCountMask) == 0) {
        handle.value = g_unk_219e55c;
    } else {
        CreateRefHandle_17e640(handle, a_ref);
    }
    return handle;
}

using CasterArray5d9370 = BSTArray<RefHandle_5d92b0, BSTArrayHeapAllocator>;

constexpr std::uint32_t kNoCaster5d9370 = 0xFFFFFFFF;

// Returns the place of the first caster with the handle, or kNoCaster5d9370.
static inline std::uint32_t FindCaster(CasterArray5d9370& a_casters, const RefHandle_5d92b0& a_handle)
{
    std::uint32_t       index = kNoCaster5d9370;
    const std::uint32_t count = a_casters.iSize;
    for (std::uint32_t i = 0; i < count && index == kNoCaster5d9370; ++i) {
        const RefHandle_5d92b0* elements = static_cast<const RefHandle_5d92b0*>(a_casters.QBuffer());
        if (elements[i].value == a_handle.value) {
            index = i;
        }
    }
    return index;
}

// The list of the references that cast without an actor. Merged NonActorMagicCaster_5d9820.h calls this class CasterRegistry5d9820 and this
// function Forget; NonActorMagicCaster_5d8e80.h calls the class NonActorMagicCaster::Manager. NonActorMagicCaster_5d9790.h
// (ProcessCastStats) and NonActorMagicCaster_5d8e10.h (ReleaseHandle) have names of their own for the function. The base view from NonActorMagicCaster_5d92b0.h
// speaks of targets, but the merged callers pass the casting reference.
struct CasterRegistry_5d9370 : public NonActorMagicCaster_5d92b0
{
    void Forget(TargetRef_5d92b0* a_ref);  // compared: 0x5d9370
    void ForgetAt(std::uint32_t a_index);  // callee at 0x5d96e0
};
