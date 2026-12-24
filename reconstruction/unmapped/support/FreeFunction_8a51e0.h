// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8a51e0, Shared8a51e0, Record8a51e0, Block8a51e0, Delete8a51e0, CopyBase8a51e0, references, prefix, shared, block, words: GUESS(low)
#pragma once

struct Shared8a51e0 {
    virtual ~Shared8a51e0();
    virtual void Delete8a51e0() = 0;
    long references;
};

struct Block8a51e0 {
    unsigned words[4];
};

struct Record8a51e0 {
    unsigned char prefix[0x118];
    Shared8a51e0* shared;
    Block8a51e0 block;
};

void CopyBase8a51e0(const Record8a51e0* source, Record8a51e0* destination);

void Function8a51e0(const Record8a51e0* source, Record8a51e0* destination);
