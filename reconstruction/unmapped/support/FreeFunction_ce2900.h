// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce2900, Storage_ce2900, Manager_ce2900, state, data, g_manager_ce2900, g_state_ce2900, Initialize_ce2900, Release_ce2900: GUESS(low)
#pragma once

#include <cstdint>

struct Storage_ce2900
{
    std::int32_t state;
    void* data;
};

struct Manager_ce2900;
extern Manager_ce2900 g_manager_ce2900;
extern int g_state_ce2900;
void Initialize_ce2900(Manager_ce2900*, int*);
void Release_ce2900(Manager_ce2900*, void*, int);

void Functionce2900(Storage_ce2900* storage);
