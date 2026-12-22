// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona8f050, Readera8f050, unknown, repeat, ReadNexta8f050: GUESS(low)
#pragma once

struct Readera8f050 {
    unsigned char unknown[184];
    bool repeat;
};

void ReadNexta8f050(Readera8f050*, unsigned*);

void Functiona8f050(Readera8f050* reader, unsigned* code);
