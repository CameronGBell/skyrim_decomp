// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12ccf90, State_12ccf90, g_table17f95a0, Function12b2be0, Function12cdfa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_table17f95a0[];

std::uint32_t Function12b2be0(std::int64_t a_handle);
void Function12cdfa0(void* a_table, void** a_slot);

struct State_12ccf90
{
    std::uint8_t unk00[0x18];  // 00
    std::int64_t handle18;     // 18
    std::uint32_t val20;       // 20
    std::uint32_t unk24;       // 24
    void* ptr28;               // 28
};
static_assert(offsetof(State_12ccf90, handle18) == 0x18, "State_12ccf90::handle18 offset");
static_assert(offsetof(State_12ccf90, val20) == 0x20, "State_12ccf90::val20 offset");
static_assert(offsetof(State_12ccf90, ptr28) == 0x28, "State_12ccf90::ptr28 offset");

std::uint32_t Function12ccf90(State_12ccf90* a_state);  // compared: 0x12ccf90
