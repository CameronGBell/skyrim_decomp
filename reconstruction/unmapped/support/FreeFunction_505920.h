// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function505920, Queue_505920, Manager_505920, g_manager_505920, SetFlag_5083f0, Submit_506530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Queue_505920
{
    void Submit_506530(std::uint8_t** a_entry);  // 0x506530
};

struct Manager_505920
{
    std::uint8_t unk00[0x110];  // 0x000
    Queue_505920 queue110;      // 0x110

    void SetFlag_5083f0(bool a_flag);  // 0x5083f0
};
static_assert(offsetof(Manager_505920, queue110) == 0x110, "queue110 offset");

extern Manager_505920* g_manager_505920;  // rva: 0x31eeb80

void Function505920(std::uint8_t a_value);  // compared: 0x505920
