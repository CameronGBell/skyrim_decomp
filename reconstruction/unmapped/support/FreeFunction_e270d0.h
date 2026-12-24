// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione270d0, Record_e270d0, unknown, data: GUESS(low)
#pragma once

struct Record_e270d0
{
    unsigned char unknown[0x40];
    const unsigned char* data;
};

unsigned Functione270d0(const Record_e270d0* record);
