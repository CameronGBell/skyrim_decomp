// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhantom, hkpCharacterProxy: EXE_RTTI STANDIN; only what these functions need is declared
// IndexOf, Functionba13d0, Functionba1490: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCharacterProxy (hkpEntityListener, hkpPhantomListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom;

// The place of an element, or -1.
template <class T>
inline std::int32_t IndexOf(const hkArray<T>& a_array, const T& a_element)
{
    for (std::int32_t i = 0; i < a_array._size; i++) {
        if (a_array._data[i] == a_element) {
            return i;
        }
    }
    return -1;
}

class hkpCharacterProxy : public hkReferencedObject
{
public:
    void Functionba13d0(hkArray<hkpPhantom*>& a_phantoms, hkArray<std::uintptr_t>& a_marked);
    void Functionba1490(hkpPhantom* a_phantom, hkArray<std::uintptr_t>& a_marked);  // callee at 0xba1490
};
