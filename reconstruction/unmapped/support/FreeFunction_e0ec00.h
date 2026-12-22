// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0ec00, Sinke0ec00, Methodse0ec00, Contexte0ec00, Basee0ec00, Viewe0ec00, Ownere0ec00, unused, emit, methods, prefix, sink, context, token: GUESS(low)
#pragma once

#include <cstdarg>

struct Sinke0ec00;
struct Methodse0ec00
{
    void (*unused)();
    void (*emit)(Sinke0ec00*, unsigned, const char*, va_list);
};

struct Sinke0ec00
{
    Methodse0ec00* methods;
};

struct Contexte0ec00
{
    unsigned char prefix[24];
    Sinke0ec00* sink;
};

struct Basee0ec00
{
    unsigned char prefix[24];
    Contexte0ec00* context;
};

struct Viewe0ec00
{
    void* token;
};

struct Ownere0ec00 : Basee0ec00, Viewe0ec00
{
};

void Functione0ec00(Viewe0ec00* view, const char* format, ...);
