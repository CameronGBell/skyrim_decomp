// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond77c80, Entry_d77c80, unknown, references, Table_d77c80, entries, storage, Destroy_d77c80, ReleaseStorage_d77c80: GUESS(low)
#pragma once

struct Entry_d77c80
{
    unsigned char unknown[16];
    unsigned references;
};

struct Table_d77c80
{
    Entry_d77c80* entries[157];
    void* storage;
};

extern "C" void Destroy_d77c80(Entry_d77c80*);
extern "C" void ReleaseStorage_d77c80(void*);

void Functiond77c80(Table_d77c80* table);
