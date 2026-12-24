// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2e140, Contextd2e140, unknownd2e140, entriesd2e140, countd2e140, lookupd2e140, fallbackd2e140, dispatchd2e140: GUESS(low)
#pragma once

#include <cstdint>

struct Contextd2e140 {
    unsigned char unknownd2e140[0x188];
    void** entriesd2e140;
    std::uint64_t countd2e140;
};

void* lookupd2e140(Contextd2e140*, void*);
void fallbackd2e140(Contextd2e140*, void*, void*);
void dispatchd2e140(void*, void*);

void Functiond2e140(Contextd2e140* context, void* key, void* value);
