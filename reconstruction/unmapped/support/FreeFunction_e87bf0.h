// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point_e87bf0, x, y, value, Pages_e87bf0, count, capacity, unknown, pages, Buffer_e87bf0, prefix, storage, Grow_e87bf0, Functione87bf0: GUESS(low)
#pragma once

struct Point_e87bf0
{
    float x;
    float y;
    unsigned value;
};

struct Pages_e87bf0
{
    unsigned long long count;
    unsigned long long capacity;
    void* unknown;
    Point_e87bf0** pages;
};

struct Buffer_e87bf0
{
    unsigned char prefix[0x58];
    Pages_e87bf0 storage;
};

extern "C" void Grow_e87bf0(Pages_e87bf0*, unsigned long long);

unsigned Functione87bf0(Buffer_e87bf0* buffer, float x, float y, unsigned value);
