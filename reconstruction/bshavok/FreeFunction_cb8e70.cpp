// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xcb8e70 FillGrid
// Adapted bodies: none.
#include "FreeFunction_cb8e70.h"

// Fill every cell in the rectangular grid.
void FillGrid(GridStorage& a_grid, const float& a_value)
{
    const int count = a_grid.columns * a_grid.rows;
    for (int i = 0; i < count; ++i) {
        a_grid.cells._data[i] = a_value;
    }
}
