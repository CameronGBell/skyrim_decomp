// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1384db0 Function1384db0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_1384db0.h"

// Only the record stride is known. Return its position in the buffer.
std::uint8_t* Function1384db0(std::uint8_t* a_base, std::int32_t a_index)
{
	return a_base + static_cast<std::ptrdiff_t>(a_index) * 0x448;
}
