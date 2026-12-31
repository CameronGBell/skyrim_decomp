// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, the sources named there; the New Vegas sibling, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xafac10 hkbHandIkDriver::setup
// Adapted bodies: none.
#include "hkbHandIkDriver_afac10.h"

// Destroys a_count elements, the last one first.
template <class T>
inline void DestroyElements(T* a_first, int a_count)
{
    for (int i = a_count - 1; i >= 0; --i) {
        a_first[i].~T();
    }
}

// Constructs a_count elements in memory that holds none.
template <class T>
inline void ConstructElements(T* a_first, int a_count)
{
    for (int i = 0; i < a_count; ++i) {
        ::new (&a_first[i]) T;
    }
}

// Sets a block to zero, one word after the other.
inline void ClearWords(void* a_to, std::size_t a_numBytes)
{
    std::int32_t* to = static_cast<std::int32_t*>(a_to);
    for (int i = static_cast<int>(a_numBytes >> 2) - 1; i >= 0; --i) {
        *to++ = 0;
    }
}

// Makes one entry for each described hand and looks up the bone of each.
void hkbHandIkDriver::setup(NodeFinder_b1eb60& a_finder, const hkbHandIkDriverInfo& a_info)
{
    const hkArray<hkbHandIkDriverInfo::Hand>& descriptions = a_info.hands;
    const int numHands = descriptions._size;
    hkArray<HandData>& states = hands;
    states.reserve(numHands);
    DestroyElements(states._data + numHands, states._size - numHands);
    ConstructElements(states._data + states._size, numHands - states._size);
    states._size = numHands;
    // NOTE: original: the zeros also go over the tables of the handles that were just constructed.
    ClearWords(states._data, numHands * sizeof(hkbHandIkDriver::HandData));

    for (int i = 0; i < numHands; ++i) {
        states._data[i].target.clear();
        a_finder.FindByName(descriptions._data[i].GetName(), states._data[i].target);
    }
    isInitialized = true;
}
