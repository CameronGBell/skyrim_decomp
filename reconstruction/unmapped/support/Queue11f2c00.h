// Source exposure: mixed (the pinned image listing; community declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Resource11f2a40, tag, resource: from unmapped/support/FreeFunction_11f2a40.h, labelled there
// QueueEntry11f2c00, a_other, Queue11f2c00, Pop, QueueArray11f2c00, Data, Erase, capacityAndFlags, heapData, inlineData, size, unk00, items, lock, a_out, a_index, a_count: GUESS(low) STANDIN; the owning class is not known
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"

struct Resource11f2a40;

// The merged unmapped/support/FreeFunction_11f2a40.h declares the copy of these entries as a plain function.
struct QueueEntry11f2c00
{
    // noexcept: guess: the exception data of the compared function gives this call no state, although the lock is held.
    QueueEntry11f2c00& operator=(const QueueEntry11f2c00& a_other) noexcept;  // callee at 0x11f2a40

    std::uint32_t    tag;       // 00
    Resource11f2a40* resource;  // 08
};
static_assert(sizeof(QueueEntry11f2c00) == 0x10, "QueueEntry11f2c00 size");

// An array with room for one element in place. A negative capacity says that the elements are in place.
struct QueueArray11f2c00
{
    const QueueEntry11f2c00* Data() const
    {
        return capacityAndFlags < 0 ? reinterpret_cast<const QueueEntry11f2c00*>(inlineData) : heapData;
    }

    // Takes a_count elements out, starting at a_index.
    void Erase(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x11f81d0

    std::int32_t capacityAndFlags;  // 00
    union
    {
        QueueEntry11f2c00* heapData;                                                     // 08
        alignas(QueueEntry11f2c00) std::uint8_t inlineData[sizeof(QueueEntry11f2c00)];  // 08
    };
    std::uint32_t size;  // 18
};
static_assert(offsetof(QueueArray11f2c00, size) == 0x18, "QueueArray11f2c00::size offset");

// A list of entries that several threads use.
class Queue11f2c00
{
public:
    // Takes the first entry out and copies it to a_out. Returns false when there is none.
    bool Pop(QueueEntry11f2c00* a_out);  // compared: 0x11f2c00

    std::uint64_t     unk00;  // 00
    QueueArray11f2c00 items;  // 08
    BSSpinLock        lock;   // 28
};
static_assert(offsetof(Queue11f2c00, lock) == 0x28, "Queue11f2c00::lock offset");
