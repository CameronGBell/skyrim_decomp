// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142810, Entry_142810, storage, CopyEntry_142810: GUESS(low)
#pragma once

struct Entry_142810 {
    unsigned char storage[0x170];
};

extern "C" void CopyEntry_142810(Entry_142810* destination, const Entry_142810* source);

Entry_142810* Function142810(const Entry_142810* first, const Entry_142810* last, Entry_142810* output);
