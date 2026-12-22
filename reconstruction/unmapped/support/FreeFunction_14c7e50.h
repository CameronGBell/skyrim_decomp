// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c7e50, Entry_14c7e50, references, unknown, Destroy_14c7e50: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Entry_14c7e50
{
    long references;
    unsigned char unknown[52];
};

void Destroy_14c7e50(Entry_14c7e50* entry);

Entry_14c7e50** Function14c7e50(Entry_14c7e50** destination, Entry_14c7e50* const* source);
