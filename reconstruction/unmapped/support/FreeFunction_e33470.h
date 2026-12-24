// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entrye33470, flags, compact, unknown, position, reserved, shortLength, length, Rangee33470, entries, current, start, gap, end, allowancee33470, Functione33470, range, index, offset: GUESS(low)
#pragma once

struct Entrye33470 {
    unsigned flags : 31;
    unsigned compact : 1;
    unsigned unknown[3];
    int position;
    unsigned short reserved;
    unsigned short shortLength;
    int length;
};
struct Rangee33470 {
    Entrye33470** entries;
    char unknown[32];
    unsigned current;
    unsigned reserved;
    float start;
    float gap;
    float end;
};
extern const float allowancee33470;

bool Functione33470(const Rangee33470* range, unsigned index, float offset);
