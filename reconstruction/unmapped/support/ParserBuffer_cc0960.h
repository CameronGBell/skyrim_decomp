// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoolResult_cc0960, CharArray_cc0960, ParserBuffer_cc0960, StringLength_aa5a90, End, MatchPrefix, Functioncc0960, value, data, size, capacity, unk00, unk08, unk10, current, buffer, a_value, a_text, a_pattern, a_length: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BoolResult_cc0960
{
    // Stores the boolean flag in the single-byte result wrapper.
    BoolResult_cc0960(bool a_value) : value(a_value ? 1 : 0) {}

    // Converts the single-byte flag to a C++ bool.
    operator bool() const { return value != 0; }

    char value;  // 00
};
static_assert(sizeof(BoolResult_cc0960) == 0x01, "BoolResult_cc0960 size");

struct CharArray_cc0960
{
    // Returns one past the active buffered bytes.
    char* End() const { return data + size; }

    char*        data;      // 00
    std::int32_t size;      // 08
    std::int32_t capacity;  // 0C
};
static_assert(offsetof(CharArray_cc0960, size) == 0x08, "CharArray_cc0960::size offset");

extern int StringLength_aa5a90(const char* a_text);  // callee at 0xaa5a90

class ParserBuffer_cc0960
{
public:
    BoolResult_cc0960 MatchPrefix(const void* a_pattern, int a_length);  // callee at 0xcc09e0
    BoolResult_cc0960 Functioncc0960(const char* a_text);                // compared: 0xcc0960

    std::uint64_t    unk00;    // 00
    std::uint64_t    unk08;    // 08
    std::uint64_t    unk10;    // 10
    char*            current;  // 18
    CharArray_cc0960 buffer;   // 20
};
static_assert(offsetof(ParserBuffer_cc0960, current) == 0x18, "ParserBuffer_cc0960::current offset");
static_assert(offsetof(ParserBuffer_cc0960, buffer) == 0x20, "ParserBuffer_cc0960::buffer offset");
