// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1420e60, List1420e60, Entry1420e60, Payload1420e60, Copy1420e60, first, second, payload, count, entries, storage: GUESS(low)
#pragma once

#include <cstddef>

struct Payload1420e60
{
    unsigned char storage[336];
};

struct Entry1420e60
{
    void* first;
    void* second;
    Payload1420e60 payload;
};

struct List1420e60
{
    std::size_t count;
    Entry1420e60 entries[8];
};

void Copy1420e60(Payload1420e60* destination, const Payload1420e60* source);

void Function1420e60(List1420e60* list, const Entry1420e60& entry);
