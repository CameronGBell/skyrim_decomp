// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function965a30, Manager965a30, unknown, settings, Limits965a30, first, second, g_manager965a30, g_limits965a30, SetOption965a30, option, enabled: GUESS(low)
#pragma once

struct Manager965a30
{
    unsigned char unknown[0x178];
    unsigned char settings;
};

struct Limits965a30
{
    unsigned char unknown[0xa0];
    unsigned first;
    unsigned second;
};

extern Manager965a30* g_manager965a30;
extern Limits965a30* g_limits965a30;
void SetOption965a30(unsigned char* settings, unsigned option, bool enabled);

void Function965a30();
