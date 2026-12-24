// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0b530, Noded0b530, Valued0b530, Queued0b530, unknown, next, previous, flags, kind, node, tail, released0b530, queuedd0b530, statusd0b530: GUESS(low)
#pragma once

struct Noded0b530 {
    void* unknown;
    Noded0b530* next;
    unsigned flags;
    bool statusd0b530() const { return (flags >> 27) & 1; }
    Noded0b530* previous;
};
struct Valued0b530 {
    unsigned char kind;
    Noded0b530* node;
};
struct Queued0b530 {
    char unknown[88];
    Noded0b530* tail;
};

constexpr unsigned queuedd0b530 = 1u << 27;
extern "C" void released0b530(Noded0b530**, Queued0b530*);

void Functiond0b530(Valued0b530* value, Queued0b530* queue);
