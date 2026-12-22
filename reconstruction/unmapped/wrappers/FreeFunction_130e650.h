// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130e650, Host130e650, val40, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host130e650
{
    std::uint8_t unk00[0x40];
    float val40;
};
static_assert(offsetof(Host130e650, val40) == 0x40, "val offset");

// Returns 1.0f when a host float member exceeds 0.99f, or the member value otherwise.
float Function130e650(const Host130e650* a_host);
