// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// outerCount, i, slot, innerCount, j: GUESS(low)
// 0xe5cad0 LoadRecord_e5cad0

#include "FreeFunction_e5cad0.h"

// Deserializes a versioned record, its string table, floats, and optional tail fields from a stream.
void LoadRecord_e5cad0(Record_e5cad0* a_self, Stream_e5cad0* a_stream, std::uint32_t a_version)
{
    a_self->unk10 = a_stream->ReadValue<std::uint32_t>();
    if (a_version >= 0x14u) {
        a_self->unk74 = a_stream->ReadValue<std::uint32_t>();
    }

    ReadString_e5cad0(a_stream, &a_self->unk18);
    if (a_version >= 5u) {
        ReadString_e5cad0(a_stream, &a_self->unk20);
    }
    ReadString_e5cad0(a_stream, &a_self->unk28);
    ReadString_e5cad0(a_stream, &a_self->unk30);
    ReadString_e5cad0(a_stream, &a_self->unk38);

    std::uint32_t outerCount = a_stream->ReadValue<std::uint32_t>();
    ResizeStrings_e5cad0(&a_self->strings, outerCount);
    for (std::uint32_t i = 0; i < outerCount; ++i) {
        StringSlot_e5cad0* slot = &a_self->strings.data[i];
        std::uint32_t      innerCount = a_stream->ReadValue<std::uint32_t>();
        for (std::uint32_t j = 0; j < innerCount; ++j) {
            AppendChar_e5cad0(slot, a_stream->ReadValue<char>());
        }
    }

    a_self->unk58 = a_stream->ReadValue<float>();
    a_self->unk5C = a_stream->ReadValue<float>();
    a_self->unk60 = a_stream->ReadValue<float>();
    a_self->unk64 = a_stream->ReadValue<float>();

    if (a_version >= 0xAu) {
        a_self->unk68 = a_stream->ReadValue<std::uint64_t>();
        a_self->unk70 = a_stream->ReadValue<std::uint32_t>();
    }
}
