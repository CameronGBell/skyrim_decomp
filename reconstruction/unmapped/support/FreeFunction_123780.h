// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function123780, Entry123780, storage, Range123780, first, last, Destroy123780: GUESS(low)
#pragma once

struct Entry123780
{
    unsigned char storage[0x170];
};

struct Range123780
{
    Entry123780* first;
    Entry123780* last;
};

void Destroy123780(Entry123780* entry);

void Function123780(Range123780* range);
