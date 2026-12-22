// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference and lock types come from shared headers.
// SPDX-License-Identifier: GPL-3.0 (includes skyrim_shared/refs/TESObjectREFR.h, which uses powerof3 names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Function227d10: GUESS(low); free function, calls one virtual on every object with a live handle
// HandleSlot227d10, HandleSlot227d10::flags, HandleSlot227d10::unk04, HandleSlot227d10::ptr: STANDIN GUESS(low); the shared HandleEntry header redeclares the reference base that the reference header declares
// g_handleSlots227d10, g_handleSlotsLock, kHandleSlotCount, kHandleInUseBit: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim_shared/refs/TESObjectREFR.h"

#include <cstddef>
#include <cstdint>

struct HandleSlot227d10
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleSlot227d10) == 0x10, "HandleSlot227d10 size");

// Number of slots in the handle table.
constexpr std::uint32_t kHandleSlotCount = 0x100000;

// Set in a slot's flags while the slot holds a live handle.
constexpr std::uint32_t kHandleInUseBit = 1 << 26;

extern BSReadWriteLock g_handleSlotsLock;
extern HandleSlot227d10 g_handleSlots227d10[kHandleSlotCount];

void Function227d10();
