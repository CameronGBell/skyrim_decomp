// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2f110, Ownerd2f110, Tabled2f110, Keyd2f110, unknown, table, kind, Findd2f110, Applyd2f110: GUESS(low)
#pragma once

struct Tabled2f110;
struct Ownerd2f110 {
    unsigned char unknown[0x508];
    Tabled2f110* table;
};
struct Keyd2f110 {
    unsigned char unknown[8];
    unsigned char kind;
};

void* Findd2f110(Tabled2f110**, void*, bool);
void Applyd2f110(Tabled2f110**, void*, bool);

bool Functiond2f110(Ownerd2f110* owner, const Keyd2f110* key, void* item);
