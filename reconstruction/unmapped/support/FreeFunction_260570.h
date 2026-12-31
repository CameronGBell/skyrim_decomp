// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// State_260570, Function260570: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct State_260570
{
    std::uint64_t field00;  // 00
    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
    std::uint64_t field18;  // 18
    std::uint64_t field20;  // 20
    std::uint64_t field28;  // 28
    std::uint64_t field30;  // 30
    std::uint64_t field38;  // 38
    std::uint64_t field40;  // 40
    std::uint32_t flag48;   // 48
};
static_assert(offsetof(State_260570, flag48) == 0x48, "flag48 offset");

// Resets the pointer and counter fields of a_state to zero and sets flag48 to 1.
void Function260570(State_260570* a_state);  // compared: 0x260570
