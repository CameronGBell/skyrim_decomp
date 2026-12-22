// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondda710, Streamdda710, Readerdda710, Refilldda710, unknown, pending, reserved, position, end, gap, data, local, active, selectdda710, reader, stream: GUESS(low)
#pragma once

struct Streamdda710
{
    unsigned char unknown[0x29];
    bool pending;
    unsigned char reserved[0x22];
    unsigned position;
    unsigned end;
    unsigned char gap[12];
    unsigned char* data;
};

struct Readerdda710
{
    unsigned char unknown[0x48];
    Streamdda710 local;
    unsigned char reserved[0x338];
    Streamdda710* active;

    Streamdda710* selectdda710()
    {
        if (active)
            return active;
        return &local;
    }
};

extern "C" void Refilldda710(Streamdda710*);

unsigned char Functiondda710(Readerdda710* reader);
