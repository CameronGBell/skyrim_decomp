// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x931ab0 Function931ab0
// Adapted bodies: none
#include "FreeFunction_931ab0.h"

// Loads the entry array, the name array, and the trailing 32-bit value from the save-game buffer.
void Function931ab0(Owner_931ab0* a_owner, LoadBuffer_931ab0* a_buffer)
{
    std::uint32_t count = a_buffer->LoadCount_637e10();
    a_owner->entries.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Entry_931ab0& entry = a_owner->entries.Elements()[i];
        a_buffer->LoadString_637c30(&entry.first);
        a_buffer->LoadString_637c30(&entry.second);
        a_buffer->LoadDataEndian_637e70(&entry.unk10, 4, 4);
        a_buffer->LoadDataEndian_637e70(&entry.unk14, 4, 4);
        a_buffer->LoadDataEndian_637e70(&entry.unk18, 4, 4);
        a_buffer->LoadDataEndian_637e70(&entry.unk1C, 4, 4);
    }

    count = a_buffer->LoadCount_637e10();
    a_owner->names.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buffer->LoadString_637c30(&a_owner->names.Elements()[i]);
    }

    a_buffer->LoadDataEndian_637e70(&a_owner->unk40, 4, 4);
}
