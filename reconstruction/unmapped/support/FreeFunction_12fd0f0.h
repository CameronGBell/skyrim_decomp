// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fd0f0, Obj12fd0f0, State12fd0f0, GetState12fc810, Check12fddf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State12fd0f0
{
    std::uint8_t unk00[0x1E8];  // 0x000
    std::uint32_t mode1E8;      // 0x1E8
};
static_assert(offsetof(State12fd0f0, mode1E8) == 0x1E8, "mode1E8 offset");

struct Obj12fd0f0
{
    std::uint8_t unk00[0x1A70];  // 0x0000
    void* child1A70;             // 0x1A70
};
static_assert(offsetof(Obj12fd0f0, child1A70) == 0x1A70, "child1A70 offset");

State12fd0f0* GetState12fc810(Obj12fd0f0* a_obj);  // 0x12fc810
bool Check12fddf0(void* a_child);                  // 0x12fddf0

std::uint32_t Function12fd0f0(Obj12fd0f0* a_obj);  // compared: 0x12fd0f0
