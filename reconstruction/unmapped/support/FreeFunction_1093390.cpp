// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1093390 Function1093390
// Adapted bodies: none.
#include "FreeFunction_1093390.h"

// Store the sample range after applying the grid offset.
void Function1093390(Grid1093390* grid)
{
    const float* sample = grid->samples;
    if (!sample)
        return;

    float low = *sample;
    float high = *sample;
    for (int row = 0; row < grid->rows; ++row) {
        for (int column = 0; column < grid->columns; ++column) {
            float value = *sample++;
            low = value < low ? value : low;
            high = value > high ? value : high;
        }
    }
    grid->maximum = high + grid->offset;
    grid->minimum = low + grid->offset;
}
