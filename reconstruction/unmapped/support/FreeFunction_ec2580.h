// Source exposure: mixed (community declarations through bscore/BSStorage.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionec2580, FixedString_ec2580, StaticString260_ec2580, Archive_ec2580, StringArray_ec2580, ReadFixedString_a2ea70, NormalizePath_ec1280, AddString_ec2770: GUESS(low)
// BSStorage, BSStorageDefs, SeekMode: from bscore/BSStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSStorage.h"

struct FixedString_ec2580
{
    FixedString_ec2580() :
        data(nullptr)
    {}

    ~FixedString_ec2580();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_ec2580) == 0x08, "FixedString_ec2580 size");

struct StaticString260_ec2580
{
    explicit StaticString260_ec2580(const char* a_text) :
        text(nullptr),
        length(0),
        capacity(0)
    {
        Set(a_text, 0);
    }

    ~StaticString260_ec2580()
    {
        text = nullptr;
    }

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x19ebc0

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return text ? text : "";
    }

    char          buffer[260];  // 000
    char*         text;         // 108
    std::uint16_t length;       // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(StaticString260_ec2580) == 0x118, "StaticString260_ec2580 size");
static_assert(offsetof(StaticString260_ec2580, text) == 0x108, "StaticString260_ec2580::text offset");

struct StringArray_ec2580;

struct Archive_ec2580
{
    virtual ~Archive_ec2580();                                                                           // 00
    virtual std::uint32_t GetSize() const = 0;                                                           // 01
    virtual std::uint32_t GetPosition() const = 0;                                                       // 02
    virtual BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const = 0;         // 03
    virtual BSStorageDefs::ErrorCode Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes) const = 0;    // 04
    virtual BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::uint8_t* a_bytes) = 0;     // 05

    template <class T>
    BSStorageDefs::ErrorCode ReadValue(T& a_value)
    {
        T value;
        const BSStorageDefs::ErrorCode status = Read(sizeof(value), reinterpret_cast<std::uint8_t*>(&value));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            a_value = value;
            if (swapBytes) {
                ByteOrder::Swap(a_value);
            }
        }
        return status;
    }

    std::uint32_t ReadEntryCount(std::uint16_t& a_out);  // callee at 0xec2ce0

    std::uint32_t unk08;      // 08
    bool          swapBytes;  // 0C
    std::uint8_t  unk0D[3];   // 0D
};

BSStorageDefs::ErrorCode ReadFixedString_a2ea70(Archive_ec2580* a_storage, FixedString_ec2580& a_out, bool a_shortLength);  // callee at 0xa2ea70
void NormalizePath_ec1280(const char* a_path, StaticString260_ec2580* a_out, std::uint32_t a_flags);                   // callee at 0xec1280
std::uint32_t AddString_ec2770(StringArray_ec2580* a_array, const char* a_text);                                       // callee at 0xec2770

std::uint32_t Functionec2580(Archive_ec2580* a_archive, StringArray_ec2580* a_outNames);  // compared: 0xec2580
