// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBufferedStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// PrepareRefill, stream, buffer, current, bufferSize, capacity, markPosition, markLimit, MoveMemoryBlock: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkBufferedStreamReader (hkStreamReader)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkBufferedStreamReader : public hkReferencedObject
{
public:
    void PrepareRefill();

    hkReferencedObject* stream;        // 10
    char*               buffer;        // 18
    std::int32_t        current;       // 20
    std::int32_t        bufferSize;    // 24
    std::int32_t        capacity;      // 28
    std::int32_t        markPosition;  // 2C
    std::int32_t        markLimit;     // 30
};

void MoveMemoryBlock(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f80
