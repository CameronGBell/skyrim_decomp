// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5b1510, Callback_5b1510, g_vtable_5b1510, g_mgr_5b1510, Target_5b1560, Register_56ffd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Callback_5b1510
{
    const void* vtbl00;       // 00
    void (*fn08)();           // 08
    std::uint8_t unk10[0x28]; // 10
    Callback_5b1510* self38;  // 38
};
static_assert(offsetof(Callback_5b1510, fn08) == 0x08, "fn08 offset");
static_assert(offsetof(Callback_5b1510, self38) == 0x38, "self38 offset");
static_assert(sizeof(Callback_5b1510) == 0x40, "Callback_5b1510 size");

extern const void* const g_vtable_5b1510[];
extern std::uint8_t g_mgr_5b1510[];

void Target_5b1560();                                                // external: 0x5b1560
void Register_56ffd0(void* a_mgr, const Callback_5b1510* a_cb);      // external: 0x56ffd0

void Function5b1510();  // compared: 0x5b1510
