// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117a5e0, CursorState117a5e0, displayCount, ShowCursor, unknown: GUESS(low)
#pragma once

struct CursorState117a5e0 {
    unsigned char unknown[0x2c];
    int displayCount;
};

extern "C" __declspec(dllimport) int ShowCursor(int);

void Function117a5e0(CursorState117a5e0* state, bool visible);
