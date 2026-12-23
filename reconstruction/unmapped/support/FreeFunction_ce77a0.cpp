// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce77a0 Functionce77a0
// Adapted bodies: none.
#include "FreeFunction_ce77a0.h"

// Trim trailing whitespace in place and return the first nonspace character.
char* Functionce77a0(char* text)
{
    std::size_t length = std::strlen(text);
    while (length >= 1 && isSpacece77a0(text[length - 1])) {
        --length;
    }
    text[length] = '\0';
    while (isSpacece77a0(*text)) {
        ++text;
    }
    return text;
}
