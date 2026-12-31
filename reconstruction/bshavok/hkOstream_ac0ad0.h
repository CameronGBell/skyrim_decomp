// Source exposure: mixed (the pinned image listing; through hkOstream_ac0860.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PrintSpaces, g_textSpace: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkOstream_ac0860.h"

void PrintSpaces(hkOstream& a_out, std::int32_t a_count);

extern const char g_textSpace[];
