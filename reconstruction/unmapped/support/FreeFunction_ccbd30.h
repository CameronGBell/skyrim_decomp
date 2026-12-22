// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionccbd30, Vectorccbd30, Handleccbd30, Releaseccbd30, Sendccbd30, x, y, z, value: GUESS(low)
#pragma once

struct Vectorccbd30
{
    float x, y, z;
};

void Releaseccbd30(void*);

struct Handleccbd30
{
    void* value;

    ~Handleccbd30()
    {
        if (value)
            Releaseccbd30(value);
    }
};

void Sendccbd30(void*, unsigned, unsigned, unsigned, void*, Handleccbd30*, Vectorccbd30*);

void Functionccbd30(void* owner, void* target, unsigned short index, unsigned amount);
