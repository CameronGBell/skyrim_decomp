// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130ad80, Host130ad80, b10, e18, unk20, b28, e30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host130ad80
{
    std::uint8_t unk00[0x10];
    void* b10;
    void* e18;
    std::uint64_t unk20;
    void* b28;
    void* e30;
};
static_assert(offsetof(Host130ad80, b10) == 0x10, "b10 offset");
static_assert(offsetof(Host130ad80, e30) == 0x30, "e30 offset");

// Checks whether both pointer ranges on the host are empty.
bool Function130ad80(const Host130ad80* a_host);
