// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond24c60, Ownerd24c60, prefix, table, Filterd24c60, kind, Findd24c60, Assignd24c60: GUESS(low)
#pragma once

struct Ownerd24c60 {
    unsigned char prefix[0x508];
    void* table;
};

struct Filterd24c60 {
    unsigned char prefix[8];
    unsigned char kind;
};

extern "C" void* Findd24c60(void** table, void* key, bool extended);
extern "C" void Assignd24c60(void* output, void* entry);

bool Functiond24c60(Ownerd24c60* owner, const Filterd24c60* filter, void* key, void* output);  // compared: 0xd24c60
