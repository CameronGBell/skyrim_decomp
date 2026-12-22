// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond4faa0, Stream_d4faa0, Reader_d4faa0, prefix, pending, unknown, position, limit, reserved, data, local, active, refill_d4faa0: GUESS(low)
#pragma once

struct Stream_d4faa0
{
    unsigned char prefix[0x29];
    unsigned char pending;
    unsigned char unknown[0x22];
    unsigned position;
    unsigned limit;
    unsigned char reserved[12];
    const unsigned char* data;
};

struct Reader_d4faa0
{
    unsigned char prefix[0x48];
    Stream_d4faa0 local;
    unsigned char reserved[0x338];
    Stream_d4faa0* active;
};

extern "C" void refill_d4faa0(Stream_d4faa0*, unsigned);

unsigned short Functiond4faa0(Reader_d4faa0* reader);
