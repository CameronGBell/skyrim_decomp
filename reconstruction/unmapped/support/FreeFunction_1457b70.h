// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Payload_1457b70, Copy_1457b70, dest, source, links, storage, initialize, Object_1457b70, dispatch, kind, payload, Allocate_1457b70, size, BaseTable_1457b70, ObjectTable_1457b70, Function1457b70: GUESS(low)
#pragma once

#include <cstdint>

struct Payload_1457b70;
extern "C" void Copy_1457b70(Payload_1457b70* dest, const Payload_1457b70* source);

struct Payload_1457b70 {
    void* links[4];
    unsigned char storage[0x2800];

    void initialize(const Payload_1457b70* source)
    {
        links[0] = nullptr;
        links[1] = nullptr;
        links[2] = nullptr;
        links[3] = nullptr;
        Copy_1457b70(this, source);
    }
};

struct Object_1457b70 {
    const void* dispatch;
    unsigned kind;
    Payload_1457b70 payload;
};

extern "C" {
    extern Object_1457b70* (*Allocate_1457b70)(std::uintptr_t size);
    extern const char BaseTable_1457b70[];
    extern const char ObjectTable_1457b70[];
}

Object_1457b70* Function1457b70(const Object_1457b70* source);
