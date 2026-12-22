// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4e45b0 Function4e45b0
// Adapted bodies: none.
#include "FreeFunction_4e45b0.h"

// Prepare the writer for the string length and advance past any copied characters.
bool Function4e45b0(Writer_4e45b0* writer, const String_4e45b0* value)
{
    const unsigned length = Length_4e45b0(value);
    writer->operations->prepare(writer, length);
    if (length) {
        Copy_4e45b0(writer->cursor, length, value->data, length);
        writer->cursor += length;
    }
    return true;
}
