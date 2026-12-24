// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6a1d70, Record6a1d70, unknown, kind, reserved, flags, tail, active, Lookup6a1d70: GUESS(low)
#pragma once

struct Record6a1d70 {
    unsigned char unknown[0x1A];
    unsigned char kind;
    unsigned char reserved[0xE8 - 0x1B];
    unsigned flags;
    unsigned char tail[0x278 - 0xEC];
    bool active;
};

extern "C" Record6a1d70* Lookup6a1d70(void* source);

void Function6a1d70(void* source, bool enabled);
