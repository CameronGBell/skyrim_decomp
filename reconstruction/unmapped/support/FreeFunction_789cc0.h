// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function789cc0, Find789cc0, List789cc0, values, unknown, count, Append789cc0: GUESS(low)
#pragma once

struct List789cc0
{
    unsigned* values;
    unsigned long long unknown;
    unsigned count;
};

unsigned Append789cc0(List789cc0* list, const unsigned* value);

unsigned Function789cc0(List789cc0* list, const unsigned* value);
