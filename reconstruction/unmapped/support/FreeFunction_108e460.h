// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108e460, Direction108e460, unknown, sector, Remainder108e460: GUESS(low)
#pragma once

struct Direction108e460 {
    char unknown[0x140];
    unsigned sector;
};

extern "C" {
    float Remainder108e460(float, float);
}

void Function108e460(Direction108e460* direction, float angle);
