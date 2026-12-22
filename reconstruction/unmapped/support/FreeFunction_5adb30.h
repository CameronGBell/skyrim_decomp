// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5adb30, Function125ac80, Vec5adb30, Elem5adb30, data00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem5adb30
{
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(Elem5adb30) == 0x28, "Elem5adb30 size");

struct Vec5adb30
{
    Elem5adb30* data00;
};
static_assert(offsetof(Vec5adb30, data00) == 0x00, "Vec5adb30::data00 offset");

void Function125ac80(Elem5adb30* a_elem);
void Function5adb30(Vec5adb30* a_vec, std::uint32_t a_start, std::uint32_t a_count);
