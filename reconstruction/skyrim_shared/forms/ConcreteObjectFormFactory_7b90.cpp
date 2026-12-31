// Source exposure: mixed (pinned image, RTTI and community declarations).
// Code origin: static factory definition based on 0x160f0, with this factory's own RTTI arguments.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b90 g_AlchemyItemFactory (initialiser)
// CI hash: 0x7b90 ??__Eg_AlchemyItemFactory@@YAXXZ
// g_AlchemyItemFactory: GUESS(low); named for the form this factory creates
// Adapted bodies: none
#include "ConcreteObjectFormFactory_7b90.h"

// The factory registers itself under its form type when the program starts.
static ConcreteObjectFormFactory<AlchemyItem, 46, 17, 2> g_AlchemyItemFactory;
