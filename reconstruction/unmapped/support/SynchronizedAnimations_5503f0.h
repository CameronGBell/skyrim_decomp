// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedAnimations, HasRecord, SyncedReference5503f0, GetData, GetHandle, InstanceIterator5503f0, InstanceArray5503f0, a_current, a_reference, a_rhs, begin, capacity, current, data, end, found, guard, handle, instances, it, lock, size, unk00, unk0C, unk14: GUESS(low)
// BGSSynchronizedAnimationInstance, BSReadWriteLock, BSReadLockGuard: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSSynchronizedAnimationInstance_54d4c0.h"

struct SyncedReference5503f0
{
    // Gives the number of the reference.
    std::uint32_t GetHandle() const { return handle; }

    std::uint32_t handle;  // 00
};

// Walks the instances.
class InstanceIterator5503f0
{
public:
    // Stands on an instance.
    InstanceIterator5503f0(BGSSynchronizedAnimationInstance** a_current) : current(a_current) {}
    // Written out, as the merged SyncRecordIterator54d4c0 does.
    ~InstanceIterator5503f0() {}

    // The instance the iterator stands on.
    BGSSynchronizedAnimationInstance* operator*() const { return *current; }
    // Steps to the next instance.
    InstanceIterator5503f0& operator++()
    {
        ++current;
        return *this;
    }
    // Reports whether the two stand on different instances.
    bool operator!=(const InstanceIterator5503f0& a_rhs) const { return current != a_rhs.current; }

    BGSSynchronizedAnimationInstance** current;  // 00
};

struct InstanceArray5503f0
{
    // Gives the first place of the array.
    BGSSynchronizedAnimationInstance** GetData() { return data; }

    // The first instance, or nothing when there is none.
    InstanceIterator5503f0 begin()
    {
        if (!size) {
            return InstanceIterator5503f0(nullptr);
        }
        return InstanceIterator5503f0(GetData());
    }
    // One past the last instance, or nothing when there is none.
    InstanceIterator5503f0 end()
    {
        if (!size) {
            return InstanceIterator5503f0(nullptr);
        }
        return InstanceIterator5503f0(GetData() + size);
    }

    BGSSynchronizedAnimationInstance** data;      // 00
    std::uint32_t                      capacity;  // 08
    std::uint32_t                      unk0C;     // 0C
    std::uint32_t                      size;      // 10
    std::uint32_t                      unk14;     // 14
};

// A list of synchronized animations with a lock.
class SynchronizedAnimations
{
public:
    // Tells whether one of them has a record of a reference.
    bool HasRecord(const SyncedReference5503f0& a_reference);  // compared: 0x5503f0

    std::uint64_t         unk00;      // 00
    InstanceArray5503f0   instances;  // 08
    BSReadWriteLock       lock;       // 20
};
static_assert(offsetof(SynchronizedAnimations, lock) == 0x20, "SynchronizedAnimations::lock offset");
