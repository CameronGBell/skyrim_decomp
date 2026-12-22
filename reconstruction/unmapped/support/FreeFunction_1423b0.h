// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1423b0, Entry1423b0, storage, CopyEntry1423b0: GUESS(low)
#pragma once

struct Entry1423b0 {
    unsigned char storage[0x170];
};

extern "C" void CopyEntry1423b0(Entry1423b0* destination, const Entry1423b0* source);

Entry1423b0* Function1423b0(const Entry1423b0* first, const Entry1423b0* last, Entry1423b0* output);
