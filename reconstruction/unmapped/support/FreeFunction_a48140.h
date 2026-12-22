// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona48140, Entrya48140, prefix, data, Lookupa48140, Applya48140, Notifya48140, g_ownera48140: GUESS(low)
#pragma once

#include <cstdint>

struct Entrya48140 {
    std::uint8_t prefix[0x70];
    std::uint8_t data;
};

extern "C" {
    void* Lookupa48140(void*, unsigned);
    void Applya48140(void*, Entrya48140*, void*, unsigned, bool, bool);
    extern void* g_ownera48140;
    void Notifya48140(void*, Entrya48140*);
}

void Functiona48140(void*, unsigned kind, Entrya48140* entry, void* context);  // compared: 0xa48140
