// Source exposure: mixed (the pinned image listing and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: original reconstruction using this project's byte-order helper.
// SPDX-License-Identifier: CC0-1.0
// RecordWriter4e4260, cursor, unk00, g_swapWriterBytes: GUESS(low) STANDIN; writer layout and shared byte-order flag inferred from use
#pragma once

#include "../../bscore/ByteOrder.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

// Partial view of the writer through its output cursor.
struct RecordWriter4e4260
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t* cursor;      // 10
};
static_assert(offsetof(RecordWriter4e4260, cursor) == 0x10, "output cursor offset");

extern bool g_swapWriterBytes;  // data at 0x21a3803
