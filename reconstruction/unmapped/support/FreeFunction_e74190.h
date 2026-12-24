// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione74190, Recorde74190, Payloade74190, first, second, payload, key, value, fields, CopyKeye74190, CopyValuee74190: GUESS(low)
#pragma once

#include <cstdint>

struct Payloade74190 {
    void* key;
    void* value;
    unsigned fields[4];
};

struct Recorde74190 {
    void* first;
    void* second;
    Payloade74190 payload;
};

extern "C" void CopyKeye74190(void**, void* const*);
extern "C" void CopyValuee74190(void**, void* const*);

Recorde74190* Functione74190(Recorde74190* dest, const Recorde74190& source);  // compared: 0xe74190
