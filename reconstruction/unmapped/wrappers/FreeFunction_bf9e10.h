// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionbf9e10, Hostbf9e10, Statebf9e10, CalleeAbf9e10, CalleeBbf9e10, unk00, counts36, arr_a0, unk_a8, limit_c8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Statebf9e10
{
    std::uint8_t unk00[0x36];
    std::uint16_t counts36[1];
};
static_assert(offsetof(Statebf9e10, counts36) == 0x36, "counts36 offset");

struct Hostbf9e10
{
    std::uint8_t unk00[0xa0];
    void* arr_a0[5];
    std::int32_t limit_c8;
};
static_assert(offsetof(Hostbf9e10, arr_a0) == 0xa0, "arr_a0 offset");
static_assert(offsetof(Hostbf9e10, limit_c8) == 0xc8, "limit_c8 offset");

void CalleeAbf9e10(void* a_item, std::int32_t a_flag);
void CalleeBbf9e10(Hostbf9e10* a_host, Statebf9e10* a_state);

// Decrements state->counts36[a_idx] and invokes CalleeA when in range and non-zero, else CalleeB.
void Functionbf9e10(Hostbf9e10* a_host, std::int32_t a_idx, Statebf9e10* a_state);
