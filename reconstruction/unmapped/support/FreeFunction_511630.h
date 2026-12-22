// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function511630, Sub_511630, Mgr_511630, g_mgr_511630, Notify, Push: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_511630
{
    void Push(std::uint8_t* const* a_entry);  // external: 0x511fd0
};

struct Mgr_511630
{
    void Notify(bool a_flag);  // external: 0x513f00

    std::uint8_t unk00[0x110];  // 000
    Sub_511630 sub110;          // 110
};
static_assert(offsetof(Mgr_511630, sub110) == 0x110, "sub110 offset");

extern Mgr_511630* g_mgr_511630;

void Function511630(std::uint8_t a_value);  // compared: 0x511630
