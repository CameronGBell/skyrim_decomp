// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1326550, Text1326550, data, length, capacity, Assign1326550, g_empty1326550, first, second, mode, left, right: GUESS(low)
#pragma once

extern const char g_empty1326550[];

struct Text1326550;
bool Assign1326550(Text1326550* target, const char* text, unsigned size);

struct Text1326550 {
    char* data;
    unsigned short length;
    unsigned short capacity;

    Text1326550() : data(nullptr), length(0), capacity(0)
    {
        Assign1326550(this, g_empty1326550, 0);
    }
    ~Text1326550();
};

struct Function1326550 {
    void* first;
    void* second;
    unsigned mode;
    Text1326550 left;
    Text1326550 right;

    Function1326550();
};
