// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6c0e0, Slot_d6c0e0, Source_d6c0e0, Call_d6c0e0, kind, unknown, value, slot, source, Check_d6c0e0, Error_d6c0e0, Release_d6c0e0, g_error_d6c0e0, SetNumber_d6c0e0, Prefix_d6c0e0, Object_d6c0e0, prefix: GUESS(low)
#pragma once

struct Slot_d6c0e0 {
    unsigned char kind;
    unsigned char unknown[7];
    unsigned value;
};

struct Prefix_d6c0e0 {
    unsigned char prefix[32];
};

struct Source_d6c0e0 {
    unsigned char unknown[88];
};

struct Object_d6c0e0 : Prefix_d6c0e0, Source_d6c0e0 {
    unsigned long long value;
};

struct Call_d6c0e0 {
    unsigned char unknown[8];
    Slot_d6c0e0* slot;
    Source_d6c0e0* source;
};

extern "C" {
bool Check_d6c0e0(Call_d6c0e0*, unsigned);
extern const char g_error_d6c0e0[];
void Error_d6c0e0(Call_d6c0e0*, const char*, unsigned, unsigned);
void Release_d6c0e0(Slot_d6c0e0*);
}

inline void SetNumber_d6c0e0(Slot_d6c0e0* slot, unsigned long long value)
{
    if (slot->kind >= 5)
        Release_d6c0e0(slot);
    slot->value = static_cast<unsigned>(value);
    slot->kind = 4;
}

void Functiond6c0e0(Call_d6c0e0* call);
