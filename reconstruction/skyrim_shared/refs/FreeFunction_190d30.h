// Source exposure: mixed (community declarations and CrashLogger PDB names, through FreeFunction_190fa0.h; the pinned image listing; Fallout 4 sibling similarity).
// Code origin: original reconstruction from the pinned image listing; it follows the merged 0x190fa0, which does the same and puts the bound in a room
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateMultiBound190d30, bound: GUESS(low)
#pragma once

#include "FreeFunction_190fa0.h"

// Makes a multibound placed and sized from the reference the handle names; null when there is no such reference.
// TESObjectREFR_1d9d90.h declares it with a stand-in type for the result.
BSMultiBound* CreateMultiBound190d30(BSPointerHandle<TESObjectREFR> a_handle);  // compared: 0x190d30
