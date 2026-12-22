// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15be3b0, Object15be3b0, unknown15be3b0, name15be3b0, Text15be3b0, data15be3b0, length15be3b0, fallback15be3b0, assign15be3b0, lookup15be3b0, attach15be3b0: GUESS(low)
#pragma once

struct Object15be3b0 {
    unsigned char unknown15be3b0[96];
    const char* name15be3b0;
};

struct Text15be3b0 {
    char* data15be3b0;
    unsigned length15be3b0;
};

extern "C" {
    extern const char fallback15be3b0[];
    void assign15be3b0(Text15be3b0*, const char*);
    void* lookup15be3b0(Text15be3b0*);
    void attach15be3b0(void*, Object15be3b0*);
}

void Function15be3b0(void*, Object15be3b0*** source, unsigned mode);
