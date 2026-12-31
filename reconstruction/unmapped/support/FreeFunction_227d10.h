// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference and lock types come from shared headers.
// SPDX-License-Identifier: GPL-3.0 (includes skyrim_shared/refs/TESObjectREFR.h, which uses powerof3 names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Function227d10: GUESS(low); free function, calls one virtual on every object with a live handle
// HandleEntry, HandleEntry::flags, HandleEntry::ptr, g_handleTable: declared and labelled in the included BSPointerHandleLookup.h
// g_handleSlotsLock, kHandleSlotCount, kHandleInUseBit: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/refs/TESObjectREFR.h"

#include <cstdint>

// Number of slots in the handle table.
constexpr std::uint32_t kHandleSlotCount = 0x100000;

// Set in a slot's flags while the slot holds a live handle.
constexpr std::uint32_t kHandleInUseBit = 1 << 26;

extern BSReadWriteLock g_handleSlotsLock;

void Function227d10();
