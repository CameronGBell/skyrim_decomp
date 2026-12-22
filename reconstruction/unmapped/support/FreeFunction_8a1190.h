// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8a1190, Record8a1190, first, second, value, SaveEntry8a1190, WriteValue8a1190: GUESS(low)
#pragma once

struct Record8a1190 {
    void* first;
    void* second;
    unsigned value;
};

extern "C" void SaveEntry8a1190(void* const*, void*);
extern "C" void WriteValue8a1190(void*, const unsigned*, unsigned, unsigned, unsigned);

void Function8a1190(const Record8a1190* record, void* buffer);
