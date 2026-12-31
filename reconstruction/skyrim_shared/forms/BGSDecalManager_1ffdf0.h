// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateSimpleDecals adapted from the cited sibling body and corrected to the pinned image listing; the lock is in bscore/BSNonReentrantSpinLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:36
// BSNonReentrantSpinLockGuard, a_lock, lock, g_decalLock21a3df0, kFinalizeState: GUESS(low)
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSNonReentrantSpinLock::uiLock: from bscore/BSNonReentrantSpinLock.h, labelled there
// Adapted bodies: BGSDecalManager::UpdateSimpleDecals from the cited sibling
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../../bsshader/Renderer_3331f40.h"
#include "../tempeffects/BSTempEffectGeometryDecal_4ab410.h"

extern BSNonReentrantSpinLock g_decalLock21a3df0;  // data at 0x21a3df0

// Holds a lock for as long as it lives.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock.Unlock(); }

    BSNonReentrantSpinLock& lock;  // 00
};
