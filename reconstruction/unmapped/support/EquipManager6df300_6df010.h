// Source exposure: mixed (pinned listing; through unmapped/support/EquipManager6df300.h community, CrashLogger PDB and sibling names, as the label lines there record).
// Code origin: from the listing, following the merged unit EquipManager6df300_6df300.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlaySound, g_magicUnselectSound191e218, kAttackStateLimit: GUESS(low)
// kAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FormType::Ammo
// a_name, actor, form, usedSlot, type, slot, both, left, right: GUESS(low)
// EquipManager6df300, Actor6df300, FindEquipType1d7310, RemoveSpell, RemoveShout, BGSEquipSlot, TESForm, Function38fa30, Function38fa40, Function38fa60, Function67e8d0, Function6c8830, Function6c9110, RevertSelectedSpell, SetSelectedPower, Function6eb260, Function778d60, RememberHandItem778cd0, Function6dd7b0, UpdateHands, IsWeaponDrawn, IsWeaponDrawing, g_player31df300, g_hands3230778, g_slotBeingReplaced_tls_0x680, kCanDualWield, kWeapon, attackState, drawState, raceFlags, race, currentProcess, parentSlots, flags, formType, restoreHands, Slot04, IsHandEquipSlot, ContainsSlot: from EquipManager6df300.h, labelled there
#pragma once

#include "EquipManager6df300.h"

constexpr FormType kAmmo = static_cast<FormType>(42);
// guess: the first attack state at which the current attack of the player is broken off.
constexpr unsigned kAttackStateLimit = 0x10000000;

void PlaySound(const char* a_name);  // callee at 0x9920a0

extern const char g_magicUnselectSound191e218[];  // data at 0x191e218
