// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter, hkBufferedStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// stream, buffer, bufferUsed, bufferSize, isOwned: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkStreamWriter : public hkReferencedObject
{
};
class hkBufferedStreamWriter : public hkStreamWriter
{
public:
    hkBufferedStreamWriter(hkStreamWriter* a_stream, std::int32_t a_bufferSize);
    virtual ~hkBufferedStreamWriter();
    hkStreamWriter* stream;      // 10
    char*           buffer;      // 18
    std::int32_t    bufferUsed;  // 20
    std::int32_t    bufferSize;  // 24
    hkBool          isOwned;     // 28
};
