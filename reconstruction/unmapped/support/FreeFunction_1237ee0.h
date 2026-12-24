// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1237ee0, Record_1237ee0, id, code, unknown, value, reserved, x, y, z, g_format_1237ee0, Format_1237ee0: GUESS(low)
#pragma once

struct Record_1237ee0
{
    const unsigned* id;
    unsigned short code;
    unsigned char unknown[6];
    unsigned value;
    unsigned reserved;
    float x, y, z;
};

extern "C" const char g_format_1237ee0[];
extern "C" void Format_1237ee0(char* output, unsigned long long capacity, const char* format, ...);

void Function1237ee0(const Record_1237ee0* record, char* output, unsigned capacity);
