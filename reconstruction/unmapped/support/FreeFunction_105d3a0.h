// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function105d3a0, Type105d3a0, parent, unknown, Detail105d3a0, kind, Object105d3a0, Slot0105d3a0, Slot1105d3a0, GetType105d3a0, detail, Holder105d3a0, object, g_type105d3a0, IsDerived105d3a0: GUESS(low)
#pragma once

struct Type105d3a0 {
    void* unknown;
    const Type105d3a0* parent;
};

extern const Type105d3a0 g_type105d3a0;

struct Detail105d3a0 {
    char unknown[0x160];
    unsigned char kind;
};

struct Object105d3a0 {
    virtual void Slot0105d3a0() = 0;
    virtual void Slot1105d3a0() = 0;
    virtual const Type105d3a0* GetType105d3a0() = 0;
    void* unknown;
    Detail105d3a0* detail;
};

struct Holder105d3a0 {
    char unknown[32];
    Object105d3a0* object;
};

bool Function105d3a0(Holder105d3a0* holder);
