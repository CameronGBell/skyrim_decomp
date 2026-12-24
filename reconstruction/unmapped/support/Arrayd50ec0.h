// Source exposure: mixed (community names and declarations, partly through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its reserve and its policy come from the merged header of 0xd50420.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arrayd50ec0, Slotd50ec0, Arrayd50ec0::Resize, Arrayd50ec0::ResizeNoConstruct, DestructArray, ConstructArray, object: STANDIN GUESS(low); the element's class is not known
// heapAddr, newSize, oldSize: GUESS(low)
#pragma once

#include <new>

#include "../../thirdparty/scaleform/Arrayd50420_d50420.h"
#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

// One element: an owning pointer to a counted object.
struct Slotd50ec0
{
    Slotd50ec0() : object(nullptr) {}

    ~Slotd50ec0()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};
static_assert(sizeof(Slotd50ec0) == sizeof(Elementd50420), "element size");

// Destroys count elements, last one first.
inline void DestructArray(Slotd50ec0* first, UPInt count)
{
    Slotd50ec0* element = first + count - 1;
    for (UPInt i = 0; i < count; ++i, --element) {
        element->~Slotd50ec0();
    }
}

inline void ConstructArray(Slotd50ec0* first, UPInt count)
{
    for (UPInt i = 0; i < count; ++i) {
        new (first + i) Slotd50ec0();
    }
}

// The array of 0xd50420, whose merged declaration has an opaque element and no resize.
struct Arrayd50ec0 : Arrayd50420
{
    void Resize(UPInt newSize);  // compared: 0xd50ec0

    void ResizeNoConstruct(const void* heapAddr, UPInt newSize)
    {
        const UPInt oldSize = size;
        if (newSize < oldSize) {
            DestructArray(reinterpret_cast<Slotd50ec0*>(data + newSize), oldSize - newSize);
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapAddr, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapAddr, newSize + (newSize >> 2));
        }
        size = newSize;
    }
};
