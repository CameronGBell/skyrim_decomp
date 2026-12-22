// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function806d20, State_806d20, g_count3252a58, g_ptr3252a38, Function319370, Function318010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_count3252a58;
extern void* g_ptr3252a38;

void Function319370(void* a_ptr);
void* Function318010();

struct State_806d20
{
    std::uint8_t unk00[0x28];  // 00
    void* ptr28;               // 28
    void* ptr30;               // 30
    void* ptr38;               // 38
};
static_assert(offsetof(State_806d20, ptr28) == 0x28, "State_806d20::ptr28 offset");
static_assert(offsetof(State_806d20, ptr30) == 0x30, "State_806d20::ptr30 offset");
static_assert(offsetof(State_806d20, ptr38) == 0x38, "State_806d20::ptr38 offset");

void Function806d20(State_806d20* a_state);  // compared: 0x806d20
