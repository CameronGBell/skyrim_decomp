// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa88c20 Functiona88c20
// Adapted bodies: none.
#include "FreeFunction_a88c20.h"

// Keep a copy of the text and read its entire character range.
extern "C" bool Functiona88c20(Reader_a88c20* reader, const Text_a88c20& source, void* output, bool option)
{
    auto& text = reader->text;
    if (&text != &source) {
        const char* data = source.Data_a88c20();
        Assign_a88c20(&text, data, source.length);
    }
    const char* begin = text.Data_a88c20();
    return Read_a88c20(reader, begin, begin + reader->text.length, output, option);
}
