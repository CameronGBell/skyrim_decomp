// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6e040, StringList_a6e040, unknown, entries, reserved, count, Accepts_a6e040, g_fallback_a6e040: GUESS(low)
#pragma once

struct StringList_a6e040
{
    unsigned char unknown[0x50];
    const char** entries;
    unsigned char reserved[8];
    unsigned count;
};

extern const char g_fallback_a6e040[];
extern bool Accepts_a6e040(const char* entry);

const char* Functiona6e040(const StringList_a6e040* list);
