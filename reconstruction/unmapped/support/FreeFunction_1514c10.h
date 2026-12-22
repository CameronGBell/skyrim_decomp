// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1514c10, Entry_1514c10, value, first_1514c10, second_1514c10, Destroy_1514c10, Free_1514c10: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_1514c10
{
    void* value;
};

extern "C" {
extern Entry_1514c10* first_1514c10;
extern Entry_1514c10* second_1514c10;
void Destroy_1514c10(Entry_1514c10* entry);
void Free_1514c10(void* entry, std::size_t size);
}

void Function1514c10();  // compared: 0x1514c10
