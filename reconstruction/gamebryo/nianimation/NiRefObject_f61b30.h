// Source exposure: mixed (pinned image and cited public declarations; sibling sources f3_decomp and fnv_decomp, cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: reconstruction using cited declarations and stand-in layouts; adapted bodies listed below from momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiKeyBasedInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiRefObject, DeleteThis, DecRef, refCount, ptr, unk08: GUESS(low) STANDIN
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the units cite more than one sibling, which one a declaration follows is not recorded
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; the units cite more than one sibling, which one a declaration follows is not recorded
// Adapted bodies: NiPointer::~NiPointer, treated as adapted: the origin check reports similarity to the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_o2.cpp:554 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 08

    void DecRef()
    {
        // hot path: atomic intrusive reference count decrement
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
        {
            DeleteThis();
        }
    }

    // volatile: intrusive reference count is modified atomically
    volatile long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr)
        {
            ptr->DecRef();
        }
    }

    T* ptr;  // 00
};

class NiKeyBasedInterpolator
{
public:
    virtual ~NiKeyBasedInterpolator();

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "NiKeyBasedInterpolator size");
