// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14d9630, Entry14d9630, value, Tables14d9630, unknown, first, gap, second, Copy14d9630: GUESS(low)
#pragma once

struct Entry14d9630
{
    void* value;
};

struct Tables14d9630
{
    unsigned char unknown[104];
    Entry14d9630* first;
    unsigned char gap[24];
    Entry14d9630* second;
};

void Copy14d9630(Entry14d9630* destination, const Entry14d9630* source);

void Function14d9630(const Tables14d9630* tables, unsigned index, Entry14d9630* first, Entry14d9630* second);  // compared: 0x14d9630
