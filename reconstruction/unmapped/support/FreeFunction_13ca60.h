// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13ca60: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the stride of a record in the buffer is known.
constexpr std::ptrdiff_t recordStride = 0xE8;

struct Vec13ca60
{
	std::uint8_t* begin00;
	std::uint8_t unk08[0x08];
	std::uint8_t* end10;
};
static_assert(offsetof(Vec13ca60, begin00) == 0x00, "Vec13ca60::begin00 offset");
static_assert(offsetof(Vec13ca60, end10) == 0x10, "Vec13ca60::end10 offset");

std::size_t Function13ca60(const Vec13ca60* a_vec, std::size_t a_newSize);
