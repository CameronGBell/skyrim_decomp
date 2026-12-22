// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function16af10, Entry16af10, unknown, values, FindEntry16af10: GUESS(low)
#pragma once

struct Entry16af10
{
    unsigned char unknown[16];
    const unsigned* values;
};

extern "C" const Entry16af10* FindEntry16af10(void* owner, unsigned kind);

unsigned* Function16af10(void* owner, unsigned* result, int index);
