// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// elements, numElements, hashModulus: GUESS(low); offsets and sizes are from the listing
// hkPointerMap: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

// Finds a value by a key of 64 bits. Starts without storage.
class hkPointerMap
{
public:
    // Starts empty.
    hkPointerMap() :
        elements(nullptr),
        numElements(0),
        hashModulus(-1)
    {}

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};
