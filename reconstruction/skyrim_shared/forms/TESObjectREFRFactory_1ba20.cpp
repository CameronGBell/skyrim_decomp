// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original; one static object of each dedicated form factory class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_referenceFactory, g_actorValueFactory, g_packageCreator: GUESS(low)
// 0x1ba20 g_referenceFactory (initialiser)
// CI hash: 0x1ba20 ??__Eg_referenceFactory@@YAXXZ
// 0x818c0 g_actorValueFactory (initialiser)
// CI hash: 0x818c0 ??__Eg_actorValueFactory@@YAXXZ
// 0x87130 g_packageCreator (initialiser)
// CI hash: 0x87130 ??__Eg_packageCreator@@YAXXZ
#include "TESObjectREFRFactory_1ba20.h"

// Static objects of the three dedicated form factory classes whose dynamic initialisers register each form type.
static TESObjectREFRFactory g_referenceFactory;
static ActorValueFormFactory g_actorValueFactory;
static PackageCreator g_packageCreator;
