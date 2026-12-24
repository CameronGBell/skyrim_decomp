// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f0410, Node11f0410, next, previous, g_state11f0410, g_manager11f0410, Initialize11f0410, Pool11f0410, Release11f0410: GUESS(low)
#pragma once

#include <cstdint>

struct Node11f0410 {
    Node11f0410* next;
    Node11f0410* previous;
};

extern "C" {
    extern int g_state11f0410;
    extern unsigned char g_manager11f0410;
    void Initialize11f0410(void*, int*);
    void* Pool11f0410(void*, int);
    void Release11f0410(void*, Node11f0410*);
}

void Function11f0410(Node11f0410*** cursor);  // compared: 0x11f0410
