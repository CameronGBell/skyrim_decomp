// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through NiFormArray.h; the executable's run-time type information; the pinned image listing; skyrim_shared/forms/TESIdleForm_3b7cd0.cpp).
// Code origin: original reconstruction from the pinned image listing; adapted from skyrim_shared/forms/TESIdleForm_3b7cd0.cpp (CC0-1.0); types from skyrim_shared/forms/TESIdleForm_3b7e00.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, NiFormArray: from skyrim_shared/forms/TESIdleForm_3b7e00.h, labelled there
// Function3b7bc0, a_self, a_index, a_child, next: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESIdleForm_3b7e00.h"

// Inserts a_child into a_self->childIdles at a_index (or past the last used slot when a_index is kNoIndex) and updates neighbour links.
void Function3b7bc0(TESIdleForm* a_self, std::uint32_t a_index, TESIdleForm* a_child);  // compared: 0x3b7bc0
