// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1620e60, Settings1620e60, Owner1620e60, Release1620e60, unknown, rate, reserved, resource, settings, owner: GUESS(low)
#pragma once

struct Settings1620e60
{
    unsigned char unknown[0xA8];
    float rate;
    unsigned char reserved[0x2C];
    void* resource;
};

struct Owner1620e60
{
    unsigned char unknown[0x58];
    Settings1620e60* settings;
};

extern "C" void Release1620e60(void*);

void Function1620e60(Owner1620e60* owner);
