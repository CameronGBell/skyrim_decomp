// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recordec8360, unknown, flags, lengthFlags, context, payload, Extendedec8360, Simpleec8360, Functionec8360, target, source, record: GUESS(low)
#pragma once

struct Recordec8360 {
    char unknown[12];
    unsigned flags;
    unsigned lengthFlags;
    void* context;
    char payload[1];
};

extern "C" void Extendedec8360(void*, void*, char*, unsigned, unsigned, void**, bool, bool);
extern "C" void Simpleec8360(void*, void*, char*);

void Functionec8360(void* target, void* source, Recordec8360* record);
