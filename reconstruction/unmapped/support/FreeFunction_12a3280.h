// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a3280, Entry12a3280, Field12a3280, Release12a3280, unknown, reserved, first, second, third, begin, end: GUESS(low)
#pragma once

struct Field12a3280
{
    unsigned char unknown[16];
};

struct Entry12a3280
{
    unsigned char unknown[8];
    Field12a3280 first;
    unsigned char reserved[0x28];
    Field12a3280 second;
    Field12a3280 third;
};

extern "C" void Release12a3280(Field12a3280*);

void Function12a3280(void*, Entry12a3280* begin, Entry12a3280* end);
