// Source exposure: mixed (the executable's run-time type information; the included merged headers; the pinned image listing).
// Code origin: twin of 0x9a33e0; the handler template and its array are those of unmapped/support/FavoriteItemHandler_9a33e0.h, checked against the pinned image listing; names as labelled in the header. The class sits in an unnamed namespace in the image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a37b0 FavoriteItemHandler<TESShout, ShoutAttack::Event>::ProcessEvent
// CI hash: 0x9a37b0 ?ProcessEvent@?$FavoriteItemHandler@VTESShout@@UEvent@ShoutAttack@@@@UEAA?AW4BSEventNotifyControl@@PEBUEvent@ShoutAttack@@PEAV?$BSTEventSource@UEvent@ShoutAttack@@@@@Z
// Adapted bodies: FavoriteItemHandler::ProcessEvent is the template body of the twin unmapped/support/FavoriteItemHandler_9a33e0.h, which also credits the array
#include "FavoriteItemHandler_9a37b0.h"

// Records the shout an attack used; a full list gives up its oldest entry first.
template BSEventNotifyControl FavoriteItemHandler<TESShout, ShoutAttack::Event>::ProcessEvent(const ShoutAttack::Event* a_event, BSTEventSource<ShoutAttack::Event>*);
