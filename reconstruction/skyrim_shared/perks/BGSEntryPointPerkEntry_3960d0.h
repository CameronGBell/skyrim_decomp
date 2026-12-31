// Source exposure: mixed (the pinned image listing; through the included headers, the image's run-time type information, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerkEntry, BGSEntryPointPerkEntry, CheckConditionFilters: from skyrim_shared/perks/BGSPerkEntry_395990.h, labelled there
// TESForm, TESObjectREFR, HeldReference: from skyrim_shared/refs/HeldReference.h; TESCondition: from skyrim_shared/conditions/TESCondition.h; BSSpinLock, BSSpinLockGuard: from bscore/BSTEventSource_cf2b60.h; labelled there
// ClearCachedValues340250: GUESS(low); the merged bsscript/Script_340250.h has it as Script::ClearCachedValues, a static function
// g_ref31e0208: GUESS(low); as in unmapped/support/FreeFunction_3969d0.h, which has it as a plain pointer
// g_lock31e0200: GUESS(low)
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header of the reference only names it, and the conversion from a form needs its base
#pragma once

#include "bscore/BSTEventSource_cf2b60.h"
#include "skyrim_shared/conditions/TESCondition.h"
#include "skyrim_shared/perks/BGSPerkEntry_395990.h"
#include "skyrim_shared/refs/HeldReference.h"

// A form that can be placed in the world.
class TESBoundObject : public TESForm
{
};

extern HeldReference<TESObjectREFR> g_ref31e0208;   // data at 0x31e0208, a reference to lend to forms that have none
extern BSSpinLock                   g_lock31e0200;  // data at 0x31e0200

void ClearCachedValues340250();  // callee at 0x340250
