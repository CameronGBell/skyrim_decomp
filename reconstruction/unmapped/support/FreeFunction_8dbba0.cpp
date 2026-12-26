// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8dbba0 Function8dbba0
// Adapted bodies: none
#include "FreeFunction_8dbba0.h"

// Reads an entry count from the load buffer, resizes the array, and deserializes each entry.
void Function8dbba0(Array_8dbba0* a_array, LoadBuffer_8dbba0* a_buf)
{
    const std::uint32_t count = a_buf->ReadCount_637e10();
    a_array->Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Entry_8dbba0* const entry = &a_array->data00[i];
        LoadEntry_2a10c0(entry, a_buf);
        a_buf->LoadDataEndian_637e70(&entry->val18, sizeof(entry->val18), sizeof(entry->val18));
    }
}
