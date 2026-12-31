// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, DeleteThis, DecRefCount, _refCount, ~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: GUESS(low)
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:446 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    // 00
    virtual ~NiRefObject();
    // 01
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the count is shared between threads, so it drops atomically
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t          unk0C;
};
