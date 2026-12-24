// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1081180, Target_1081180, Source_1081180, Options_1081180, Slots_1081180, unknown, scaled, copied, slots, acquire, scale, finish_1081180, acquireTarget_1081180: GUESS(low)
#pragma once

#include <intrin.h>

struct Target_1081180
{
    unsigned char unknown[80];
    float scaled[4];
    float copied[4];
};

struct Options_1081180
{
    unsigned char unknown[104];
    float scale;
};

struct Source_1081180;
struct Slots_1081180
{
    void* unknown[47];
    Target_1081180* (*acquire)(Source_1081180*, void**);
};

struct Source_1081180
{
    Slots_1081180* slots;
    unsigned char unknown[56];
    float copied[4];
    float scaled[4];
};

void finish_1081180(Source_1081180*, void*, Options_1081180*);

inline Target_1081180* acquireTarget_1081180(Source_1081180* source)
{
    void* handle;
    return source->slots->acquire(source, &handle);
}

void Function1081180(Source_1081180* source, void* context, Options_1081180* options);
