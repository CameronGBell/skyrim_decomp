// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1613ba0 Function1613ba0
// Adapted bodies: none.
#include "FreeFunction_1613ba0.h"

// Advance the selection within a four-column row, respecting a partial last row.
void Function1613ba0(View1613ba0* view)
{
    auto* grid = view->grid;
    int count = static_cast<int>(grid->last - grid->first);
    int next = grid->column + 1;
    if (grid->row != count / 4) {
        if (next > 3)
            next = 3;
    } else if (next > count % 4 - 1) {
        next = count % 4 - 1;
    }
    if (next != grid->column) {
        grid->column = next;
        Select1613ba0(grid, &view->context, next + 4 * grid->row);
    }
}
