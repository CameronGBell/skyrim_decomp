// Source exposure: mixed (community declarations; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI
// Function6ea970, handle118, unk00, kNullHandle, a_actor: GUESS(low)
// CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject::refCount: STANDIN GUESS(low); through skyrim_shared/refs/BSHandleRefObject.h
// BSPointerHandle::handle: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

extern std::uint32_t kNullHandle;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_ptr);

class ActorProcess
{
public:
    void Function6ea970(Actor* a_actor);

    std::uint8_t           unk00[0x118];
    BSPointerHandle<Actor> handle118;  // 118
};
static_assert(offsetof(ActorProcess, handle118) == 0x118, "handle118 offset");
