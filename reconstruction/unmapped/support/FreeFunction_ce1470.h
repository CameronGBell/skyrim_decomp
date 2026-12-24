// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce1470, Buffer_ce1470, data, size, Manager_ce1470, g_manager_ce1470, g_state_ce1470, Initialize_ce1470, Release_ce1470: GUESS(low)
#pragma once

struct Buffer_ce1470 {
    void* data;
    unsigned size;
};

struct Manager_ce1470;
extern "C" {
    extern Manager_ce1470 g_manager_ce1470;
    extern unsigned g_state_ce1470;
    void Initialize_ce1470(Manager_ce1470*, unsigned*);
    void Release_ce1470(Manager_ce1470*, void*, bool);
}

void Functionce1470(Buffer_ce1470* buffer);
