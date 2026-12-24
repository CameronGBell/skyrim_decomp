// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec6360, Bufferec6360, Blockec6360, Handleec6360, handle, unknown10, unknown40, Stateec6360, Clearec6360, Releaseec6360, unknown, data, count, primary, manager, secondary, buffer, block: GUESS(low)
#pragma once

struct Bufferec6360 {
    void* unknown;
    void* data;
    char unknown10[8];
    unsigned count;
};

void Clearec6360(Bufferec6360*);
void Releaseec6360(void* manager, void* data);

struct Blockec6360 {
    char unknown[0x28];
    void* primary;
    void* manager;
    void* secondary;
    char unknown40[0x18];

    ~Blockec6360()
    {
        if (secondary)
            Releaseec6360(manager, secondary);
        Releaseec6360(manager, primary);
    }
};

struct Handleec6360 {
    Blockec6360* block;
};

struct Stateec6360 {
    char unknown[0x28];
    Bufferec6360 buffer;
    Handleec6360 handle;
};

void Functionec6360(Stateec6360* state);
