// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1241500, Record1241500, base, first, second, third, value, scaled, owner, initialize1241500, scale1241500: GUESS(low)
#pragma once

#include <cstdint>

struct Record1241500 {
    unsigned char base[32];
    void* first;
    void* second;
    void* third;
    float value;
    float scaled;
    void* owner;
};

extern "C" void initialize1241500(Record1241500*, unsigned);
extern "C" const float scale1241500;

Record1241500* Function1241500(Record1241500* record, void* owner, void* first, void* second, void* third, float value, float amount);
