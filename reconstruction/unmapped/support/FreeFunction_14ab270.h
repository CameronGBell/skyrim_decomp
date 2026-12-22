// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14ab270, BSFixedString14ab270, Apply14ab270: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class BSFixedString14ab270
{
public:
    BSFixedString14ab270();
    ~BSFixedString14ab270();

    const char* data;  // +0x00
};
static_assert(sizeof(BSFixedString14ab270) == 0x08, "BSFixedString14ab270 size mismatch");

void Apply14ab270(void* a_obj, const BSFixedString14ab270& a_value);
void Function14ab270(void* a_obj, std::uint64_t a_unused);  // compared: 0x14ab270
