// Source exposure: mixed (bscore/ByteOrder.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2fedf0, Buffer_2fedf0, Storage_2fedf0: GUESS(low) STANDIN
// ByteOrder: from bscore/ByteOrder.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/ByteOrder.h"

struct Buffer_2fedf0
{
    void WriteString(const char* a_str, bool a_shortLength)
    {
        const std::uint32_t len = a_str ? static_cast<std::uint32_t>(std::strlen(a_str)) : 0;
        if (a_shortLength) {
            *reinterpret_cast<std::uint16_t*>(cur) = static_cast<std::uint16_t>(len);
            cur += sizeof(std::uint16_t);
        } else {
            *reinterpret_cast<std::uint32_t*>(cur) = len;
            cur += sizeof(std::uint32_t);
        }
        if (len != 0) {
            memcpy_s(cur, size - static_cast<std::size_t>(cur - start), a_str, len);
            cur += len;
        }
    }

    std::uint8_t* start;  // 00
    std::size_t   size;   // 08
    std::uint8_t* cur;    // 10
};
static_assert(offsetof(Buffer_2fedf0, start) == 0x00, "Buffer_2fedf0::start offset");
static_assert(offsetof(Buffer_2fedf0, size) == 0x08, "Buffer_2fedf0::size offset");
static_assert(offsetof(Buffer_2fedf0, cur) == 0x10, "Buffer_2fedf0::cur offset");

class Storage_2fedf0
{
public:
    virtual ~Storage_2fedf0();                                                            // 00
    virtual std::size_t   Slot08() const = 0;                                             // 08
    virtual std::size_t   Slot10() const = 0;                                             // 10
    virtual std::uint32_t Slot18(std::int32_t a_offset, std::uint32_t a_mode) const = 0;  // 18
    virtual std::uint32_t Slot20(std::uint32_t a_numBytes, std::uint8_t* a_bytes) const = 0;  // 20
    virtual std::uint32_t Write(std::size_t a_numBytes, const std::uint8_t* a_bytes) = 0;     // 28

    std::uint32_t Reserve(std::size_t a_size);  // callee at 0x2fec00

    template <class T>
    std::uint32_t WriteValue(T a_value)
    {
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
        std::uint32_t status;
        if (bWriteToBuffer && buffer) {
            status = Reserve(sizeof(a_value));
            if (status == 0) {
                Buffer_2fedf0* const to = buffer;
                std::memcpy(to->cur, &a_value, sizeof(a_value));
                to->cur += sizeof(a_value);
            }
        } else {
            status = Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
        }
        return status;
    }

    std::uint32_t  unk08;           // 08
    bool           swapBytes;       // 0C
    std::uint8_t   unk0D[0x3];      // 0D
    Buffer_2fedf0* buffer;          // 10
    bool           bWriteToBuffer;  // 18
    std::uint8_t   unk19[0x7];      // 19
};
static_assert(sizeof(Storage_2fedf0) == 0x20, "Storage_2fedf0 size");
static_assert(offsetof(Storage_2fedf0, swapBytes) == 0x0C, "Storage_2fedf0::swapBytes offset");
static_assert(offsetof(Storage_2fedf0, buffer) == 0x10, "Storage_2fedf0::buffer offset");
static_assert(offsetof(Storage_2fedf0, bWriteToBuffer) == 0x18, "Storage_2fedf0::bWriteToBuffer offset");

std::uint32_t Function2fedf0(Storage_2fedf0* a_storage, const char* a_str, bool a_shortLength);  // compared: 0x2fedf0
