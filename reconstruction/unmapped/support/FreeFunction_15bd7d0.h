// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15bd7d0, Display15bd7d0, enabled, g_defaultText15bd7d0, LookupText15bd7d0, SetText15bd7d0, unknown: GUESS(low)
#pragma once

struct Display15bd7d0 {
    unsigned char unknown[0xe4];
    bool enabled;
};

extern "C" {
    extern const char g_defaultText15bd7d0[];
    const char* LookupText15bd7d0(const char* key);
    void SetText15bd7d0(Display15bd7d0* display, const char* text);
}

void Function15bd7d0(Display15bd7d0* display, bool enabled);
