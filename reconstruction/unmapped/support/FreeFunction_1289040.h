// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1289040, Entry1289040, Range1289040, body, middle, tail, first, last, ReleaseTail1289040, ReleaseMiddle1289040, ReleaseBody1289040: GUESS(low)
#pragma once

struct Entry1289040
{
    unsigned char body[0x150];
    unsigned char middle[0x10];
    unsigned char tail[0x18];
};

struct Range1289040
{
    Entry1289040* first;
    Entry1289040* last;
};

extern "C" void ReleaseTail1289040(void*);
extern "C" void ReleaseMiddle1289040(void*);
extern "C" void ReleaseBody1289040(void*);

void Function1289040(Range1289040* range);
