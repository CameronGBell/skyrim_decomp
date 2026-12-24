// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12861f0 Function12861f0
// CI hash: 0x12861f0 ?Function12861f0@@YAPEAURecord_12861f0@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_12861f0.h"

// Initialize the destination string before copying its contents.
static inline void CopyText_12861f0(Text_12861f0* dest, const Text_12861f0& source)
{
    dest->data = nullptr;
    dest->lengths = 0;
    SetText_12861f0(dest, source.data ? source.data : g_empty_12861f0, 0);
}

// Copy the record into fresh storage, substituting empty text for a missing string.
Record_12861f0* Function12861f0(Record_12861f0* dest, const Record_12861f0* source)
{
    dest->first = source->first;
    dest->second = source->second;
    CopyText_12861f0(&dest->text, source->text);
    dest->third = source->third;
    dest->fourth = source->fourth;
    return dest;
}
