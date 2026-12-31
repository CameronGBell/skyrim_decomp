// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GridStorage, cells, rows, columns: GUESS(low) STANDIN; the product of the two dimensions gives the number of consecutive cells
// FillGrid, a_grid, a_value, count, i: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include "bshavok/hkArray.h"

struct GridStorage
{
    hkArray<float> cells;
    int rows;
    int columns;
};

void FillGrid(GridStorage& a_grid, const float& a_value);
