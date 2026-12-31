// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and shared headers with community declarations, CrashLogger names, sibling symbol map and public sibling sources).
// Code origin: original reconstruction from the pinned image listing using shared declarations.
// FreeFunction_112ee80, Buffer_112ee80, Encoder_112ee80, entries, Finish, Pad, Size, Encode, unk00, encoder: GUESS(low) STANDIN
// AppendBuffer, a_writer, allocator, a_target, a_source, a_extra, a_count, i, alignment, encoded, size, work, before: GUESS(low)
// ReverseByteBuffer_112ddc0, IndexPair_112f080, Function112f080, hkString, hkLifoAllocator, hkArray: as labelled in the included headers.
#pragma once

#include "bshavok/ByteStreamWriter_112ddc0.h"
#include "bshavok/FreeFunction_112f080.h"
#include "bshavok/hkLifoAllocator_bf6460.h"

struct Buffer_112ee80 : ReverseByteBuffer_112ddc0
{
    hkArray<IndexPair_112f080> entries;
    void Finish();  // callee at 0x112b210

    // Reserve contiguous space in the reverse buffer.
    void Pad(int a_count)
    {
        for (int i = 0; i < a_count; ++i) {
            WriteByte(0xCD);
        }
    }
};

struct Encoder_112ee80
{
    virtual ~Encoder_112ee80();
    virtual int Size(const void*, int);
    virtual void Encode(const void*, int, void*);
};

struct FreeFunction_112ee80
{
    std::uint8_t unk00[0x28];
    Encoder_112ee80* encoder;
};

int AppendBuffer(FreeFunction_112ee80&, Buffer_112ee80&, Buffer_112ee80&, hkArray<std::uint8_t>&);
