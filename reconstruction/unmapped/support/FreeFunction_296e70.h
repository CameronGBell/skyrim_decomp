// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function296e70, Owner296e70, Channel296e70, Pair296e70, Event296e70, prefix, channel, source, weight, first, second, context, payload, Dispatch296e70: GUESS(low)
#pragma once

struct Channel296e70;
struct Owner296e70
{
    unsigned char prefix[0x188];
    Channel296e70* channel;
};

struct Pair296e70
{
    void* source;
    float weight;
};

struct Event296e70
{
    Pair296e70 first;
    Pair296e70 second;
    void* context;
    void* payload;
};

extern "C" void Dispatch296e70(Channel296e70**, const Event296e70*);

void Function296e70(Owner296e70* owner, void* a, float weightA, void* b, float weightB, void* context, void* payload);
