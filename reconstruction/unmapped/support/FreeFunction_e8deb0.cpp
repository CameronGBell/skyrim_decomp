// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe8deb0 Functione8deb0
// Adapted bodies: none.
#include "FreeFunction_e8deb0.h"

// Append a value, growing the page table when the next page is missing.
void Functione8deb0(Pagese8deb0* data, const unsigned& value)
{
    const auto page = data->size >> 8;
    if (page >= data->pageCount) {
        Growe8deb0(data, page);
    }
    data->pages[page][data->size & 255] = value;
    ++data->size;
}
