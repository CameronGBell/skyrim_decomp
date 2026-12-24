// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2db830, Find_2db830, Array_2db830, values, unknown, count, Append_2db830: GUESS(low)
#pragma once

struct Array_2db830 {
    unsigned* values;
    char unknown[8];
    unsigned count;
};

unsigned Append_2db830(Array_2db830* array, const unsigned* value);

unsigned Function2db830(Array_2db830* array, const unsigned* value);
