// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function87f730, Location_87f730, Stream_87f730, reserve_87f730, unknown, storage, offset, current: GUESS(low)
#pragma once

struct Location_87f730
{
    unsigned char** storage;
    unsigned offset;
};

struct Stream_87f730
{
    unsigned char unknown[0x128];
    Location_87f730 current;
};

Location_87f730* reserve_87f730(Stream_87f730*, Location_87f730*, unsigned);

void Function87f730(void*, Stream_87f730* stream);
