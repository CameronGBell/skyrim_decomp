// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function102c160, Record102c160, id, reserved, value, flags, g_records102c160, Compare102c160, Search102c160: GUESS(low)
#pragma once

struct Record102c160 {
    unsigned id;
    void* reserved;
    unsigned value;
    unsigned flags;
};

extern "C" const Record102c160 g_records102c160[];
extern "C" int Compare102c160(void*, const void*, const void*);
extern "C" __declspec(dllimport) const Record102c160* Search102c160(
    const void*, const void*, unsigned long long, unsigned long long,
    int (*)(void*, const void*, const void*), void*);

extern "C" unsigned Function102c160(unsigned id);
