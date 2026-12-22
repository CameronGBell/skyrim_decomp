// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x504d50 (unmapped/support/Owner504d50_504d50): source copied, names replaced by placeholders.
// Owner510660, Message510660, Queue510660, Manager510660, Push, Post, queue110, g_manager510660, first, value18C, unk08, unk00: GUESS(low); placeholder names, only what the code uses is declared
// a_first, a_item, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A 0x190-byte message; only what the code uses is declared.
struct Message510660
{
    void*         first;       // 00
    std::uint32_t unk08[97];   // 08..18B, not touched by the compared function
    std::int32_t  value18C;    // 18C
};

// Message510660 queue; only its push is declared, defined by another function of the image, not reconstructed here.
struct Queue510660
{
    void Push(void** a_item);
};

// Owner of the queue; only what the code uses is declared.
struct Manager510660
{
    std::uint64_t unk00[34];  // 00..10F, not touched by the compared function
    Queue510660         queue110;   // 110
};

// The manager instance pointer; not yet defined in this repository.
extern Manager510660* g_manager510660;

class Owner510660
{
public:
    // Builds a message from the two arguments and pushes it, by pointer, onto the manager's queue.
    static void Post(void* a_first, std::int32_t a_value);  // compared: 0x510660
};
