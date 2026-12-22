// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Owner504d50, Message504d50, Queue504d50, Manager504d50, Push, Post, queue110, g_manager504d50, first, value18C, unk08, unk00: GUESS(low); placeholder names, only what the code uses is declared
// a_first, a_item, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A 0x190-byte message; only what the code uses is declared.
struct Message504d50
{
    void*         first;       // 00
    std::uint32_t unk08[97];   // 08..18B, not touched by the compared function
    std::int32_t  value18C;    // 18C
};

// Message504d50 queue; only its push is declared, defined by another function of the image, not reconstructed here.
struct Queue504d50
{
    void Push(void** a_item);
};

// Owner of the queue; only what the code uses is declared.
struct Manager504d50
{
    std::uint64_t unk00[34];  // 00..10F, not touched by the compared function
    Queue504d50         queue110;   // 110
};

// The manager instance pointer; not yet defined in this repository.
extern Manager504d50* g_manager504d50;

class Owner504d50
{
public:
    // Builds a message from the two arguments and pushes it, by pointer, onto the manager's queue.
    static void Post(void* a_first, std::int32_t a_value);  // compared: 0x504d50
};
