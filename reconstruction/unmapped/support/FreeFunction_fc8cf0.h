// Source exposure: mixed (pinned image listing, project units with RTTI, community, sibling and CrashLogger names).
// Code origin: pinned image, model table from Ownerfc9820_fc9820.h and project walk and release helpers at 6b6d607a.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: walk and hold from TerrainTable_511fd0, release from QueuedEntryHandle_beaf00.h at 6b6d607a (CC0-1.0, CommonLibSSE-NG declarations).
// ModelCacheShutdown, ShutdownSlot, ShutdownHold, ShutdownQueue, ShutdownService, FindRegistryEntry, ShutdownModels, g_shutdownService, g_shutdownTombstone, g_modelID, g_modelShutdown_tls_0x9e4: GUESS(low) STANDIN; table and queue placement follow the release and report callers
// Submit, Enqueue, Finished, Hold, current, expected, state, slots, size, readers, order, kLoaded, kReleasing, kStateMask, kReaderMask, hold, held, i, done, manager, entry, previous, release, table, ReleaseEntries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct ShutdownSlot
{
    std::uint64_t unk00;
    unsigned unk08;
    // volatile: references and state share a word updated by concurrent owners.
    volatile long state;  // 0C
};

struct ShutdownQueue
{
    // noexcept: the release helper at 0x19d710 also has this signature in QueuedEntryHandle_beaf00.h.
    void Submit(ShutdownSlot*, unsigned) noexcept;  // callee at 0x19d710

    // Place this entry one turn beyond the current release order.
    inline void Enqueue(ShutdownSlot* entry) { Submit(entry, order + 1); }

    std::uint64_t unk00[6];
    unsigned order;  // 30
};

struct ShutdownService;
extern ShutdownService* g_shutdownService;
extern ShutdownSlot g_shutdownTombstone;

struct ShutdownHold
{
    // Take ownership of the reference acquired by the table.
    inline explicit ShutdownHold(ShutdownSlot* held) : entry(held) {}

    // Transfer the reference to another holder.
    inline ShutdownHold(ShutdownHold&& other) : entry(other.entry)
    {
        other.entry = nullptr;
    }

    inline ~ShutdownHold();
    ShutdownSlot* entry;
};

struct ModelCacheShutdown
{
    static constexpr long kReaderMask = 0x7FFFFFFF;
    static constexpr unsigned kStateMask = 0x70000000;
    static constexpr long kLoaded = 0x30000000;
    static constexpr long kReleasing = 0x40000000;

    // Skip absent entries and entries whose loads are still in progress.
    inline bool Finished(unsigned i) const
    {
        ShutdownSlot* entry = slots[i];
        if (!entry || entry == &g_shutdownTombstone) {
            return false;
        }
        unsigned state = entry->state & kStateMask;
        return state == kLoaded || state == kReleasing;
    }

    // Take a temporary reference to the resource.
    inline ShutdownHold Hold(unsigned i) const
    {
        ShutdownSlot* entry = slots[i];
        // The count is shared by concurrent readers.
        _InterlockedIncrement(&entry->state);
        return ShutdownHold{entry};
    }

    ShutdownSlot** slots;
    unsigned size;
    unsigned unk0C[4];
    long readers;  // 1C
};

struct ShutdownService
{
    virtual ~ShutdownService();
    virtual void Slot01();
    void ReleaseEntries(bool);  // callee at 0xfcb2f0

    std::uint64_t unk08[33];
    ModelCacheShutdown table;  // 110
    std::uint64_t unk130[25];
    ShutdownQueue release;     // 1F8
};

static_assert(offsetof(ShutdownSlot, state) == 0x0C, "state and references");
static_assert(offsetof(ModelCacheShutdown, readers) == 0x1C, "read lock");
static_assert(offsetof(ShutdownService, table) == 0x110, "model table");
static_assert(offsetof(ShutdownService, release) == 0x1F8, "release queue");

// Return a reference and queue a loaded entry when its last holder leaves.
inline ShutdownHold::~ShutdownHold()
{
    ShutdownSlot* held = entry;
    if (!held) {
        return;
    }
    ShutdownService* manager = g_shutdownService;
    long current = held->state;
    bool done;
    do {
        long expected = current;
        if (expected == ModelCacheShutdown::kLoaded + 1) {
            // Atomically transfer the last reference to the release queue.
            current = _InterlockedCompareExchange(&held->state, ModelCacheShutdown::kReleasing, expected);
            if (current == expected) {
                manager->release.Enqueue(held);
                return;
            }
            done = false;
        } else {
            // Decrement only if another holder has not changed the count.
            current = _InterlockedCompareExchange(&held->state, expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
}

extern unsigned g_modelID;
extern __declspec(thread) bool g_modelShutdown_tls_0x9e4;
bool FindRegistryEntry(unsigned, void*&);  // callee at 0xece880
void ShutdownModels();
