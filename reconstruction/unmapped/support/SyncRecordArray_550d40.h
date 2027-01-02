// Source exposure: mixed (the pinned image listing; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SyncRecord550d40, SyncRecordArray_550d40: GUESS(low) STANDIN; the merged SyncRecord54d4c0 and SyncRecordArray54d4c0 of BGSSynchronizedAnimationInstance_54d4c0.h have the same layout, without the two members after the handle and without a function that appends; Record_550580 and Records_550580 of FreeFunction_550580.h have all three members, with the handle as a plain number and the array without the shared base that grows it
// handle, actor, unk10, Add, a_handle, a_actor, a_unk10, a_index, ConstructItem, index: GUESS(low); handle and actor as in the merged FreeFunction_550580.h
// BSTArray, BSTSmallArrayHeapAllocator, AddUninitialized, QAllocSize, QItems, Functor, kNoIndex: from bscore/BSTArray_ce0a20.h, labelled there
// BSPointerHandle: from skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class Actor;

// One participant of a synchronized animation.
struct SyncRecord550d40
{
    SyncRecord550d40(const BSPointerHandle<Actor>& a_handle, Actor* a_actor, void* a_unk10) : handle(a_handle), actor(a_actor), unk10(a_unk10) {}

    BSPointerHandle<Actor> handle;  // 00
    Actor*                 actor;   // 08
    void*                  unk10;   // 10
};
static_assert(sizeof(SyncRecord550d40) == 0x18, "SyncRecord550d40 size");

// The participants, with room for three before the array needs a block of the heap.
class SyncRecordArray_550d40 : public BSTArray<SyncRecord550d40, BSTSmallArrayHeapAllocator<3 * sizeof(SyncRecord550d40)>>
{
public:
    // Appends a participant; returns its index, or kNoIndex without memory.
    std::uint32_t Add(const BSPointerHandle<Actor>& a_handle, Actor* a_actor, void* a_unk10);  // compared: 0x550d40

private:
    // Builds the record of a new place. guess: takes the handle by value, as for example the merged ActorProcess::SetTarget of skyrim/ai/ActorProcess_3ac6e0.h does.
    void ConstructItem(std::uint32_t a_index, BSPointerHandle<Actor> a_handle, Actor* a_actor, void* a_unk10)
    {
        new (QItems() + a_index) SyncRecord550d40(a_handle, a_actor, a_unk10);
    }
};
static_assert(offsetof(SyncRecordArray_550d40, iSize) == 0x50, "SyncRecordArray_550d40::iSize offset");
