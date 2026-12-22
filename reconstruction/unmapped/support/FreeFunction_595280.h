// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function595280, Msg595280, Msg595280::fn00, Msg595280::flags08, Msg595280::unk0C, g_mgr595280, Callback1256800, Helper5F5B70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Msg595280
{
    void (*fn00)();         // 00
    std::uint32_t flags08;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(Msg595280) == 0x10, "Msg595280 size");

extern void* g_mgr595280;

void Callback1256800();
void Helper5F5B70(void* a_mgr, std::uint32_t a_id, Msg595280* a_msg, void* a_extra);

void Function595280();  // compared: 0x595280
