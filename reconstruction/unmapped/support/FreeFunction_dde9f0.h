// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondde9f0, Allocatordde9f0, Opsdde9f0, Pooldde9f0, Contextdde9f0, Objectdde9f0, unknown, requestMemory, ops, allocator, pool, primary, secondary, initializedde9f0, primaryOpsdde9f0, secondaryOpsdde9f0: GUESS(low)
#pragma once

struct Allocatordde9f0;
struct Opsdde9f0 {
    void* unknown[10];
    void* (*requestMemory)(Allocatordde9f0*, unsigned long long, unsigned);
};
struct Allocatordde9f0 {
    Opsdde9f0* ops;
};
struct Pooldde9f0 {
    char unknown[0x520];
    Allocatordde9f0* allocator;
};
struct Contextdde9f0 {
    char unknown[0xf0];
    Pooldde9f0* pool;
};
struct Objectdde9f0 {
    const void* primary;
    char unknown[24];
    const void* secondary;
};

extern "C" {
    void initializedde9f0(Objectdde9f0*, Contextdde9f0*, unsigned, unsigned);
    extern const void* const primaryOpsdde9f0[];
    extern const void* const secondaryOpsdde9f0[];
}

Objectdde9f0* Functiondde9f0(void*, Contextdde9f0* context);
