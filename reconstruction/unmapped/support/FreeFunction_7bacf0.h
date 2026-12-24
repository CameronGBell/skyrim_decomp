// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7bacf0, Owner7bacf0, Source7bacf0, Pending7bacf0, unknown, result, field, flags, g_scale7bacf0, g_manager7bacf0, g_pending7bacf0, g_default7bacf0, Callback7bacf0, Register7bacf0, Make7bacf0: GUESS(low)
#pragma once

struct Owner7bacf0 {
    char unknown[268];
    unsigned result;
};

struct Source7bacf0 {
    char unknown[84];
    unsigned field;
};

struct Pending7bacf0 {
    char unknown[40];
    unsigned flags;
};

extern "C" {
extern const float g_scale7bacf0;
extern void* g_manager7bacf0;
extern Pending7bacf0* g_pending7bacf0;
extern unsigned g_default7bacf0;
void Callback7bacf0(Source7bacf0*);
void Register7bacf0(void*, Source7bacf0*, float, unsigned*, float, void (*)(Source7bacf0*), Source7bacf0*);
void Make7bacf0(unsigned*, Pending7bacf0*);
}

void Function7bacf0(Owner7bacf0* owner, Source7bacf0* source);
