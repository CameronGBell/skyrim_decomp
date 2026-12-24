// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context_39b810, unknown, source, unknown10, state, Scratch_39b810, storage, Request_39b810, target, scratch, enabled, Init_39b810, Load_39b810, Dispatch_39b810, context, request, Function39b810: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Context_39b810 {
    std::uint64_t unknown;
    void* source;
    unsigned char unknown10[15];
    unsigned char state;
};

struct Scratch_39b810 {
    std::uint64_t storage[8];
};

struct Request_39b810 {
    void* target;
    void* source;
    Scratch_39b810* scratch;
    bool enabled;
};

extern "C" void Init_39b810(Scratch_39b810* scratch);
extern "C" void Load_39b810(Scratch_39b810* scratch, void* source);
extern "C" void Dispatch_39b810(Context_39b810* context, Request_39b810* request);

void Function39b810(Context_39b810* context, void* target, bool enabled);
