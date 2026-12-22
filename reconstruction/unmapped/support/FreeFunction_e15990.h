// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione15990, Statee15990, Receivere15990, Dispatche15990, othere15990, updatee15990, dispatche15990, prefixe15990, receivere15990, reservede15990, modee15990, Advancee15990: GUESS(low)
#pragma once

struct Receivere15990;
struct Dispatche15990
{
    void (*othere15990[18])();
    void (*updatee15990)(Receivere15990*);
};

struct Receivere15990
{
    Dispatche15990* dispatche15990;
};

struct Statee15990
{
    unsigned char prefixe15990[0x10];
    Receivere15990* receivere15990;
    unsigned long long reservede15990;
    unsigned modee15990;
};

extern "C" void Advancee15990(Statee15990* state);

void Functione15990(Statee15990* state);
