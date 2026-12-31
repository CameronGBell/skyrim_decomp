// Source exposure: mixed (local pinned-image analysis; community declarations; CrashLogger PDB names; project units with fo4-private adaptations; sibling declaration names; resemblances to f3_decomp, f4_decomp and powerof3/CommonLibSSE).
// Code origin: original reconstruction from local observations.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddRef, ReleaseRef, unrecovered0C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_6_o2.cpp:280 resembles NiRefObject::AddRef (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Resemblance: BSPortalGraph_fda930.h lists more momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed files with a body similar to NiRefObject::AddRef (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Increments the intrusive reference count atomically.
    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    // Decrements the intrusive reference count and deletes the object when it reaches zero.
    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        const std::uint32_t remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");
