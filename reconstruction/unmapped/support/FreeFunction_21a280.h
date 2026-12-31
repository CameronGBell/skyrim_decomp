// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SlotNames21a280, a_owner, Function21a280, Function21e4d0, kSlotCount, a_names, a_slot, a_name, found, name: GUESS(low)
// BSScrapArray, BSFixedString: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include "../../skyrim_shared/actors/Character_3b98d0.h"

// The owner of the slots whose names are read. Its members are not known here.
class SlotNames21a280;

// Reads the name of one slot; returns whether it has one.
bool Function21e4d0(SlotNames21a280* a_owner, std::uint32_t a_slot, BSFixedString& a_name);  // callee at 0x21e4d0

// Collects the names of all slots that have one; returns whether there is any.
bool Function21a280(SlotNames21a280* a_owner, BSScrapArray<BSFixedString>& a_names);  // compared: 0x21a280

// The number of slots.
constexpr std::uint32_t kSlotCount = 42;
