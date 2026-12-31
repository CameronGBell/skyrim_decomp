// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBufferedStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// FlushBuffer, stream, buffer, size, capacity, ownsBuffer: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkBufferedStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkBufferedStreamWriter : public hkReferencedObject
{
public:
    ~hkBufferedStreamWriter() override;
    void FlushBuffer();  // callee at 0xaacac0

    hkReferencedObject* stream;      // 10
    void*               buffer;      // 18
    std::int32_t        size;        // 20
    std::int32_t        capacity;    // 24
    hkBool              ownsBuffer;  // 28
};
