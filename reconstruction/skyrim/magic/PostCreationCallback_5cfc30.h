// Source exposure: mixed (the pinned image's RTTI and listing; MagicCaster declarations of MagicCaster.h).
// Code origin: the constructor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPostCreationModification, PostCreationCallback: EXE_RTTI; MagicTarget::IPostCreationModification and MagicCaster::PostCreationCallback in the image
// caster, casterActor, unk10, unk18, unk28, unk30, unk38, unk40, unk41, unk42: GUESS(low)
// a_caster, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MagicCaster.h"

// The interface the callback implements, MagicTarget::IPostCreationModification.
struct IPostCreationModification
{
    virtual ~IPostCreationModification();
};

// MagicCaster::PostCreationCallback: keeps the caster, the caster's actor and the values passed to the constructor.
class PostCreationCallback : public IPostCreationModification
{
public:
    PostCreationCallback(MagicCaster* a_caster, bool a_arg2, void* a_arg3, void* a_arg4, float a_arg5, bool a_arg6, bool a_arg7,
        void* a_arg8, void* a_arg9);  // compared: 0x5cfc30
    virtual ~PostCreationCallback();

    MagicCaster* caster;       // 08
    void*        unk10;        // 10
    void*        unk18;        // 18
    Actor*       casterActor;  // 20
    void*        unk28;        // 28
    float        unk30;        // 30
    void*        unk38;        // 38
    bool         unk40;        // 40
    bool         unk41;        // 41
    bool         unk42;        // 42
};
static_assert(sizeof(PostCreationCallback) == 0x48, "PostCreationCallback size");
static_assert(offsetof(PostCreationCallback, casterActor) == 0x20, "casterActor offset");
static_assert(offsetof(PostCreationCallback, unk40) == 0x40, "unk40 offset");
