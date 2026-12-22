// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9a2910, Sub_9a2910, Obj_9a2910, g_flag_9a2910, g_trueVal_9a2910, g_falseVal_9a2910, Notify_9a2910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_9a2910
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t flag10;       // 10
};
static_assert(offsetof(Sub_9a2910, flag10) == 0x10, "flag10 offset");

struct Obj_9a2910
{
    std::uint8_t unk00[0x28];  // 00
    Sub_9a2910* sub28;         // 28
};
static_assert(offsetof(Obj_9a2910, sub28) == 0x28, "sub28 offset");

extern std::uint8_t g_flag_9a2910;
extern const char g_trueVal_9a2910[];
extern const char g_falseVal_9a2910[];

void Notify_9a2910(const char* a_value);  // external: 0x9920a0

void Function9a2910(Obj_9a2910* a_obj);  // compared: 0x9a2910
