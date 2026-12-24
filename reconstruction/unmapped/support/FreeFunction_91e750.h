// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function91e750, Entry_91e750, Table_91e750, storage, entries, Index_91e750, ReadValue_91e750, WriteValue_91e750, ReadFlags_91e750, WriteFlags_91e750: GUESS(low)
#pragma once

struct Entry_91e750 {
    unsigned char storage[40];
};

struct Table_91e750 {
    Entry_91e750* entries;
};

extern "C" {
unsigned Index_91e750(Table_91e750*, const Entry_91e750*);
float ReadValue_91e750(const Entry_91e750*);
void WriteValue_91e750(Entry_91e750*, float);
unsigned ReadFlags_91e750(const Entry_91e750*);
void WriteFlags_91e750(Entry_91e750*, unsigned);
}

void Function91e750(Table_91e750* table, const Entry_91e750* source);
