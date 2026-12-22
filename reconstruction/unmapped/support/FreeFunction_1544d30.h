// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1544d30, Target_1544d30, Settings_1544d30, unknown, enabled, target, first, second, x, y, scaleX, scaleY, count, mask, offsets, mode, defaultEnabled_1544d30, defaultMode_1544d30: GUESS(low)
#pragma once

struct Target_1544d30 {
    unsigned char unknown[0x98];
    unsigned char enabled;
};

struct Settings_1544d30 {
    Target_1544d30* target;
    void* first;
    void* second;
    unsigned char enabled;
    float x;
    float y;
    float scaleX;
    float scaleY;
    unsigned count;
    unsigned mask;
    float offsets[2];
    unsigned char mode;
};

extern "C" unsigned char defaultEnabled_1544d30;
extern "C" unsigned char defaultMode_1544d30;

Settings_1544d30* Function1544d30(Settings_1544d30* settings, Target_1544d30* target, void* first, void* second);
