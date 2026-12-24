// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6a1de0, Record6a1de0, unknown00, kind, unknown1b, flags, unknownec, value, unknown114, state, Lookup6a1de0, ResetValue6a1de0: GUESS(low)
#pragma once

struct Record6a1de0 {
    char unknown00[0x1a];
    unsigned char kind;
    char unknown1b[0xcd];
    unsigned flags;
    char unknownec[0x24];
    float value;
    char unknown114[0x164];
    unsigned char state;
};

extern "C" Record6a1de0* Lookup6a1de0(unsigned id);
extern "C" const float ResetValue6a1de0;

void Function6a1de0(unsigned id, bool enabled);
