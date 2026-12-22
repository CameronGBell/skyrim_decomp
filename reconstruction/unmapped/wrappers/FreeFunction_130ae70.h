// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130ae70, Host130ae70, Elem130ae70, data, b10, e18, unk20, b28, e30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem130ae70
{
    std::uint64_t data[2];
};
static_assert(sizeof(Elem130ae70) == 0x10, "elem size");

struct Host130ae70
{
    std::uint8_t unk00[0x10];
    const Elem130ae70* b10;
    const Elem130ae70* e18;
    std::uint64_t unk20;
    const Elem130ae70* b28;
    const Elem130ae70* e30;
};
static_assert(offsetof(Host130ae70, b10) == 0x10, "b10 offset");
static_assert(offsetof(Host130ae70, e30) == 0x30, "e30 offset");

// Returns the combined element count of two 16-byte-element ranges on the host.
std::ptrdiff_t Function130ae70(const Host130ae70* a_host);
