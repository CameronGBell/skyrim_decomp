// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c0b20, Sink15c0b20, Emit15c0b20: GUESS(low)
#pragma once

#include <cstdint>

struct Sink15c0b20;
void Emit15c0b20(Sink15c0b20* sink, std::uint8_t byte);

void Function15c0b20(std::uint16_t unit, Sink15c0b20* sink);  // compared: 0x15c0b20
