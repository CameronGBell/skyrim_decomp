// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the merged TESObjectREFR_300740.cpp has the same steps for the owner.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kNoRank, kOwnershipChange: GUESS(low)
// TESObjectREFR, ExtraDataList, DoorTeleportData, ObjectRefHandle, RefPtr17ed00: from TESObjectREFR_300740.h, labelled there
#pragma once

#include <cstdint>

#include "TESObjectREFR_300740.h"

// No rank is asked for.
constexpr std::int32_t kNoRank = -1;
// The change that AddChange notes for a save.
constexpr std::uint32_t kOwnershipChange = 0x40;
