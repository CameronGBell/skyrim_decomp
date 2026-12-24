// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedTerrainDowngrade, BGSQueuedTerrainUpdate: EXE_RTTI
// BGSQueuedTerrainDowngrade::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedTaskEntry51abc0, QueuedTaskQueue51abc0, QueuedTaskManager51abc0, QueuedTaskHandle51abc0, QueuedUpdateOwner51abc0, g_queuedTaskManager31eeb80, Enqueue, Function509820, Function5108c0, owner, cancelled, task, state, count, kind, packed, unk40, unk48, unk4a: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared task record whose state word counts its holders.
class QueuedTaskEntry51abc0
{
public:
    void* unk00;
    std::uint32_t unk08;
    // volatile: the state word is changed with interlocked compare-exchange
    volatile long state;
};

class QueuedTaskQueue51abc0
{
public:
    // noexcept: the compared exception data opens no unwind state around this call
    void Function509820(QueuedTaskEntry51abc0* entry, std::int32_t order) noexcept;

    // Queues an entry behind everything already counted.
    void Enqueue(QueuedTaskEntry51abc0* entry) { Function509820(entry, count + 1); }

    std::uint8_t unk00[0x30];
    std::int32_t count;
};

class QueuedTaskManager51abc0
{
public:
    void* unk000;
    void* unk008;
    std::uint8_t unk010[0x1E8];
    // 1F8
    QueuedTaskQueue51abc0 queue;
};
static_assert(offsetof(QueuedTaskManager51abc0, queue) == 0x1F8, "queue offset");

extern QueuedTaskManager51abc0* g_queuedTaskManager31eeb80;

// Holds one reference to a task record; letting go of the last holder queues the record.
class QueuedTaskHandle51abc0
{
public:
    QueuedTaskHandle51abc0() : entry(nullptr) {}

    ~QueuedTaskHandle51abc0()
    {
        QueuedTaskEntry51abc0* const held = entry;
        if (!held) {
            return;
        }
        QueuedTaskManager51abc0* const manager = g_queuedTaskManager31eeb80;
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

    QueuedTaskEntry51abc0* entry;
};

// The record a queued update refers to: this unit reads one packed dword and two words of it.
class QueuedUpdateOwner51abc0
{
public:
    std::uint8_t unk00[0x40];
    // 40
    std::uint32_t packed;
    // 44
    std::uint8_t unk44[0x4];
    // 48
    std::uint16_t unk48;
    // 4A
    std::uint16_t unk4a;
};
static_assert(offsetof(QueuedUpdateOwner51abc0, unk4a) == 0x4A, "owner word offset");

// Starts loading the data for an owner into a task handle.
void Function5108c0(QueuedTaskHandle51abc0* handle, QueuedUpdateOwner51abc0* owner, std::uint32_t slot,
                    std::uint16_t first, std::uint16_t second);

class BGSQueuedTerrainUpdate
{
public:
    BGSQueuedTerrainUpdate() : cancelled(false) {}
    virtual ~BGSQueuedTerrainUpdate() {}

    // 08
    QueuedUpdateOwner51abc0* owner;
    // 10
    std::uint32_t kind;
    // 14
    bool cancelled;
};
static_assert(sizeof(BGSQueuedTerrainUpdate) == 0x18, "base update record size");

class BGSQueuedTerrainDowngrade : public BGSQueuedTerrainUpdate
{
public:
    explicit BGSQueuedTerrainDowngrade(QueuedUpdateOwner51abc0* source);

    // 18
    QueuedTaskHandle51abc0 task;
};
static_assert(sizeof(BGSQueuedTerrainDowngrade) == 0x20, "downgrade record size");
