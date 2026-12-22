// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function20dfb0, Entry20dfb0, Batch20dfb0, Clear20dfb0, storage, prefix, entries, reserved, flags: GUESS(low)
#pragma once

struct Entry20dfb0 {
    unsigned char storage[16];
};

struct Batch20dfb0 {
    unsigned char prefix[8];
    Entry20dfb0 entries[63];
    unsigned reserved;
    unsigned flags;
};

extern "C" void Clear20dfb0(Entry20dfb0* entry);

void Function20dfb0(Batch20dfb0* batch);
