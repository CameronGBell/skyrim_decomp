// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1458650, InitPayload1458650, Record1458650, Payload1458650, table, flags, payload, slots, g_base1458650, g_derived1458650, CopyPayload1458650: GUESS(low)
#pragma once

struct Payload1458650 {
    void* slots[4];
};

struct Record1458650 {
    const void* table;
    unsigned flags;
    Payload1458650 payload;
};

extern const void* const g_base1458650[];
extern const void* const g_derived1458650[];
void CopyPayload1458650(Payload1458650*, const Payload1458650*);

Record1458650* Function1458650(Record1458650* dest, const Record1458650* source);
