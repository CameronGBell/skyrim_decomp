// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through BSCriticalSection_5eec80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject: EXE_RTTI STANDIN; only what these functions need is declared
// NiObjectf12ed0, ObjectPointerf12ed0, ObjectArrayf12ed0: GUESS(low) STANDIN; only what these functions need is declared
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveFromList, object, RemoveAt, unk00, data, maxSize, size, g_objects20cf180, g_objectLock331db00: GUESS(low); offsets and sizes are from the listing
// NiRefObject::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSCriticalSection_5eec80.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

class NiObjectf12ed0 : public NiRefObject
{
public:
    void RemoveFromList();
};

// Holds one reference to an object.
class ObjectPointerf12ed0
{
public:
    ~ObjectPointerf12ed0()
    {
        if (object) {
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&object->refCount));  // atomic: other threads hold the object too
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }

    NiObjectf12ed0* object;  // 00
};

// The array of all objects; the table is not declared.
class ObjectArrayf12ed0
{
public:
    ObjectPointerf12ed0 RemoveAt(std::uint32_t a_index);  // callee at 0xf133d0

    std::uint64_t   unk00;     // 00
    ObjectPointerf12ed0*  data;      // 08
    std::uint16_t   maxSize;   // 10
    std::uint16_t   size;      // 12
};

extern ObjectArrayf12ed0 g_objects20cf180;     // data at 0x20cf180
extern BSCriticalSection   g_objectLock331db00;  // data at 0x331db00
