// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce77a0, isSpacece77a0: GUESS(low)
#pragma once

#include <cstring>

inline bool isSpacece77a0(char ch)
{
    return ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n';
}

char* Functionce77a0(char* text);
