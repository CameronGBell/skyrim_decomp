// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec70f0, Objectec70f0, Sharedec70f0, unknown, reserved, table, shared, tail, references, g_derivedec70f0, g_baseec70f0, ClearTailec70f0, Disposeec70f0: GUESS(low)
#pragma once

struct Sharedec70f0 {
    long references;
};

struct Objectec70f0 {
    const void* table;
    unsigned char unknown[16];
    Sharedec70f0* shared;
    unsigned char reserved[8];
// Only the start of the trailing subobject is known.
    unsigned char tail[1];
};

extern const void* const g_derivedec70f0[];
extern const void* const g_baseec70f0[];
void ClearTailec70f0(void*);
void Disposeec70f0(Sharedec70f0*, unsigned);

void Functionec70f0(Objectec70f0* object);
