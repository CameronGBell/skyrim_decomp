// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf22630, Item_f22630, Detail_f22630, unknown, detail, id, eligible_f22630, compareIds_f22630: GUESS(low)
#pragma once

struct Detail_f22630 {
    unsigned char unknown[0x30];
    unsigned id;
};

struct Item_f22630 {
    unsigned char unknown[0x40];
    Detail_f22630* detail;
};

extern "C" bool eligible_f22630(void*, Item_f22630*, Item_f22630*);
extern "C" int compareIds_f22630(Detail_f22630*, unsigned, unsigned);

int Functionf22630(void* context, Item_f22630* left, Item_f22630* right, bool* checked);
