// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6316e0, Field6316e0, Fields6316e0, unknown, values, name, reserved, data, fields, g_first6316e0, g_second6316e0, g_third6316e0: GUESS(low)
#pragma once

struct Field6316e0
{
    unsigned char unknown[12];
    unsigned values[3];
    const char* name;
    unsigned long long reserved;
    void* data;
};

struct Fields6316e0
{
    Field6316e0 fields[3];
};

extern "C" {
extern const char g_first6316e0[];
extern const char g_second6316e0[];
extern const char g_third6316e0[];
}

Fields6316e0* Function6316e0(Fields6316e0* group);
