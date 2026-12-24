// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond9e190, Ownerd9e190, Targetd9e190, Dispatchd9e190, table, refresh, target, flags, enableFirstd9e190, enableSecondd9e190, unknown, reserved: GUESS(low)
#pragma once

struct Ownerd9e190;

struct Dispatchd9e190 {
    void* unknown[88];
    void (*refresh)(Ownerd9e190*);
};

struct Targetd9e190 {
    char unknown[454];
    unsigned char flags;
};

struct Ownerd9e190 {
    Dispatchd9e190* table;
    char unknown[272];
    Targetd9e190* target;
    char reserved[64];
    unsigned char flags;
};

void enableFirstd9e190(Targetd9e190*);
void enableSecondd9e190(Targetd9e190*);

void Functiond9e190(Ownerd9e190* owner);
