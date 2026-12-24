// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione032f0, Options_e032f0, Details_e032f0, Create_e032f0, Release_e032f0, prefix, details, context, reserved, alternate, gap, resource, unknown, key, tail, enabled, primary, secondary: GUESS(low)
#pragma once

struct Details_e032f0 {
    unsigned char prefix[0x20];
    void* primary;
    void* reserved;
    void* secondary;
};

struct Options_e032f0 {
    unsigned char prefix[0x10];
    Details_e032f0* details;
    void* context;
    unsigned char reserved[0x10];
    void* alternate;
    void* gap;
    void* resource;
    unsigned char unknown[0x18];
    void* key;
    unsigned char tail[0x10];
    bool enabled;
};

void* Create_e032f0(void*, void*, void*, void*, void*, void*, bool);
void Release_e032f0(void*);

bool Functione032f0(void*, void* owner, void** result, const Options_e032f0* options);
