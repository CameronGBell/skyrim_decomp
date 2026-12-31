// Source exposure: mixed (the pinned image listing; through ContainerArray.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1103160, PairArray1103160, DestroyingArray1103160, DestroyElements, DestroyAt, RefObject1103160, Pair1103160, first, second, count, unk14, a_pairs, a_elements, a_index, a_count, kMinCount: GUESS(low) STANDIN; DestroyElements as in the merged hkbStateMachine_af1980.h; the merged HkpObj_1101bc0.h calls the function ProcessPairs_1101bc0
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24); hkReferencedObject::RemoveReference there
#pragma once

#include <cstdint>

#include "ContainerArray.h"

// Declared only: the pairs hold references on it.
class RefObject1103160
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Two shared objects and a number that decides whether the pair stays.
struct Pair1103160
{
    RefObject1103160* first;   // 00
    RefObject1103160* second;  // 08
    std::int32_t      count;   // 10
    std::int32_t      unk14;   // 14
};
static_assert(sizeof(Pair1103160) == 0x18, "Pair1103160 size");

// An array that ends the lifetime of the elements it takes out.
template <class T>
class DestroyingArray1103160 : public ContainerArray<T>
{
public:
    // Destroys a_count elements, last one first.
    static void DestroyElements(T* a_elements, std::int32_t a_count)
    {
        for (std::int32_t i = a_count - 1; i >= 0; i--) {
            a_elements[i].~T();
        }
    }

    // Destroys one element and moves the last one of the array into its place.
    void DestroyAt(std::int32_t a_index)
    {
        // NOTE: original has this general step for every element type; for one without a destructor, such as Pair1103160, it does nothing
        DestroyElements(this->_data + a_index, 1);
        this->RemoveAt(a_index);
    }
};

using PairArray1103160 = DestroyingArray1103160<Pair1103160>;

void Function1103160(PairArray1103160& a_pairs);  // compared: 0x1103160
