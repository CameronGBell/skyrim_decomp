// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1301070, Local1301070, Obj1301070, g_const1301070, Read1301070, Apply1301070: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Local1301070
{
    std::uint32_t value00;  // +0x00
    std::uint8_t flag04;    // +0x04
};
static_assert(offsetof(Local1301070, flag04) == 0x04, "Local1301070::flag04 offset mismatch");

struct Obj1301070
{
    std::uint8_t unk00[0x1020];  // +0x00
    std::uint8_t sub1020;        // +0x1020
};
static_assert(offsetof(Obj1301070, sub1020) == 0x1020, "Obj1301070::sub1020 offset mismatch");

extern const char g_const1301070[];

void Read1301070(void* a_sub, const Local1301070& a_local);
void Apply1301070(Obj1301070* a_obj, const char* a_text);
void Function1301070(Obj1301070* a_obj);  // compared: 0x1301070
