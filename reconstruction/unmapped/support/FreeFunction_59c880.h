// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// The steps are those of a plain nearest-neighbour row widening, as the image loader stb_image (public domain or MIT) has one; it was not opened, the body is written from the listing
// FreeFunction_59c880, a_out, a_row, a_otherRow, a_width, a_scale: GUESS(low)
#pragma once

#include <cstdint>

std::uint8_t* FreeFunction_59c880(std::uint8_t* a_out, const std::uint8_t* a_row, const std::uint8_t* a_otherRow, int a_width, int a_scale);  // compared: 0x59c880
