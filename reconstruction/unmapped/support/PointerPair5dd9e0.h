// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included shared header).
// Code origin: adapted (BSHandleRefObject::DecRefCount); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, DecRefCount, DeleteThis, TESForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: GUESS(low)
// PointerPair5dd9e0, PointerPair6bace0, unk00, unk08, unk0C, first, second: STANDIN GUESS(low); two classes that are not known by name
// _InterlockedDecrement: compiler intrinsic
// Adapted bodies: BSHandleRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); the atomic step is written with the compiler intrinsic.
#pragma once

#include <cstdint>
#include <intrin.h>

#include "unmapped/support/NiPointer.h"

// A reference whose low ten bits count the pointers to it.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // Gives one count back and deletes the object when it was the last one.
    void DecRefCount()
    {
        // atomic: other threads release the same object
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};


// Two classes that hold two references each.
class PointerPair5dd9e0
{
public:
    ~PointerPair5dd9e0();

    std::uint64_t            unk00;   // 00
    NiPointer<TESObjectREFR> first;   // 08
    NiPointer<TESObjectREFR> second;  // 10
};

class PointerPair6bace0
{
public:
    ~PointerPair6bace0();

    std::uint64_t            unk00;   // 00
    NiPointer<TESObjectREFR> first;   // 08
    NiPointer<TESObjectREFR> second;  // 10
};
