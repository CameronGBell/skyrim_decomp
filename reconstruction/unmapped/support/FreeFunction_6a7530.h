// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6a7530, State6a7530, unknown00, mode, flags, unknownD0, link, CheckState6a7530: GUESS(low)
#pragma once

struct State6a7530 {
    unsigned char unknown00[0xC8];
    unsigned mode;
    unsigned flags;
    unsigned char unknownD0[0x28];
    void* link;
};

extern "C" bool CheckState6a7530(State6a7530* state);

extern "C" bool Function6a7530(State6a7530* state);
