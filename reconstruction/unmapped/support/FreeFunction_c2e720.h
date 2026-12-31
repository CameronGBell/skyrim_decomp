// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// RegisterAgentsc2e720, RegisterListAgent_c8b020, SetChecked_b349c0, RegisterAgents_c34810, RegisterAgents_c33650, RegisterAgents_c8bbd0, RegisterAgents_c31850, RegisterExtraAgents, g_registerExtraAgents_3262a50, a_dispatcher, a_checked: GUESS(low) STANDIN; named for what the calls do with the dispatcher
#pragma once

#include "bshavok/hkpCollisionDispatcher_c7b460.h"

void RegisterListAgent_c8b020(hkpCollisionDispatcher* a_dispatcher);
void SetChecked_b349c0(hkpCollisionDispatcher* a_dispatcher, bool a_checked);
void RegisterAgents_c34810(hkpCollisionDispatcher* a_dispatcher);
void RegisterAgents_c33650(hkpCollisionDispatcher* a_dispatcher);
void RegisterAgents_c8bbd0(hkpCollisionDispatcher* a_dispatcher);
void RegisterAgents_c31850(hkpCollisionDispatcher* a_dispatcher);

using RegisterExtraAgents = void (*)(hkpCollisionDispatcher* a_dispatcher);

// guess: set by an optional module that has agents of its own.
extern RegisterExtraAgents g_registerExtraAgents_3262a50;

void RegisterAgentsc2e720(hkpCollisionDispatcher* a_dispatcher);  // compared: 0xc2e720
