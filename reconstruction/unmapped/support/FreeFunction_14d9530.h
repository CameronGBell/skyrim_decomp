// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14d9530, String14d9530, PairTable14d9530, value, prefix, first, gap, second, Copy14d9530: GUESS(low)
#pragma once

struct String14d9530 {
    const char* value;
};

struct PairTable14d9530 {
    unsigned char prefix[0x28];
    String14d9530* first;
    unsigned char gap[0x18];
    String14d9530* second;
};

extern "C" void Copy14d9530(String14d9530* output, const String14d9530* source);

void Function14d9530(const PairTable14d9530* table, unsigned index,
                     String14d9530* left, String14d9530* right);
