// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e770, Function156e470, length, bytes, size, block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::uint32_t Function156e770(std::uint32_t count);  // compared: 0x156e770

// Returns the place for the characters of a new, unset text with room for that many of them.
// The merged NiStringBuffer156b540_156b540.h declares it like this, NiString_156cd80.h with a length of 32 bits.
char* Function156e470(std::size_t length);  // compared: 0x156e470
