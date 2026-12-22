// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a3960, State_12a3960, enabled, prefix, Callback_12a3960, table, result, storage, active, Table_12a3960, Submit_12a3960, Finish_12a3960: GUESS(low)
#pragma once

#include <cstdint>

struct State_12a3960
{
    std::uint8_t prefix[10];
    bool enabled;
};

struct Callback_12a3960
{
    const void* table;
    int* result;
    std::uint8_t storage[40];
    Callback_12a3960* active;
};

extern "C" {
    extern const void* const Table_12a3960[];
    void* Submit_12a3960(State_12a3960** state, void* key, void* data, Callback_12a3960* callback);
    void Finish_12a3960(void* request);
}

int Function12a3960(State_12a3960** state, void* key, void* data);
