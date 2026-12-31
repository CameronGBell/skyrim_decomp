// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the combat classes are included from skyrim/ai/combat/CombatBehaviorController_86ec30.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function55d880, Function80e4c0, kValue55d880, a_actor, a_value: GUESS(low)
// Actor, CombatActorLock, CombatBehaviorThread, CombatBehaviorController, g_currentThread_tls_0x6a0: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "CombatBehaviorController_86ec30.h"

bool Function80e4c0(Actor* a_actor, std::int32_t a_value);  // callee at 0x80e4c0
bool Function55d880();                                      // compared: 0x55d880
