// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function25bf30, BSFixedString, g_globalString25bf30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size mismatch");

extern BSFixedString* g_globalString25bf30;

void Function25bf30();  // compared: 0x25bf30
