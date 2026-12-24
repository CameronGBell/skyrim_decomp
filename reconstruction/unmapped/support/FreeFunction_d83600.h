// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond83600, Gated83600, prefix, lock, condition, ready, Contextd83600, unknown, count, reserved, gate, Enterd83600, Waitd83600, Leaved83600, waitUntilReadyd83600, Guardd83600, ~Guardd83600, held: GUESS(low)
#pragma once

struct Gated83600 {
    unsigned char prefix[0x10];
    unsigned char lock[0x28];
    void* condition;
    bool ready;

    void waitUntilReadyd83600();
};

struct Contextd83600 {
    unsigned char unknown[0xD4];
    int count;
    unsigned char reserved[0x10];
    Gated83600* gate;
};

extern "C" {
    void Enterd83600(void*);
    void Waitd83600(void**, void*, unsigned);
    void Leaved83600(void*);
}

struct Guardd83600 {
    void* held;

    explicit Guardd83600(void* lock) : held(lock) { Enterd83600(held); }
    ~Guardd83600() { Leaved83600(held); }
};

inline void Gated83600::waitUntilReadyd83600()
{
    Guardd83600 guard(lock);
    while (!ready)
        Waitd83600(&condition, lock, ~0u);
}

void Functiond83600(Contextd83600* context);
