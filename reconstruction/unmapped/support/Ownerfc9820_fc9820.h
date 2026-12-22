// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x504d50 (unmapped/support/Owner504d50_504d50): source copied, names replaced by placeholders.
// Ownerfc9820, Messagefc9820, Queuefc9820, Managerfc9820, Push, Post, queue110, g_managerfc9820, first, value18C, unk08, unk00: GUESS(low); placeholder names, only what the code uses is declared
// a_first, a_item, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A 0x190-byte message; only what the code uses is declared.
struct Messagefc9820
{
    void*         first;       // 00
    std::uint32_t unk08[97];   // 08..18B, not touched by the compared function
    std::int32_t  value18C;    // 18C
};

// Messagefc9820 queue; only its push is declared, defined by another function of the image, not reconstructed here.
struct Queuefc9820
{
    void Push(void** a_item);
};

// Owner of the queue; only what the code uses is declared.
struct Managerfc9820
{
    std::uint64_t unk00[34];  // 00..10F, not touched by the compared function
    Queuefc9820         queue110;   // 110
};

// The manager instance pointer; not yet defined in this repository.
extern Managerfc9820* g_managerfc9820;

class Ownerfc9820
{
public:
    // Builds a message from the two arguments and pushes it, by pointer, onto the manager's queue.
    static void Post(void* a_first, std::int32_t a_value);  // compared: 0xfc9820
};
