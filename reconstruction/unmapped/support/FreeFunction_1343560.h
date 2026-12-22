// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1343560, Object1343560, primary, secondary, third, fourth, gap1, gap2, gap3, gap4, first, second, g_primary1343560, g_secondary1343560, g_third1343560, g_fourth1343560, ReleaseSecond1343560, ReleaseFirst1343560, ReleaseBase1343560: GUESS(low)
#pragma once

struct Object1343560
{
    const void* primary;
    unsigned char gap1[0x10];
    const void* secondary;
    unsigned char gap2[0x100];
    const void* third;
    unsigned char gap3[0x20];
    const void* fourth;
    unsigned char gap4[0xc0];
    unsigned char first[0xfc0];
    unsigned char second[1];
};

extern const void* const g_primary1343560[];
extern const void* const g_secondary1343560[];
extern const void* const g_third1343560[];
extern const void* const g_fourth1343560[];
void ReleaseSecond1343560(void* member);
void ReleaseFirst1343560(void* member);
void ReleaseBase1343560(Object1343560* object);

void Function1343560(Object1343560* object);
