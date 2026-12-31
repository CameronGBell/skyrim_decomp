// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original, from the listing and community declarations; one community helper is adapted through PagedStackcf69d0.h, see below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd5ac40 GFxSprite::~GFxSprite
// CI hash: 0xd5ac40 ??1GFxSprite@@UEAA@XZ
// Adapted bodies: PageArraycf69d0::DestructArray through PagedStackcf69d0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GConstructorMov.h:54 (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GFxSprite_d5ac40.h"

static_assert(offsetof(GFxSprite, state) == 0x110, "sprite state offset");

// Release display entries in reverse order before freeing their storage.
inline GFxDisplayList::~GFxDisplayList()
{
    PageArraycf69d0<DisplayCharacter_d3aec0>::DestructArray(entries, size);
    g_globalHeap->Free(entries);
}

// The same link points to the owner while this sprite acts as its mask.
inline GFxSprite* GetMaskOwner(GFxSprite& a_sprite)
{
    return a_sprite.state.maskLink && a_sprite.IsUsedAsMask() ? a_sprite.state.maskLink : nullptr;
}

// Detach the children and invalidate the image before releasing the clip storage.
inline SpriteState_d5ac40::~SpriteState_d5ac40()
{
    Functiond3a740(&displayList);
    movieRoot->dirtyFlags |= kMaskDirtyFlag;
    g_globalHeap->Free(scaleBounds);
    delete clipData;
}

// Disassociate the mask and the load state, detach the children and mark the movie for redraw.
GFxSprite::~GFxSprite()
{
    // The sprite that masks this one, if there is one.
    const GFxSprite* mask = state.maskLink && !IsUsedAsMask() ? state.maskLink : nullptr;
    if (mask) {
        SetMask(nullptr);
    }
    if (auto* owner = GetMaskOwner(*this)) {
        owner->SetMask(nullptr);
    }
    if (state.loadState) {
        --state.loadState->refCount;
        if (state.loadState->refCount == 0) {
            state.loadState->Unlink();
            delete state.loadState;
        }
    }
}
