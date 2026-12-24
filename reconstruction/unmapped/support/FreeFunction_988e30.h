// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function988e30, State988e30, mode, Selection988e30, current, previous, g_state988e30, g_actor988e30, g_key988e30, g_registry988e30, g_selection988e30, IsReady988e30, Contains988e30, IsLocked988e30, unknown, gap: GUESS(low)
#pragma once

struct State988e30 {
    char unknown[32];
    unsigned mode;
};

struct Selection988e30 {
    char unknown[40];
    void* current;
    char gap[200];
    void* previous;
};

extern State988e30* g_state988e30;
extern void* g_actor988e30;
extern unsigned g_key988e30;
extern void* g_registry988e30;
extern Selection988e30* g_selection988e30;

bool IsReady988e30(void*);
bool Contains988e30(void*, unsigned*);
bool IsLocked988e30(Selection988e30*);

bool Function988e30();
