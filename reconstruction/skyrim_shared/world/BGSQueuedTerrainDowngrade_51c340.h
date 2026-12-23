// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedTerrainDowngrade, BGSQueuedTerrainUpdate: EXE_RTTI
// BGSQueuedTerrainDowngrade::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedTaskEntry51c340, QueuedTaskQueue51c340, QueuedTaskManager51c340, QueuedTaskHandle51c340, g_queuedTaskManager31fd0e8, Enqueue, Function514ca0, owner, cancelled, task, state, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared task record whose state word counts its holders.
class QueuedTaskEntry51c340
{
public:
    void* unk00;
    std::uint32_t unk08;
    // volatile: the state word is changed with interlocked compare-exchange
    volatile long state;
};

class QueuedTaskQueue51c340
{
public:
    // noexcept: the compared exception data opens no unwind state around this call
    void Function514ca0(QueuedTaskEntry51c340* entry, std::int32_t order) noexcept;

    // Queues an entry behind everything already counted.
    void Enqueue(QueuedTaskEntry51c340* entry) { Function514ca0(entry, count + 1); }

    std::uint8_t unk00[0x30];
    std::int32_t count;
};

class QueuedTaskManager51c340
{
public:
    void* unk000;
    void* unk008;
    std::uint8_t unk010[0x1E8];
    // 1F8
    QueuedTaskQueue51c340 queue;
};
static_assert(offsetof(QueuedTaskManager51c340, queue) == 0x1F8, "queue offset");

extern QueuedTaskManager51c340* g_queuedTaskManager31fd0e8;

// Holds one reference to a task record; letting go of the last holder queues the record.
class QueuedTaskHandle51c340
{
public:
    ~QueuedTaskHandle51c340()
    {
        QueuedTaskEntry51c340* const held = entry;
        if (!held) {
            return;
        }
        QueuedTaskManager51c340* const manager = g_queuedTaskManager31fd0e8;
        long current = held->state;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                // the holder count moves with a locked compare-exchange shared across threads
                current = _InterlockedCompareExchange(&held->state, 0x40000000, expected);
                if (current == expected) {
                    manager->queue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                // the holder count moves with a locked compare-exchange shared across threads
                current = _InterlockedCompareExchange(&held->state, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    QueuedTaskEntry51c340* entry;
};

class BGSQueuedTerrainUpdate
{
public:
    virtual ~BGSQueuedTerrainUpdate() {}

    // 08
    void* owner;
    // 10
    std::uint8_t unk10[0x4];
    // 14
    bool cancelled;
};
static_assert(sizeof(BGSQueuedTerrainUpdate) == 0x18, "base update record size");

class BGSQueuedTerrainDowngrade : public BGSQueuedTerrainUpdate
{
public:
    BGSQueuedTerrainDowngrade();

    // 18
    QueuedTaskHandle51c340 task;
};
static_assert(sizeof(BGSQueuedTerrainDowngrade) == 0x20, "BGSQueuedTerrainDowngrade record size");
