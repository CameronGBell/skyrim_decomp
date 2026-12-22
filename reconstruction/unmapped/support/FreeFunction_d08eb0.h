// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond08eb0, Entryd08eb0, unknownd08eb0, referencesd08eb0, Paged08eb0, poold08eb0, acquired08eb0, released08eb0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Entryd08eb0
{
    char unknownd08eb0[16];
    unsigned referencesd08eb0;
};

struct Paged08eb0
{
    void* poold08eb0;
};

extern "C" Entryd08eb0* acquired08eb0(void*, const char*, std::uintptr_t);
extern "C" void released08eb0(Entryd08eb0*);

void Functiond08eb0(Entryd08eb0** slot, const char* text);
