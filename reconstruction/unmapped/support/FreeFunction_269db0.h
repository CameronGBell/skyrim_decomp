// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function269db0, State_269db0, Function1c8530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_269db0
{
    std::uint8_t unk00[0x10];    // 00
    std::uint32_t flags10;       // 10
    std::uint8_t unk14[0x104];   // 14
    void* ptr118;                // 118
    std::uint8_t unk120[0xABF];  // 120
    std::uint8_t flagBDF;        // BDF
};
static_assert(offsetof(State_269db0, flags10) == 0x10, "State_269db0::flags10 offset");
static_assert(offsetof(State_269db0, ptr118) == 0x118, "State_269db0::ptr118 offset");
static_assert(offsetof(State_269db0, flagBDF) == 0xBDF, "State_269db0::flagBDF offset");

State_269db0* Function1c8530();

void* Function269db0();  // compared: 0x269db0
