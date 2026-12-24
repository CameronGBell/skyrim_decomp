// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function923630, Mgr_923630, gMgr_923630, Notify_923630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mgr_923630
{
    std::uint8_t unk00[0x300];  // 00
    const void* target300;      // 300
};
static_assert(offsetof(Mgr_923630, target300) == 0x300, "Mgr_923630::target300 offset");

extern Mgr_923630* gMgr_923630;

void Notify_923630(void* a_obj);

bool Function923630(void* a_obj, const void* const& a_handle);  // compared: 0x923630
