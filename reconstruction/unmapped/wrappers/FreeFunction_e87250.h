// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione87250, Oute87250, x, y, z: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Oute87250
{
    std::int16_t x;
    std::int16_t y;
    std::uint32_t z;
};

// Truncates two floats to 16-bit signed integers and stores them with a 32-bit value into the output struct.
void Functione87250(void* a_unused, Oute87250* a_out, float a_x, float a_y, std::uint32_t a_z);
