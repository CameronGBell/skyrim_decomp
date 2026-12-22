// Source exposure: mixed (community headers; repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSTArray and its Add are the declarations in reconstruction/bscore/BSTArray_3aa130.h, adapted there from the sibling named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function153b0e0, a_object, CountedPointer153b0e0, Object153b0e0, unk00, refCount, ptr, g_collecting153b0e0, g_collected153b0e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_3aa130.h"

// A partial view of a reference counted object.
struct Object153b0e0
{
    std::uint8_t unk00[0x8];
    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long refCount;  // 08
};

// Holds one counted reference.
template <class T>
class CountedPointer153b0e0
{
public:
    // Keeps the object and adds a reference to it.
    CountedPointer153b0e0(T* a_object) :
        ptr(a_object)
    {
        if (ptr)
        {
            _InterlockedIncrement(&ptr->refCount);  // add the new reference atomically
        }
    }

    T* ptr;  // 00
};

extern bool                                                        g_collecting153b0e0;  // external: 0x20d6eb8
extern BSTArray<CountedPointer153b0e0<Object153b0e0>, BSTArrayHeapAllocator> g_collected153b0e0;   // external: 0x3435c50

// Appends the object to the global list while collecting is on.
void Function153b0e0(Object153b0e0* a_object);
