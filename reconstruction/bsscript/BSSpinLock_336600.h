// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction and declaration view; adapted bodies listed below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::owningThread, BSSpinLock::lockCount, BSSpinLock::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptRegistryContext, g_memoryContext_tls_0x768: GUESS(low)
// GetCurrentThreadId: OBSERVED
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same branches as the community body, as in bscore/BSSpinLock.h
// Adapted bodies: BSSpinLock::Unlock has the branches of the community body.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

enum : std::uint32_t { ScriptRegistryContext = 20 };

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; the unwind tables of the target have no entry for this call.
    void Lock(std::uint32_t pauseCount) noexcept;

    void Unlock() noexcept
    {
        // Order the ownership check after earlier loads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the cleared owner before the release.
                _mm_mfence();
                // Release the last recursive hold atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Drop one recursive hold atomically.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};
