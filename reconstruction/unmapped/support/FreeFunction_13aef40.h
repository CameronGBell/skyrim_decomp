// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13aef40, Shared_13aef40, Control_13aef40, value, control, unknown, references, allocate_13aef40, initialize_13aef40: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Control_13aef40 {
    void* unknown;
    long references;
};

struct Shared_13aef40 {
    void* value;
    Control_13aef40* control;

    Shared_13aef40(const Shared_13aef40& source) : value(nullptr), control(nullptr)
    {
        if (source.control) {
// Retain the shared value across threads.
            _InterlockedIncrement(&source.control->references);
        }
        value = source.value;
        control = source.control;
    }

    ~Shared_13aef40();
};

extern "C" void* (*allocate_13aef40)(std::size_t size);
extern "C" void* initialize_13aef40(void* storage, Shared_13aef40 copy, void* argument);

void* Function13aef40(const Shared_13aef40* source, void* argument);
