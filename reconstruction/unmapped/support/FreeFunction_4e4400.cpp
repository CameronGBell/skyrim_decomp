// Source exposure: mixed (the pinned image listing and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: original reconstruction using this project's byte-order helper.
// SPDX-License-Identifier: CC0-1.0
// 0x4e4400 WriteValue4e4400
// CI hash: 0x4e4400 ?WriteValue4e4400@@YA_NAEAURecordWriter4e4260@@_K@Z
// Adapted bodies: none
#include "FreeFunction_4e4400.h"

// Write one value in the selected byte order and advance by its width.
bool WriteValue4e4400(RecordWriter4e4260& a_writer, std::uint64_t a_value)
{
    if (g_swapWriterBytes) {
        ByteOrder::Swap(a_value);
    }
    memcpy_s(a_writer.cursor, sizeof(a_value), &a_value, sizeof(a_value));
    a_writer.cursor += sizeof(a_value);
    return true;
}
