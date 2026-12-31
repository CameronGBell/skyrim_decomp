// Source exposure: mixed (Fallout 4 sibling resemblance, community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, sub, Function2e6710, Function78d610, SubObject, Function1573e0: GUESS(low); only what the body reads.
// BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// RefObject, refs, SmartPtr, ptr: GUESS(low); the refcount at +0x8 and the deleting destructor are read from the listing.
#pragma once

#include <intrin.h>
#include <cstdint>
#include <cstddef>
#include "../../bscore/BSReadWriteLock.h"

static_assert(sizeof(BSReadWriteLock) == 8, "lock storage");

class SubObject
{
public:
    bool Function1573e0(std::uint32_t a_id);

    std::uint8_t pad00[0x18];
    BSReadWriteLock lock;
};
static_assert(offsetof(SubObject, lock) == 0x18, "lock offset");

class RefObject
{
public:
    virtual ~RefObject();
    virtual void Slot1();
    void Function78d610(bool a_flag);

    volatile long refs;           // 08
    std::uint32_t pad0C;
};
static_assert(offsetof(RefObject, refs) == 0x8, "refcount offset");

class SmartPtr
{
public:
    SmartPtr() : ptr(nullptr) {}
    ~SmartPtr()
    {
        RefObject* object = ptr;
        if (object && _InterlockedExchangeAdd(&object->refs, -1) == 1) {  // atomic refcount decrement
            delete object;
        }
    }

    RefObject* ptr;
};

class TESObjectREFR
{
public:
    bool Function2e6710(SmartPtr* a_out);
    static void Function78d0d0(TESObjectREFR* a_ref);  // compared: 0x78d0d0

    std::uint8_t pad00[0x70];
    SubObject sub;
};
static_assert(offsetof(TESObjectREFR, sub) == 0x70, "sub");
