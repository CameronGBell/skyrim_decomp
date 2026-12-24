// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the handle helpers come from the included leaf unit).
// Code origin: adapted from leaves/BSPointerHandleCtor_01.cpp, whose handle setters have the same shape; the owner and its field come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatGroup, CombatGroup::targetToSearchFor: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Function81ea00: GUESS(low)
#pragma once

#include <cstddef>

#include "../../generated/crashlogger_pdb/types/CombatGroup.h"
#include "../../leaves/BSPointerHandleCtor_01.h"

static_assert(offsetof(CombatGroup, targetToSearchFor) == 0xFC, "CombatGroup::targetToSearchFor offset");

void Function81ea00(CombatGroup* a_group, BSPointerHandleCtor_01_ns::RefObj* a_target);  // compared: 0x81ea00
