// Source exposure: mixed (community declarations, RTTI, the pinned image, Fallout 3 and New Vegas sibling comparisons and a Fallout 4 sibling name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandlePtr, HandleOwner78c980, HandleOwner78c980::Function78c980, HandleOwner78c980::unk00, HandleOwner78c980::actor, a_actor: GUESS(low); the shape of the merged neighbour skyrim_shared/refs/HandleOwner78c890_78c890.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles the former NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0). The compiled body comes from skyrim_shared/refs/BSPointerHandleLookup.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles the former NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0). The compiled body comes from skyrim_shared/refs/BSPointerHandleLookup.h.
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// BSHandleRefObject::refCount: GUESS(low); through skyrim_shared/refs/BSHandleRefObject.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSPointerHandle, BSPointerHandleManagerInterface, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class HandleOwner78c980
{
public:
    bool Function78c980(NiPointer<Actor>& a_actor) const;

    std::uint8_t unk00[0x14];  // 00
    ActorHandle  actor;        // 14
};
static_assert(offsetof(HandleOwner78c980, actor) == 0x14, "HandleOwner78c980 actor offset");
