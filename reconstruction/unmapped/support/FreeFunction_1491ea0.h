// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1491ea0, Table1491ea0, flags, slots, FindSlot1491ea0: GUESS(low)
#pragma once

struct Table1491ea0 {
    unsigned char unknown00[0x20];
    unsigned flags;
    unsigned char unknown24[0xC];
    void** slots;
};

extern "C" void** FindSlot1491ea0(Table1491ea0*, void*);

unsigned Function1491ea0(Table1491ea0* table, void* const* key, bool restricted);
