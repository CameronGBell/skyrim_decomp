// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f4280, Entry12f4280, unknown, link, text, Release12f4280: GUESS(low)
#pragma once

#include <string>

struct Entry12f4280 {
    unsigned char unknown[8];
    unsigned char link[16];
    std::string text;
};

void Release12f4280(unsigned char*);

void Function12f4280(Entry12f4280* entry);
