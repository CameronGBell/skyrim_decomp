// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function52af60, Args_52af60, Function52e640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Args_52af60
{
    void* ptr00;          // 00
    float val08;          // 08
    std::uint32_t unk0C;  // 0C
    void* ptr10;          // 10
    std::uint8_t flag18;  // 18
    std::uint8_t flag19;  // 19
};
static_assert(offsetof(Args_52af60, val08) == 0x08, "Args_52af60::val08 offset");
static_assert(offsetof(Args_52af60, ptr10) == 0x10, "Args_52af60::ptr10 offset");
static_assert(offsetof(Args_52af60, flag18) == 0x18, "Args_52af60::flag18 offset");
static_assert(offsetof(Args_52af60, flag19) == 0x19, "Args_52af60::flag19 offset");

void Function52e640(void* a_target, const Args_52af60* a_args);

void Function52af60(void* a_unused, void* a_target, void* a_p2, float a_p3, void* a_p4, std::uint8_t a_p5, std::uint8_t a_p6);  // compared: 0x52af60
