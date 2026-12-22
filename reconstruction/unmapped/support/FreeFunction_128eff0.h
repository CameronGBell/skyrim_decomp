// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128eff0, g_convert128eff0, ConvertRest128eff0: GUESS(low)
#pragma once

#include <cstring>

extern int (*g_convert128eff0)(int);
void ConvertRest128eff0(char* text, std::size_t length);

void Function128eff0(char* text);
