// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function242a60, Path242a60, text, value, Handle242a60, data, g_suffix242a60, BuildPath242a60, InitHandle242a60, Process242a60: GUESS(low)
#pragma once

struct Path242a60
{
    char text[260];
    const char* value;
};

struct Handle242a60
{
    void* data[2];
};

extern const char g_suffix242a60[];
const char* BuildPath242a60(char*, unsigned, const char*, const char*);
void InitHandle242a60(Handle242a60*, const char*);
void Process242a60(Handle242a60*, void*);

void Function242a60(const char* name, void* context);
