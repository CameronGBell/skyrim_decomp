// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock type comes from the merged bscore/BSSmallBlockAllocator_cea540.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// QueuePair_1346780, QueuePair_1346780::queues: GUESS(low); two entries at offset 0x760 of the service client
// LockedQueue_13467b0, LockedQueue_13467b0::Slot00, LockedQueue_13467b0::unk08, LockedQueue_13467b0::unk10, LockedQueue_13467b0::unk90, LockedQueue_13467b0::lock, LockedQueue_13467b0::unkC0: GUESS(low) STANDIN; the base has further virtual functions that are not declared
// Buffer_12f9f20, Buffer_12f9f20::lock, Buffer_12f9f20::unk28, Buffer_12f9f20::unk30, Buffer_12f9f20::unk38: GUESS(low) STANDIN; a lock and three words, as the constructor sets them
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"

// A lock and the three words it guards.
class Buffer_12f9f20
{
public:
    ~Buffer_12f9f20();

    RTL_CRITICAL_SECTION lock;  // 00
    std::uint64_t unk28;        // 28
    std::uint64_t unk30;        // 30
    std::uint64_t unk38;        // 38
};
static_assert(sizeof(Buffer_12f9f20) == 0x40, "buffer size");

// Two locked buffers behind a lock of their own.
class LockedQueue_13467b0
{
public:
    ~LockedQueue_13467b0();
    virtual void Slot00();  // 00

    std::uint32_t unk08;                  // 08
    std::array<Buffer_12f9f20, 2> unk10;  // 10
    std::uint64_t unk90;                  // 90
    RTL_CRITICAL_SECTION lock;            // 98
    std::uint64_t unkC0;                  // C0
};
static_assert(offsetof(LockedQueue_13467b0, lock) == 0x98, "lock offset");
static_assert(sizeof(LockedQueue_13467b0) == 0xC8, "queue size, the step of the array");

// The two queues of the service client.
class QueuePair_1346780
{
public:
    ~QueuePair_1346780();  // compared: 0x1346780

    LockedQueue_13467b0 queues[2];  // 000
};
static_assert(sizeof(QueuePair_1346780) == 0x190, "pair size");
