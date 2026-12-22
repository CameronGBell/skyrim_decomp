// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x19d710 (reconstruction/unmapped/support/Obj19d710.cpp).
// SPDX-License-Identifier: CC0-1.0
// QueueSet51fe80, Queue, Node51fe80, Node664e40, Push, lock, head, tail, next, queues, queue, a_node, a_which, unk00, unk04: STANDIN GUESS(low); the owners and the node types are not known
// a_milliseconds: GUESS(low)
// Sleep: the Windows API
// _InterlockedCompareExchange, _mm_mfence: compiler intrinsics
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// The nodes of the two sets; only the link is known.
struct Node51fe80
{
    std::uint64_t unk00[3];  // 00
    Node51fe80*   next;      // 18
};

struct Node664e40
{
    std::uint64_t unk00[3];  // 00
    Node664e40*   next;      // 18
};

// Count queues, each with a lock of its own. Count is a power of two.
template <class T, std::uint32_t Count>
class QueueSet51fe80
{
public:
    struct Queue
    {
        // volatile: other threads take and release it; 1 while one holds it
        volatile long lock;   // 00
        std::uint32_t unk04;  // 04
        T*            head;   // 08
        T**           tail;   // 10; where the next node is linked
    };

    // Appends a node to the queue that a_which selects.
    void Push(T* a_node, std::uint32_t a_which)
    {
        Queue* const queue = &queues[a_which & (Count - 1)];
        if (!a_node) {
            return;
        }
        // atomic: takes the lock, giving up the time slice while another thread holds it
        while (_InterlockedCompareExchange(&queue->lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence: nothing below moves above the taking of the lock
        *queue->tail = a_node;
        queue->tail = &a_node->next;
        queue->lock = 0;
        _mm_mfence();  // full fence: the release is visible before anything that follows
    }

    Queue queues[Count];  // 00
};
