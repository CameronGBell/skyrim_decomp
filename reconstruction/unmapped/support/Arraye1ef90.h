// Source exposure: mixed (community names and declarations, partly through the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xd3b7b0 (unmapped/support/Arrayd3b7b0.cpp); the array, its reserve and its policy come from the merged header of 0xe1ee70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arraye1ef90, Slote1ef90, Arraye1ef90::Resize, Arraye1ef90::ResizeNoConstruct, DestructArray, ConstructArray, object: STANDIN GUESS(low); the element's class is not known
// heapAddr, newSize, oldSize: GUESS(low)
#pragma once

#include <new>

#include "../../thirdparty/scaleform/Arraye1ee70_e1ee70.h"
#include "../../thirdparty/scaleform/Ownere2b2b0.h"

// One element: an owning pointer to a counted object.
struct Slote1ef90
{
    Slote1ef90() : object(nullptr) {}

    ~Slote1ef90()
    {
        if (object) {
            object->Functione2b2b0();
        }
    }

    Ownere2b2b0* object;  // 00
};
static_assert(sizeof(Slote1ef90) == sizeof(Elemente1ee70), "element size");

// Destroys count elements, last one first.
inline void DestructArray(Slote1ef90* first, UPInt count)
{
    Slote1ef90* element = first + count - 1;
    for (UPInt i = 0; i < count; ++i, --element) {
        element->~Slote1ef90();
    }
}

inline void ConstructArray(Slote1ef90* first, UPInt count)
{
    for (UPInt i = 0; i < count; ++i) {
        new (first + i) Slote1ef90();
    }
}

// The array of 0xe1ee70, whose merged declaration has an opaque element and no resize.
struct Arraye1ef90 : Arraye1ee70
{
    void Resize(UPInt newSize);  // compared: 0xe1ef90

    void ResizeNoConstruct(const void* heapAddr, UPInt newSize)
    {
        const UPInt oldSize = size;
        if (newSize < oldSize) {
            DestructArray(reinterpret_cast<Slote1ef90*>(data + newSize), oldSize - newSize);
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapAddr, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapAddr, newSize + (newSize >> 2));
        }
        size = newSize;
    }
};
