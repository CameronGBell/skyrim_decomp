// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function647660, First647660, Second647660, Source647660, unknown, first, second, gap, g_context647660, Submit647660, CopyFirst647660, CopySecond647660: GUESS(low)
#pragma once

struct First647660;
struct Second647660;
void CopyFirst647660(First647660*, const First647660*);
void CopySecond647660(Second647660*, const Second647660*);

struct First647660 {
    char unknown[24];
    First647660(const First647660& other) { CopyFirst647660(this, &other); }
    ~First647660();
};

struct Second647660 {
    char unknown[48];
    Second647660(const Second647660& other) { CopySecond647660(this, &other); }
    ~Second647660();
};

struct Source647660 {
    char unknown[0x98];
    First647660 first;
    char gap[32];
    Second647660 second;
};

extern void* g_context647660;
void Submit647660(Second647660, First647660, void*, void*);

void Function647660(const Source647660* source, void* argument);
