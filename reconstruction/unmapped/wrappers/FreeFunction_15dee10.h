// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15dee10, Host15dee10, Sub15dee10, Entry15dee10, Callee15dee10, unk00, fa0, f58, unk5c, arr80, unk88, f90, sub68: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry15dee10
{
    std::uint8_t unk00[0xa0];
    void* fa0;
};
static_assert(offsetof(Entry15dee10, fa0) == 0xa0, "fa0 offset");

struct Sub15dee10
{
    std::uint8_t unk00[0x58];
    std::int32_t f58;
    std::uint8_t unk5c[0x24];
    Entry15dee10** arr80;
    std::uint8_t unk88[8];
    std::int32_t f90;
};
static_assert(offsetof(Sub15dee10, f90) == 0x90, "f90 offset");

struct Host15dee10
{
    std::uint8_t unk00[0x68];
    const Sub15dee10* sub68;
};
static_assert(offsetof(Host15dee10, sub68) == 0x68, "sub68 offset");

void Callee15dee10(std::int32_t a_code, void* a_ptr);

// Dispatches entry fa0 with code 0x10 when index f58 is non-zero and below f90.
void Function15dee10(const Host15dee10* a_host);
