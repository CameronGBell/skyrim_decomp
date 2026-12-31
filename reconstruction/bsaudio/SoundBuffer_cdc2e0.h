// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SoundMemory, SoundStream, SoundChunk, SoundBuffer_cdc2e0: GUESS(low) STANDIN; only what these functions need is declared
// data, capacity, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Read, Slot08, Slot09, Prepare, size, unk0C, busy, unk14, margin, read, offset, unk08, memory, unk00, stream, unk18, blockSize, unk2E, position: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

// A block that sound bytes are read into.
struct SoundMemory
{
    std::uint8_t* data;      // 00
    std::uint32_t capacity;  // 08
};

// Where the bytes of a sound come from. Partial view: the slots after 0A are left out.
class SoundStream
{
public:
    virtual ~SoundStream();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual std::int32_t Read(SoundMemory* a_memory, std::uint64_t a_size, std::uint64_t a_offset);
    virtual void Slot08();
    virtual void Slot09();
    virtual std::int32_t Prepare(std::uint64_t& a_result, std::uint32_t a_flags);

    std::uint32_t size;      // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t busy : 1;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t margin;    // 18
};

// The place for one piece of a sound.
struct SoundChunk
{
    std::uint32_t read;            // 00000
    std::uint32_t offset;          // 00004
    std::uint8_t  unk08[0x10100];  // 00008
    SoundMemory   memory;          // 10108
};

class SoundBuffer_cdc2e0
{
public:
    bool Read(SoundChunk& a_chunk);
    // Gets the stream ready; 0 means that it is.
    std::int32_t Prepare()
    {
        AutoMemContext context(0x2D);
        std::uint64_t  unused;
        return stream->Prepare(unused, 0);
    }

    std::uint8_t  unk00[0x10];  // 00
    SoundStream*  stream;       // 10
    std::uint8_t  unk18[0x14];  // 18
    std::uint16_t blockSize;    // 2C
    std::uint8_t  unk2E[0x32];  // 2E
    std::uint32_t position;     // 60
};
