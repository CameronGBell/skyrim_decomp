// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1300c80, Writer1300c80, Option1300c80, value, enabled, storage, options, Reset1300c80, SetOption1300c80, Append1300c80, g_prefix1300c80, g_suffix1300c80, g_end1300c80: GUESS(low)
#pragma once

struct Option1300c80 {
    unsigned value;
    bool enabled;
};

struct Writer1300c80 {
    char storage[0x1020];
    char options[8];
};

void Reset1300c80(Writer1300c80*);
void SetOption1300c80(void*, const Option1300c80*);
void Append1300c80(Writer1300c80*, const char*);
extern const char g_prefix1300c80[];
extern const char g_suffix1300c80[];
extern const char g_end1300c80[];

void Function1300c80(Writer1300c80* writer, const char* text);
