// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe87b80 Functione87b80
// Adapted bodies: none.
#include "FreeFunction_e87b80.h"

// Append a triple to the paged stream, growing the page table as needed.
void Functione87b80(Stream_e87b80* stream, unsigned first, unsigned second, unsigned third)
{
    auto& entries = stream->entries;
    Entry_e87b80 value{first, second, third};
    auto page = entries.count >> 8;
    if (page >= entries.capacity)
        grow_e87b80(&entries, page);
    entries.pages[page][entries.count & 255] = value;
    ++entries.count;
}
