// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1596460, Record1596460, buffer, value, index, slots, flags, tail: GUESS(low)
#pragma once

struct Record1596460
{
    unsigned char buffer[0x108];
    unsigned long long value;
    unsigned index;
    unsigned long long slots[4];
    unsigned short flags;
    unsigned long long tail;
};

Record1596460* Function1596460(Record1596460* record);
