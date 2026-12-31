// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB layouts, community declarations, sibling symbols and sibling sources through audio headers).
// Code origin: original reconstruction from the pinned image listing.
// BSAudioManager: declared and labelled in BSAudioManager_ccbc20.h
// BSSpinLockGuard, SpinLock6437f0: declared and labelled in the included lock headers
// RemoveOutputOverride, a_manager, a_key, g_outputLock3273968, guard: GUESS(low)
#pragma once

#include "BSAudioManager_ccbc20.h"
#include "bscore/BSSpinLockGuard_ccc3d0.h"

extern SpinLock6437f0 g_outputLock3273968;
void RemoveOutputOverride(BSAudioManager& a_manager, std::uintptr_t a_key);
