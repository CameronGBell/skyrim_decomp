// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona68d10, Keysa68d10, prefix, primary, fallback, Entrya68d10, unknown, enabled, Lookupa68d10: GUESS(low)
#pragma once

struct Keysa68d10
{
    unsigned char prefix[16];
    unsigned char primary[24];
    unsigned char fallback[24];
};

struct Entrya68d10
{
    unsigned char unknown[169];
    bool enabled;
};

const Entrya68d10* Lookupa68d10(void*, const void*);

bool Functiona68d10(const Keysa68d10* keys, void* context);
