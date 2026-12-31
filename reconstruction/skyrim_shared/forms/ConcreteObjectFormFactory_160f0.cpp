// Source exposure: mixed (pinned image, RTTI and community declarations).
// Code origin: based on the project's BGSAddonNode factory initialiser (0x160b0), using this factory's RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x160f0 g_BGSApparatusFactory (initialiser)
// CI hash: 0x160f0 ??__Eg_BGSApparatusFactory@@YAXXZ
// g_BGSApparatusFactory: GUESS(low); named for the form this factory creates
// Adapted bodies: none
#include "ConcreteObjectFormFactory_160f0.h"

static ConcreteObjectFormFactory<BGSApparatus, 33, 90, 9> g_BGSApparatusFactory;
