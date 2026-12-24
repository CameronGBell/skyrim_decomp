// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9b74a0, Handle_9b74a0, Reference_9b74a0, Payload_9b74a0, Node_9b74a0, value, count, reference, first, second, key, payload, next, Field_9b74a0, handle: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Handle_9b74a0
{
    void* value;
    Handle_9b74a0(const Handle_9b74a0&);
    ~Handle_9b74a0();
};

struct Reference_9b74a0
{
    long* count;

    inline Reference_9b74a0(const Reference_9b74a0& other) : count(other.count)
    {
        if (other.count) {
// Retain shared ownership across threads.
            _InterlockedIncrement(other.count);
        }
    }

    ~Reference_9b74a0();
};

struct Field_9b74a0
{
    Handle_9b74a0 handle;
};

struct Payload_9b74a0
{
    Reference_9b74a0 reference;
    Field_9b74a0 first;
    Field_9b74a0 second;
};

struct Node_9b74a0
{
    unsigned key;
    Payload_9b74a0 payload;
    Node_9b74a0* next;
};

void Function9b74a0(Node_9b74a0* storage, Node_9b74a0* next, const unsigned* key,
                    const Payload_9b74a0* payload);
