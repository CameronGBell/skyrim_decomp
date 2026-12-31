// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a versioned binary stream serialization routine for a compound data record.
// Functione602a0, Stream_e602a0, SubItem_e602a0, Data_e602a0, WriteSub_e602a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xe602a0 Functione602a0

#include "FreeFunction_e602a0.h"

// Serializes the fields and sub-items of a_self to a_stream according to format version a_version.
void Functione602a0(const Data_e602a0* a_self, Stream_e602a0* a_stream, std::uint32_t a_version) {
    a_stream->WriteU32(a_self->field10);
    if (a_version >= 0x14u) {
        a_stream->WriteU32(a_self->field74);
    }

    WriteSub_e602a0(a_stream, &a_self->sub18);
    if (a_version >= 5u) {
        WriteSub_e602a0(a_stream, &a_self->sub20);
    }

    WriteSub_e602a0(a_stream, &a_self->sub28);
    WriteSub_e602a0(a_stream, &a_self->sub30);
    WriteSub_e602a0(a_stream, &a_self->sub38);

    a_stream->WriteU32(static_cast<std::uint32_t>(a_self->count48));
    for (std::size_t i = 0; i < a_self->count48; ++i) {
        WriteSub_e602a0(a_stream, &a_self->items40[i]);
    }

    a_stream->WriteFloat(a_self->f58);
    a_stream->WriteFloat(a_self->f5C);
    a_stream->WriteFloat(a_self->f60);
    a_stream->WriteFloat(a_self->f64);

    if (a_version >= 0xAu) {
        a_stream->WriteU64(a_self->field68);
        a_stream->WriteU32(a_self->field70);
    }
}
