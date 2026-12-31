// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Function6e65e0, Function191c00: GUESS(low)
// a_actor, a_door, a_flag, a_ref, teleport, useFaction: GUESS(low) STANDIN; placeholder names
// Actor, DoorTeleportData, Function301540, GetLock, GetTeleportData, IsAnOwner, IsDead, ObjectRefHandle, TESObjectREFR, data, linkedDoor, objectReference, formType, kDoor: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#pragma once

#include "TESObjectREFR_1d9d90.h"

void Function191c00(const ObjectRefHandle& a_door, TESObjectREFR* a_ref, bool a_flag);  // callee at 0x191c00

// Has a living actor work a locked door that the actor owns; the answer is false in every case.
bool Function6e65e0(TESObjectREFR* a_door, Actor* a_actor);
