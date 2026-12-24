// Source exposure: mixed (community names and declarations, partly through the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xd50ec0 (unmapped/support/Arrayd50ec0.cpp, pull request 3682); the array, its reserve and its policy come from the merged header of 0xd3b710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arrayd3b7b0, Slotd3b7b0, Arrayd3b7b0::Resize, Arrayd3b7b0::ResizeNoConstruct, DestructArray, ConstructArray, object: STANDIN GUESS(low); the element's class is not known
// heapAddr, newSize, oldSize: GUESS(low)
#pragma once

#include <new>

#include "../../thirdparty/scaleform/Arrayd3b710_d3b710.h"
#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

// One element: an owning pointer to a counted object.
struct Slotd3b7b0
{
    Slotd3b7b0() : object(nullptr) {}

    ~Slotd3b7b0()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};
static_assert(sizeof(Slotd3b7b0) == sizeof(Elementd3b710), "element size");

// Destroys count elements, last one first.
inline void DestructArray(Slotd3b7b0* first, UPInt count)
{
    Slotd3b7b0* element = first + count - 1;
    for (UPInt i = 0; i < count; ++i, --element) {
        element->~Slotd3b7b0();
    }
}

inline void ConstructArray(Slotd3b7b0* first, UPInt count)
{
    for (UPInt i = 0; i < count; ++i) {
        new (first + i) Slotd3b7b0();
    }
}

// The array of 0xd3b710, whose merged declaration has an opaque element and no resize.
struct Arrayd3b7b0 : Arrayd3b710
{
    void Resize(UPInt newSize);  // compared: 0xd3b7b0

    void ResizeNoConstruct(const void* heapAddr, UPInt newSize)
    {
        const UPInt oldSize = size;
        if (newSize < oldSize) {
            DestructArray(reinterpret_cast<Slotd3b7b0*>(data + newSize), oldSize - newSize);
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapAddr, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapAddr, newSize + (newSize >> 2));
        }
        size = newSize;
    }
};
