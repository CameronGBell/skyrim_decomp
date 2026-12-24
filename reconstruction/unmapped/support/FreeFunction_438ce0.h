// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function438ce0, Request438ce0, unknown, source, reserved, count, Provider438ce0, Methods438ce0, methods, slots, acquire, Guard438ce0, storage, open438ce0, apply438ce0, close438ce0: GUESS(low)
#pragma once

#include <cstdint>

struct Request438ce0 {
    unsigned char unknown[24];
    void* source;
    unsigned reserved;
    unsigned count;
};

struct Provider438ce0;

struct Methods438ce0 {
    void* slots[12];
    void* (*acquire)(Provider438ce0*);
};

struct Provider438ce0 {
    Methods438ce0* methods;
};

struct Guard438ce0 {
    std::uint64_t storage[2];
    Guard438ce0();
    ~Guard438ce0();
};

extern "C" void* open438ce0(void*);
void apply438ce0(void*, void*, unsigned);
void close438ce0(void*);

void Function438ce0(const Request438ce0* request, Provider438ce0* provider);
