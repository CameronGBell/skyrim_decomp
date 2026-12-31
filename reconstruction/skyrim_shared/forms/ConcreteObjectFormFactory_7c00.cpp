// Source exposure: mixed (pinned image, RTTI and community declarations).
// Code origin: static factory definition based on 0x160f0, with this factory's own RTTI arguments.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c00 g_BGSDualCastDataFactory (initialiser)
// CI hash: 0x7c00 ??__Eg_BGSDualCastDataFactory@@YAXXZ
// g_BGSDualCastDataFactory: GUESS(low); named for the form this factory creates
// Adapted bodies: none
#include "ConcreteObjectFormFactory_7c00.h"

// The factory registers itself under its form type when the program starts.
static ConcreteObjectFormFactory<BGSDualCastData, 129, 95, 2> g_BGSDualCastDataFactory;
