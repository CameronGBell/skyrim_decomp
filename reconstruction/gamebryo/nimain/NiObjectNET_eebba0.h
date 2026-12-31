// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiObjectNET::~NiObjectNET, NiObject, NiRefObject, NiPointer, NiTimeController, NiExtraData, extraDataSize, maxSize, extra, controllers, name, DeleteExtraData, LockForWrite, UnlockForWrite, ms_totalObjects, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSWriteLockGuard, g_extraDataLock, FreeExtraDataArray, unk0C: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_3_f4.cpp:312 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h:7 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h:11 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports BSWriteLockGuard::BSWriteLockGuard and BSWriteLockGuard::~BSWriteLockGuard as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp; that file was not opened while drafting and nothing was adapted from it.
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSFixedString.h"

class NiRefObject
{
public:
    virtual ~NiRefObject() { _InterlockedDecrement(&ms_totalObjects); }  // 00; atomic release of the live-object count
    virtual void DeleteThis();                     // 01

    static long ms_totalObjects;

    // volatile: the reference count is changed by the interlocked operations in this header.
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
};

class NiExtraData;
class NiTimeController : public NiRefObject
{
};

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const ptr = _ptr;
        if (ptr) {
            long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&ptr->_refCount));  // atomic release of the reference count
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    T* _ptr;  // 00
};

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lock(a_lock) { _lock.LockForWrite(); }
    ~BSWriteLockGuard() { _lock.UnlockForWrite(); }

private:
    BSReadWriteLock& _lock;
};

extern BSReadWriteLock g_extraDataLock;

void FreeExtraDataArray(void* a_ptr);

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00

    void DeleteExtraData(std::uint16_t a_extraDataIndex);

    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");
static_assert(offsetof(NiObjectNET, extra) == 0x20, "NiObjectNET::extra offset");
static_assert(offsetof(NiObjectNET, extraDataSize) == 0x28, "NiObjectNET::extraDataSize offset");
