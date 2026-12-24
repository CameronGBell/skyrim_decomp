// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function582b10, Entry582b10, first582b10, end582b10, destroy582b10, release582b10: GUESS(low)
#pragma once

struct Entry582b10;
extern "C" {
    extern Entry582b10** first582b10;
    extern Entry582b10** end582b10;
    void destroy582b10(Entry582b10*);
    void release582b10(Entry582b10*, unsigned long long);
}

void Function582b10();
