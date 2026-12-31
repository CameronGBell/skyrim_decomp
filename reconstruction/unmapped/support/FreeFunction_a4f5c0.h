// Source exposure: mixed (the pinned image listing; through bscore/BSStorage.h and skyrim/papyrus/FreeFunction_a5d9f0.h, community declarations, CrashLogger PDB names, sibling symbol-file names and sibling sources).
// Code origin: original reconstruction from the pinned image listing using bscore/BSStorage.h and skyrim/papyrus/FreeFunction_a5d9f0.h.
// SPDX-License-Identifier: CC0-1.0
// BSStorage, BSStorageDefs, BSSpinLock, BSSpinLockGuard, Entrya5d9f0, g_lock325a1e0, g_entries325a1e8: from included repository headers, labelled there
// Functiona4f5c0, WriteFormID_9cf9b0, a_storage, a_formID, lock, count, total, it, rem, ok, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStorage.h"
#include "../../skyrim/papyrus/FreeFunction_a5d9f0.h"

bool WriteFormID_9cf9b0(BSStorage* a_storage, std::uint32_t a_formID);  // callee at 0x9cf9b0

bool Functiona4f5c0(BSStorage& a_storage);  // compared: 0xa4f5c0
