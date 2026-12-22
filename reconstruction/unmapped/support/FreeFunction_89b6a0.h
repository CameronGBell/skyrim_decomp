// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89b6a0, Record_89b6a0, first, second, value, Read_89b6a0: GUESS(low)
#pragma once

struct Record_89b6a0
{
    unsigned first[3];
    unsigned second[3];
    unsigned value;
};

extern "C" void Read_89b6a0(void* input, void* destination, unsigned size, unsigned width);

void Function89b6a0(Record_89b6a0* record, void* input);  // compared: 0x89b6a0
