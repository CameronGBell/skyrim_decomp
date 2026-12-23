// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe51570 Functione51570
// Adapted bodies: none.
#include "FreeFunction_e51570.h"

// Order the endpoints and notify the linked target unless updates are suppressed.
void Functione51570(Range_e51570* range, std::size_t first, std::size_t last)
{
    if (!range->active)
        return;

    if (last < first) {
        const auto temp = last;
        last = first;
        first = temp;
    }
    Update_e51570(range, first, last);
    if (!(range->flags & 1))
        Notify_e51570(range->link->target, first, last >= first ? last - first : 0);
}
