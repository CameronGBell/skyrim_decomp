// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ab678, Options15ab678, Format15ab678: GUESS(low)
#pragma once

#include <cstdint>

std::uint64_t* Options15ab678();
int Format15ab678(std::uint64_t, char*, std::uint64_t, const char*, void*, char*);

int Function15ab678(char* destination, const char* format, char* arguments);
