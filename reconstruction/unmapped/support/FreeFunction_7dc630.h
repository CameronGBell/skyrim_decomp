// Source exposure: mixed (community declarations; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gNullHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/world/BGSLocation.h
// Entry7dc630, Entry7dc630::unk00, Entry7dc630::actor, Entry7dc630::unk1C, GetEntry7dc630, Function7dc630, Function7dc760, a_holder, a_index, a_actor, handle, found: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetHandle: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// SmallArrayHolder7dbdc0, SmallArrayHolder7dbdc0::array, SmallArrayAllocator7dbdc0::Storage: GUESS(low); through unmapped/support/SmallArrayHolder7dbdc0_7dbdc0.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandle::handle: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "SmallArrayHolder7dbdc0_7dbdc0.h"

using ActorHandle = BSPointerHandle<Actor>;

// The handle that names nothing.
extern std::uint32_t gNullHandle;  // data at 0x219e55c

// One element of the holder's array: something that waits for an actor.
struct Entry7dc630
{
    std::uint64_t unk00[3];  // 00
    ActorHandle   actor;     // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(Entry7dc630, actor) == 0x18, "Entry7dc630::actor offset");
static_assert(sizeof(Entry7dc630) == 0x20, "Entry7dc630 size");

// The element at an index of the holder's array.
inline Entry7dc630& GetEntry7dc630(SmallArrayHolder7dbdc0* a_holder, std::uint32_t a_index)
{
    return static_cast<Entry7dc630*>(a_holder->array.Storage())[a_index];
}

void Function7dc760(Actor* a_actor);  // callee at 0x7dc760

bool Function7dc630(SmallArrayHolder7dbdc0* a_holder, Actor* a_actor);  // compared: 0x7dc630
