// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4df610, Array_4df610, Adapter_4df610, insert_4df610, owner, data, reserved, capacity, size, array, resize: GUESS(low)
#pragma once

struct Array_4df610 {
    void* owner;
    unsigned* data;
    unsigned capacity;
    unsigned reserved;
    unsigned size;
};

struct Adapter_4df610 {
    explicit Adapter_4df610(Array_4df610* source) : array(source) {}
    virtual ~Adapter_4df610();
    virtual bool resize(unsigned);
    Array_4df610* array;
};

inline Adapter_4df610::~Adapter_4df610() = default;

bool insert_4df610(unsigned*, Adapter_4df610*, unsigned*, unsigned, unsigned, unsigned);

bool Function4df610(Array_4df610* array, unsigned index, const unsigned* value);
