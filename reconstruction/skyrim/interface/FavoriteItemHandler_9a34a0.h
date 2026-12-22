// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTArray.h and BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteItemHandler, TESObjectWEAP, MagicItem, TESShout, WeaponAttack::Event, SpellAttack::Event, ShoutAttack::Event: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// The image puts FavoriteItemHandler in an unnamed namespace; it is at global scope here because a header declares it.
// FavoriteItemHandler::unk08: GUESS(low); offset from the image, purpose unknown
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class TESObjectWEAP;
class MagicItem;
class TESShout;

namespace WeaponAttack
{
    struct Event;
}

namespace SpellAttack
{
    struct Event;
}

namespace ShoutAttack
{
    struct Event;
}

#include "declarations/BSTEventSink.h"

// The sink base has nothing of its own to release.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}

template <class Item, class Event>
struct FavoriteItemHandler : public BSTEventSink<Event>
{
public:
    FavoriteItemHandler();

    BSTArray<void*> unk08;  // 08; element type unknown, the elements are freed without a destructor call
};
static_assert(sizeof(FavoriteItemHandler<TESShout, ShoutAttack::Event>) == 0x20, "the size the deleting destructor frees");
