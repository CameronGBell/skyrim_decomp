// Source exposure: mixed (the executable's run-time type information; 2013 symbol map names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, but the array members follow those of the merged bsscript/SkyrimVM_9d7450.h; names as labelled in the header. The class sits in an unnamed namespace in the image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a33e0 FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>::ProcessEvent
// CI hash: 0x9a33e0 ?ProcessEvent@?$FavoriteItemHandler@VTESObjectWEAP@@UEvent@WeaponAttack@@@@UEAA?AW4BSEventNotifyControl@@PEBUEvent@WeaponAttack@@PEAV?$BSTEventSource@UEvent@WeaponAttack@@@@@Z
// Adapted bodies: RecentItems9a33e0::Add, AddUninitialized, ConstructItems, DestructItems, MoveItems and Remove follow the members of BSTArray in the merged bsscript/SkyrimVM_9d7450.h
#include "FavoriteItemHandler_9a33e0.h"

// Records the weapon an attack used; a full list gives up its oldest entry first.
template BSEventNotifyControl FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>::ProcessEvent(const WeaponAttack::Event* a_event, BSTEventSource<WeaponAttack::Event>*);
