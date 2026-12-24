// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function97f1c0, Name97f1c0, Object97f1c0, Owner97f1c0, value, methods, reserved, root, format97f1c0, pattern97f1c0, Methods97f1c0, resolve, find, prefix, gap: GUESS(low)
#pragma once

#include <cstdint>

struct Name97f1c0 {
    const char* value;
    Name97f1c0(const char*);
    ~Name97f1c0();
};

struct Object97f1c0;

struct Methods97f1c0 {
    void* prefix[3];
    void* (*resolve)(Object97f1c0*);
    void* gap[38];
    Object97f1c0* (*find)(Object97f1c0*, const Name97f1c0&);
};

struct Object97f1c0 {
    Methods97f1c0* methods;
};

struct Owner97f1c0 {
    std::uint64_t reserved[16];
    Object97f1c0* root;
};

extern "C" const char pattern97f1c0[];
extern "C" int format97f1c0(char*, std::uint64_t, const char*, ...);

void* Function97f1c0(Owner97f1c0* owner, unsigned id);
