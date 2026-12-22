// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ec920, Record3ec920, Prefix3ec920, prefix, data, name, first, second, CopyName3ec920: GUESS(low)
#pragma once

struct Prefix3ec920 {
    char data[40];
};

struct Record3ec920 {
    Prefix3ec920 prefix;
    const char* name;
    void* first;
    void* second;
};

extern "C" void CopyName3ec920(const char** destination, const char* const* source);

void Function3ec920(Record3ec920* destination, const Record3ec920* source);
