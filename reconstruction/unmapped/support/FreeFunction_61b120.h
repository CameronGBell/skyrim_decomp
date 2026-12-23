// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Storage_61b120, ~Storage_61b120, local, data, Pool_61b120, g_pool_61b120, g_state_61b120, Init_61b120, Select_61b120, Free_61b120: GUESS(low)
#pragma once

struct Pool_61b120;
extern Pool_61b120 g_pool_61b120;
extern unsigned g_state_61b120;
void Init_61b120(Pool_61b120*, unsigned*);
void* Select_61b120(Pool_61b120*, unsigned);
void Free_61b120(void*, void*);

struct Storage_61b120 {
    char local[4096];
    void* data;

    ~Storage_61b120();
};
