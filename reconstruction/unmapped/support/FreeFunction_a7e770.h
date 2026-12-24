// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Payload_a7e770, storage, Node_a7e770, left, parent, right, color, sentinel, key, flags, value, Destroy_a7e770, Release_a7e770, Functiona7e770, tree, current: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload_a7e770
{
    std::uint64_t storage[5];
};

struct Node_a7e770
{
    Node_a7e770* left;
    Node_a7e770* parent;
    Node_a7e770* right;
    unsigned char color;
    bool sentinel;
    void* key;
    unsigned flags;
    Payload_a7e770 value;
};

extern "C" void Destroy_a7e770(Payload_a7e770*);
extern "C" __declspec(dllimport) void Release_a7e770(void*);

void Functiona7e770(void* tree, Node_a7e770* current);
