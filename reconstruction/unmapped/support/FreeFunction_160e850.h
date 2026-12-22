// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160e850, Storage160e850, data, size, capacity, tag, origin, width, height, bounds, storage, active, unknown, kind, Initialize160e850: GUESS(low)
#pragma once

struct Storage160e850
{
    void* data;
    unsigned long long size;
    unsigned long long capacity;

    ~Storage160e850();
};

struct Function160e850
{
    unsigned tag;
    float origin[2];
    float width;
    float height;
    float bounds[4];
    Storage160e850 storage;
    bool active;
    unsigned char unknown[15];
    unsigned kind;

    Function160e850(void* source, unsigned type);
};

void Initialize160e850(Function160e850* target, void* source);
