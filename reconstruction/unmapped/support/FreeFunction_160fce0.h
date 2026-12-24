// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160fce0, Panel160fce0, Child160fce0, storage, child, gap, label, reserved, ready, Lookup160fce0, Assign160fce0, Refresh160fce0, Select160fce0, g_title160fce0, g_caption160fce0: GUESS(low)
#pragma once

struct Child160fce0 {
    char storage[0x70];
    void* label;
};

struct Panel160fce0 {
    char storage[0x88];
    Child160fce0** child;
    char gap[0x18];
    void* label;
    char reserved[8];
    bool ready;
};

extern const char g_title160fce0[];
extern const char g_caption160fce0[];
const char* Lookup160fce0(const char*);
void Assign160fce0(void*, const char*);
void Refresh160fce0(Child160fce0*);
void Select160fce0(Panel160fce0*, unsigned);

void Function160fce0(Panel160fce0* panel);
