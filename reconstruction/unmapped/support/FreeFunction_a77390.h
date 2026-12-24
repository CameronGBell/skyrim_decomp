// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona77390, Statea77390, name, unknown, value, g_defaultNamea77390, g_registrya77390, Lookupa77390, ReadValuea77390, SetValuea77390: GUESS(low)
#pragma once

struct Statea77390 {
    const char* name;
    unsigned char unknown[0xA1];
    unsigned char value;
};

extern const char g_defaultNamea77390[];
extern void* g_registrya77390;
void* Lookupa77390(void* registry, const char* name);
unsigned char ReadValuea77390(void* entry);
void SetValuea77390(void* entry, unsigned char value);

void Functiona77390(Statea77390* state, unsigned char value);
