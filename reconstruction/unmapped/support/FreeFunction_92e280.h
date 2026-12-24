// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function92e280, Array_92e280, Adapter_92e280, Pair_92e280, first, second, append_92e280, data, reserved, capacity, size, array, resize: GUESS(low)
#pragma once

struct Pair_92e280 {
    void* first;
    void* second;
};

struct Array_92e280 {
    Pair_92e280* data;
    unsigned capacity;
    unsigned reserved;
    unsigned size;
};

struct Adapter_92e280 {
    explicit Adapter_92e280(Array_92e280* source) : array(source) {}
    virtual ~Adapter_92e280();
    virtual bool resize(unsigned);
    Array_92e280* array;
};

inline Adapter_92e280::~Adapter_92e280() = default;

unsigned append_92e280(unsigned*, Adapter_92e280*, unsigned, unsigned);

unsigned Function92e280(Array_92e280* array, void* first, void* second);
