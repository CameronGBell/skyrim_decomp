// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// StatsNode: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsRefObject, StatsRefPtr, StatsSub28, StatsNodeBase0, StatsNodeBase18, DeleteThis, CleanupStatsRef, refCount, ptr, sub28, ptr50, ptr58: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class StatsRefObject {
public:
    virtual ~StatsRefObject();
    virtual void DeleteThis();

    long refCount;
};
static_assert(offsetof(StatsRefObject, refCount) == 0x08, "refCount offset mismatch");

struct StatsRefPtr {
    StatsRefPtr(const StatsRefPtr& a_rhs)
        : ptr(a_rhs.ptr)
    {
        if (ptr != nullptr) {
            // Atomically increment copied object reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~StatsRefPtr()
    {
        StatsRefObject* old = ptr;
        if (old != nullptr) {
            // Atomically decrement owned object reference count and delete on zero.
            std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&old->refCount, -1)) - 1u;
            if (count == 0u) {
                old->DeleteThis();
            }
        }
    }

    StatsRefPtr& operator=(StatsRefObject* a_rhs)
    {
        StatsRefObject* old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomically increment target object reference count.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            if (old != nullptr) {
                // Atomically decrement replaced object reference count and delete on zero.
                std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&old->refCount, -1)) - 1u;
                if (count == 0u) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    StatsRefObject* ptr;
};
static_assert(sizeof(StatsRefPtr) == 0x08, "StatsRefPtr size mismatch");

void CleanupStatsRef(StatsRefPtr* a_ref);

struct StatsSub28 {
    ~StatsSub28();

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(StatsSub28) == 0x28, "StatsSub28 size mismatch");

class StatsNodeBase0 {
public:
    virtual ~StatsNodeBase0();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(StatsNodeBase0) == 0x18, "StatsNodeBase0 size mismatch");

class StatsNodeBase18 {
public:
    virtual ~StatsNodeBase18() {}

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(StatsNodeBase18) == 0x10, "StatsNodeBase18 size mismatch");

class StatsNode : public StatsNodeBase0, public StatsNodeBase18 {
public:
    ~StatsNode() override;

    StatsSub28 sub28;
    StatsRefPtr ptr50;
    StatsRefPtr ptr58;
    std::uint8_t unk60[0x08];
};
static_assert(offsetof(StatsNode, sub28) == 0x28, "sub28 offset mismatch");
static_assert(offsetof(StatsNode, ptr50) == 0x50, "ptr50 offset mismatch");
static_assert(offsetof(StatsNode, ptr58) == 0x58, "ptr58 offset mismatch");
static_assert(sizeof(StatsNode) == 0x68, "StatsNode size mismatch");
