// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe82690 Functione82690
// Adapted bodies: none.
#include "FreeFunction_e82690.h"

// Append a point, expanding the page table when needed.
void Functione82690(Pagese82690* list, const Pointe82690* point)
{
    const auto page = list->count / 64;
    if (page >= list->pageCount)
        Growe82690(list, page);

    list->pages[page][list->count % 64] = *point;
    ++list->count;
}
