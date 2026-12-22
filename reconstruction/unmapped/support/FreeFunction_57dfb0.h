// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function57dfb0, Callback57dfb0, Obj57dfb0, Holder57dfb0, g_cb57dfb0, g_holder57dfb0, g_ctx57dfb0, Dispatch57dfb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

using Callback57dfb0 = void (*)(std::uint32_t);

struct Obj57dfb0
{
    std::uint8_t unk00[0x10];  // +0x00
    std::uint32_t value10;     // +0x10
};
static_assert(offsetof(Obj57dfb0, value10) == 0x10, "Obj57dfb0::value10 offset mismatch");

struct Holder57dfb0
{
    std::uint8_t unk00[0x1A0];  // +0x00
    std::uint8_t sub1A0;        // +0x1A0
};
static_assert(offsetof(Holder57dfb0, sub1A0) == 0x1A0, "Holder57dfb0::sub1A0 offset mismatch");

extern Callback57dfb0 g_cb57dfb0;
extern Holder57dfb0* g_holder57dfb0;
extern void* g_ctx57dfb0;

void Dispatch57dfb0(void* a_ctx, void* a_sub, std::uint32_t a_mode, std::uint32_t a_zero);
void Function57dfb0(Obj57dfb0* a_obj);  // compared: 0x57dfb0
