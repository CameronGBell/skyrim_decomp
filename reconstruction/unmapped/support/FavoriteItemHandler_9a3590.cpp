// Source exposure: mixed (the executable's run-time type information; the included merged headers; the pinned image listing).
// Code origin: twin of 0x9a33e0; the handler template and its array are those of unmapped/support/FavoriteItemHandler_9a33e0.h, checked against the pinned image listing; names as labelled in the header. The class sits in an unnamed namespace in the image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a3590 FavoriteItemHandler<MagicItem, SpellAttack::Event>::ProcessEvent
// CI hash: 0x9a3590 ?ProcessEvent@?$FavoriteItemHandler@VMagicItem@@UEvent@SpellAttack@@@@UEAA?AW4BSEventNotifyControl@@PEBUEvent@SpellAttack@@PEAV?$BSTEventSource@UEvent@SpellAttack@@@@@Z
// Adapted bodies: FavoriteItemHandler::ProcessEvent is the template body of the twin unmapped/support/FavoriteItemHandler_9a33e0.h, which also credits the array
#include "FavoriteItemHandler_9a3590.h"

// Records the spell an attack used; a full list gives up its oldest entry first.
template BSEventNotifyControl FavoriteItemHandler<MagicItem, SpellAttack::Event>::ProcessEvent(const SpellAttack::Event* a_event, BSTEventSource<SpellAttack::Event>*);
