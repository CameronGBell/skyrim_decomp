// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond91080, DefaultsD91080, OverrideD91080, HolderD91080, StateD91080, unknown, flags, settings, defaults, holder: GUESS(low)
#pragma once

struct DefaultsD91080
{
    unsigned char unknown[0x70];
    unsigned short flags;
};

struct OverrideD91080
{
    unsigned char unknown[0x88];
    unsigned short flags;
};

struct HolderD91080
{
    unsigned char unknown[0x180];
    OverrideD91080* settings;
};

struct StateD91080
{
    unsigned char unknown[0x110];
    DefaultsD91080* defaults;
    HolderD91080* holder;
};

bool Functiond91080(const StateD91080* state);
