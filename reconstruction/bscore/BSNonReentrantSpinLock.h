// Source exposure: mixed (sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the cited sibling body was read only afterwards and has the same shape; moved here from skyrim_shared/forms/BGSDecalManager_1ffdf0.h so that other units can include it. TryLock is adapted from the sibling body named below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 (BSNonReentrantSpinLock::Lock)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_f_o2.cpp:32
// Community source: BSNonReentrantSpinLock::Lock and BSNonReentrantSpinLock::Unlock resemble powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:12 and :20 (found by the origin check after drafting; that file was not opened; nothing was adapted from it; GPL-3.0)
// Adapted bodies: BSNonReentrantSpinLock::TryLock, the body of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_f_o2.cpp:32 (CC0-1.0)
// a_milliseconds, taken: GUESS(low)
// BSNonReentrantSpinLock::TryLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSNonReentrantSpinLock::uiLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling waits longer after many tries and frees the word in another way
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// A lock of one word that its own holder must not take again.
class BSNonReentrantSpinLock
{
public:
    // Waits until the word is free and takes it.
    void Lock()
    {
        // take the free word atomically, giving up the time slice between tries
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence after taking the word
    }

    // Takes the word if it is free.
    bool TryLock()
    {
        const bool taken = _InterlockedCompareExchange(&uiLock, 1, 0) == 0;  // take the free word atomically
        if (taken) {
            _mm_mfence();  // full fence after taking the word
        }
        return taken;
    }

    // Frees the word.
    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // full fence after freeing the word
    }

    long uiLock;  // 00; 0 while free, 1 while taken
};
