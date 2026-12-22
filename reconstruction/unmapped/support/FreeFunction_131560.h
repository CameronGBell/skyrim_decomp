// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function131560, Storage131560, ~Storage131560, Slot131560, Payload131560, Queue131560, storage, payload, clone, first, next: GUESS(low)
#pragma once

#include <new>

struct Slot131560;

struct Payload131560 {
    virtual Payload131560* clone(Slot131560*) const = 0;
};

struct Storage131560 {
    unsigned char storage[0x38];
    Payload131560* payload;

    ~Storage131560();
};

struct Slot131560 : Storage131560 {
    Slot131560(const Slot131560& source)
    {
        payload = nullptr;
        if (source.payload)
            payload = source.payload->clone(this);
    }
};

struct Queue131560 {
    Slot131560* first;
    Slot131560* next;
};

void Function131560(Queue131560* queue, const Slot131560* source);
