// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSQueuedResourceCollection, BSResource::EntryDB, BSModelDB::DBTraits, BSFaceGenDB::TRI::DBTraits, BShkbHkxDB::DBTraits, BSTextureDB::DBTraits: EXE_RTTI; the collection is a partial view without its bases, whose storage is unk00, and the other classes are declared only
// QueuedEntry, QueuedEntry::IsInProgress, QueuedHandle, QueuedHandleArray: GUESS(low)
// CountEntriesInProgress: GUESS(low); what states 1 and 2 mean is not known, only that they are the two counted
// kStateMask, kState1, kState2, flags, entry, inlineCapacity, heapItems, inlineItems, count, handles, items, unk00, unk08, unk04: GUESS(low)
#pragma once

#include <cstdint>

namespace BSModelDB { struct DBTraits; }
namespace BSFaceGenDB { namespace TRI { struct DBTraits; } }
namespace BShkbHkxDB { struct DBTraits; }
namespace BSTextureDB { struct DBTraits; }
namespace BSResource { template <class Traits> class EntryDB; }

// A resource in one of the databases. Bits 28 to 30 of its flags are its state.
struct QueuedEntry
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kState1 = 0x10000000;
    static constexpr std::uint32_t kState2 = 0x20000000;

    // Tells whether the entry is in one of the two states.
    bool IsInProgress() const
    {
        const std::uint32_t state = flags & kStateMask;
        return state == kState1 || state == kState2;
    }

    std::uint8_t unk00[0xC];  // 00
    // volatile: the loading threads change the state while others read it
    volatile std::uint32_t flags;  // 0C
};

struct QueuedHandle
{
    QueuedEntry*  entry;  // 00
    std::uint64_t unk08;  // 08
};

// An array that keeps up to N items in place and takes a larger number from the heap.
template <std::uint32_t N>
struct QueuedHandleArray
{
    QueuedHandle& operator[](std::uint32_t a_index)
    {
        // a negative capacity marks the items as kept in place
        QueuedHandle* items = inlineCapacity < 0 ? inlineItems : heapItems;
        return items[a_index];
    }

    std::int32_t  inlineCapacity;  // 00
    std::uint32_t unk04;           // 04
    union
    {
        QueuedHandle* heapItems;       // 08
        QueuedHandle  inlineItems[N];  // 08
    };
    std::uint32_t count;
};

// The resources of one database that are loaded together.
template <class Database, std::uint32_t N>
class BSQueuedResourceCollection
{
public:
    // Counts the entries that are in one of two states.
    int CountEntriesInProgress();

    std::uint8_t         unk00[0x58];  // 00
    QueuedHandleArray<N> handles;      // 58
};

template <class Database, std::uint32_t N>
int BSQueuedResourceCollection<Database, N>::CountEntriesInProgress()
{
    int inProgress = 0;
    const std::uint32_t handleCount = handles.count;
    for (std::uint32_t i = 0; i < handleCount; ++i) {
        bool counted = false;
        const QueuedEntry* entry = handles[i].entry;
        if (entry) {
            counted = entry->IsInProgress();
        }
        inProgress += counted;
    }
    return inProgress;
}
