// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7be00, Entrya7be00, name, kind, enabled, remaining, first, last, count, MakeNamea7be00, text, length, entry: GUESS(low)
#pragma once

#include <cstring>

struct Entrya7be00
{
    void* name;
    unsigned kind : 8;
    unsigned enabled : 1;
    unsigned remaining : 23;
    void* first;
    void* last;
    unsigned long long count;
};

void* MakeNamea7be00(const char* text, unsigned long long length);

Entrya7be00* Functiona7be00(Entrya7be00* entry, const char* text);
