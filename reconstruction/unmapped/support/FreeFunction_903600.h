// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function903600, List_903600, prefix, entries, reserved, count, unknown, disabled, Visit_903600: GUESS(low)
#pragma once

struct List_903600 {
    unsigned char prefix[0x38];
    void** entries;
    unsigned long long reserved;
    unsigned count;
    unsigned unknown;
    bool disabled;
};

extern "C" int Visit_903600(void* visitor, void* entry);

void Function903600(const List_903600* list, void* visitor);
