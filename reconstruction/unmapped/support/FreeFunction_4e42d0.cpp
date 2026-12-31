// Source exposure: mixed (the pinned image listing and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: original reconstruction using this project's byte-order helper.
// SPDX-License-Identifier: CC0-1.0
// 0x4e42d0 WriteValue4e42d0
// CI hash: 0x4e42d0 ?WriteValue4e42d0@@YA_NAEAURecordWriter4e4260@@F@Z
// Adapted bodies: none
#include "FreeFunction_4e42d0.h"

// Write one value in the selected byte order and advance by its width.
bool WriteValue4e42d0(RecordWriter4e4260& a_writer, std::int16_t a_value)
{
    if (g_swapWriterBytes) {
        ByteOrder::Swap(a_value);
    }
    memcpy_s(a_writer.cursor, sizeof(a_value), &a_value, sizeof(a_value));
    a_writer.cursor += sizeof(a_value);
    return true;
}
