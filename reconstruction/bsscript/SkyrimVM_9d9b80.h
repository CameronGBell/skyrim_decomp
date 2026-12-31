// Source exposure: mixed (pinned image listing and labelled declarations; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::RegisterForSingleLOSGain, g_memoryContext_tls_0x768, AutoMemContext::previous, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedLOSEventCheckLock: CRASHLOGGER_PDB(59818@2026.10.24)
// FormID, VMHandle, LOSEventType, kGain, kLost, kBoth, BSSpinLock::owningThread, BSSpinLock::lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::QueueLOSEvent: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_c_o2.cpp:484 resembles ScopedSpinLock::~ScopedSpinLock (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "BSSpinLock_336600.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) :
        AutoMemContext(context, g_memoryContext_tls_0x768)
    {}

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    AutoMemContext(std::uint32_t context, std::uint32_t& active) : previous(active)
    {
        active = context;
    }

    std::uint32_t previous;
};

class ScopedSpinLock
{
public:
    explicit ScopedSpinLock(BSSpinLock* value) noexcept : lock(value)
    {
        lock->Lock(0);
    }

    ~ScopedSpinLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

using VMHandle = std::uint64_t;
using FormID = std::uint32_t;

enum class LOSEventType { kGain, kLost, kBoth };

class SkyrimVM
{
public:
    void RegisterForSingleLOSGain(VMHandle handle, FormID viewer, FormID target);

    std::uint8_t unknown000[0x700];
    BSSpinLock queuedLOSEventCheckLock;  // 700

private:
    void QueueLOSEvent(VMHandle handle, FormID viewer, FormID target, LOSEventType type);
};
