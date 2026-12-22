// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f3850, Record5f3850, String5f3850, SetText5f3850, kind, text, value, unknown, extra, data, length, capacity, InitText5f3850: GUESS(low)
#pragma once

struct String5f3850
{
    char* data;
    unsigned short length;
    unsigned short capacity;
};

extern "C" bool SetText5f3850(String5f3850*, const char*, unsigned);

struct Record5f3850
{
    unsigned kind;
    String5f3850 text;
    unsigned value;
    unsigned char unknown[12];
    String5f3850 extra;
};

Record5f3850* Function5f3850(Record5f3850* record, unsigned kind, const char* text, unsigned value);
