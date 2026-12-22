// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResourceNiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// BSResourceNiBinaryStream::sub_140C765C0, StreamObj_f01720, BufferObj_f01720, Read: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StreamObj_f01720
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Read(void* a_buf, std::uint32_t a_size, std::uint64_t* a_read);  // 30

    std::uint8_t unk08[0x08];  // 08
    std::uint8_t flags10;      // 10
};
static_assert(offsetof(StreamObj_f01720, flags10) == 0x10, "flags10 offset");

struct BufferObj_f01720
{
    void Read(void* a_buf, std::uint64_t a_pos, std::uint32_t a_size, std::uint64_t* a_read);  // external: 0xf01f10
};

class BSResourceNiBinaryStream
{
public:
    std::uint32_t sub_140C765C0(char* a_buf, std::uint32_t a_maxLen, std::int32_t a_delim);  // compared: 0xf01720

    std::uint8_t unk00[0x20];   // 00
    StreamObj_f01720* stream20; // 20
    BufferObj_f01720* buffer28; // 28
    std::uint64_t pos30;        // 30
};
static_assert(offsetof(BSResourceNiBinaryStream, stream20) == 0x20, "stream20 offset");
static_assert(offsetof(BSResourceNiBinaryStream, buffer28) == 0x28, "buffer28 offset");
static_assert(offsetof(BSResourceNiBinaryStream, pos30) == 0x30, "pos30 offset");
