// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128f090, convert128f090, processTail128f090: GUESS(low)
#pragma once

#include <cstring>

extern "C" __declspec(dllimport) int convert128f090(int);
extern "C" void processTail128f090(char*, std::size_t);

void Function128f090(char* text);
