// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1347a70, Queue1347a70, lock1347a70, head1347a70, tail1347a70, unknown1347a70, Pair1347a70, prefix1347a70, queues1347a70, Acquire1347a70, Release1347a70, Empty1347a70: GUESS(low)
#pragma once

#include <cstdint>

struct Queue1347a70
{
    unsigned char lock1347a70[40];
    std::uint64_t head1347a70;
    std::uint64_t tail1347a70;
    unsigned char unknown1347a70[8];
};

struct Pair1347a70
{
    unsigned char prefix1347a70[16];
    Queue1347a70 queues1347a70[2];
};

void Acquire1347a70(void*);
void Release1347a70(void*);

static inline bool Empty1347a70(Queue1347a70& queue)
{
    Acquire1347a70(queue.lock1347a70);
    auto head = queue.head1347a70;
    auto tail = queue.tail1347a70;
    Release1347a70(queue.lock1347a70);
    return head == tail;
}

bool Function1347a70(Pair1347a70* pair);
