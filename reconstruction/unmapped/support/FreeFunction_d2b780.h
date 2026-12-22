// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2b780, Entryd2b780, Stackd2b780, data, unknown00, fallback, unknown70, entries, count, g_boundsd2b780, Reportd2b780: GUESS(low)
#pragma once

struct Entryd2b780
{
    unsigned char data[32];
};

struct Stackd2b780
{
    unsigned char unknown00[0x50];
    Entryd2b780 fallback;
    unsigned char unknown70[0x60];
    Entryd2b780* entries;
    unsigned long long count;
};

extern "C" {
    extern const char g_boundsd2b780[];
    void Reportd2b780(Stackd2b780* stack, const char* message, ...);
}

Entryd2b780* Functiond2b780(Stackd2b780* stack, unsigned index);  // compared: 0xd2b780
