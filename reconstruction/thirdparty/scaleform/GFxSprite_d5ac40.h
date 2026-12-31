// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original, from the listing and the declarations of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, SetMask, IsUsedAsMask, SpriteState_d5ac40, state, movieRoot, displayList, maskLink, scaleBounds, loadState, clipData: from thirdparty/scaleform/GFxSprite_d5de10.h, labelled there
// GFxDisplayList, DisplayCharacterPtr_d3aec0, entries, size, PageArraycf69d0, DestructArray: from GFxDisplayList_d3aec0.h and PagedStackcf69d0.h, labelled there
// GPtr, GRefCountNTSImpl, kMaskDirtyFlag, StringReference, g_globalHeap: from GPtr_df3430.h, GFxSprite_d66070.h and ScriptCallbackd40430_d40430.h and their includes, labelled there
// LoadState_d5ac40, ClipData_d5ac40: GUESS(low) STANDIN
// next, previous, refCount, unk14, resource, name, a_block, a_list, Functiond3a740, mask, owner, Unlink, a_sprite, GetMaskOwner: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GFxSprite_d5de10.h"
#include "thirdparty/scaleform/PagedStackcf69d0.h"

// The merged FreeFunction_d3a740.h has this function with its own stand-in types.
void Functiond3a740(GFxDisplayList* a_list);  // external: 0xd3a740

// Multiple sprites can share a record in the list of movies being loaded.
struct LoadState_d5ac40
{
    // The records live on the library's global heap.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    // Takes the record out of the list.
    void Unlink()
    {
        next->previous = previous;
        previous->next = next;
    }

    LoadState_d5ac40* next;          // 00
    LoadState_d5ac40* previous;      // 08
    std::uint32_t refCount;          // 10
    std::uint8_t unk14[0x1C];        // 14
    GPtr<GRefCountNTSImpl> resource; // 30
};
static_assert(offsetof(LoadState_d5ac40, refCount) == 0x10, "load state reference count");
static_assert(offsetof(LoadState_d5ac40, resource) == 0x30, "load state resource");

// The clip's own block, which holds a text.
struct ClipData_d5ac40
{
    // The block lives on the library's global heap.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    StringReference name;  // 00
};

static_assert(offsetof(SpriteState_d5ac40, displayList) == 0x18, "sprite display list");
static_assert(offsetof(SpriteState_d5ac40, environment) == 0x58, "sprite environment");
static_assert(offsetof(SpriteState_d5ac40, loadState) == 0x200, "sprite load state");
static_assert(offsetof(SpriteState_d5ac40, maskLink) == 0x218, "sprite mask link");
static_assert(offsetof(SpriteState_d5ac40, hitArea) == 0x220, "sprite hit area");
static_assert(offsetof(SpriteState_d5ac40, clipData) == 0x230, "sprite clip data");
