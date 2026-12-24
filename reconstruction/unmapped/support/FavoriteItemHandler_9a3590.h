// Source exposure: mixed (the executable's run-time type information; the included merged headers; the pinned image listing).
// Code origin: twin of 0x9a33e0; the handler template and its array are those of unmapped/support/FavoriteItemHandler_9a33e0.h, checked against the pinned image listing; names as labelled below. The class sits in an unnamed namespace in the image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, SpellAttack::Event: EXE_RTTI
// Event::item: GUESS(low)
#pragma once

#include "FavoriteItemHandler_9a33e0.h"

class MagicItem;

namespace SpellAttack
{
    struct Event
    {
        MagicItem* item;  // 00
    };
}

static_assert(sizeof(FavoriteItemHandler<MagicItem, SpellAttack::Event>) == 0x20, "handler size");
