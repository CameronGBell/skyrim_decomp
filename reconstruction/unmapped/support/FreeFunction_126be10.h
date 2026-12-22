// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function126be10, Base_126be10, storage, extra, Configure_126be10, ~Base_126be10: GUESS(low)
#pragma once

struct Base_126be10 {
    explicit Base_126be10(void* source);
    ~Base_126be10();
    unsigned char storage[0x18];
};

struct Function126be10 : Base_126be10 {
    explicit Function126be10(void* source);
    void* extra;
};

void Configure_126be10(Function126be10* object, void* source);
