// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the databases' classes are those of reconstruction/bssystem/EntryDB_246390.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, EntryDBBase, ReleaseEntry: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRefObject::IncRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer, through NiPointer.h)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer, through NiPointer.h)
// Function19d710, a_queues, ReleasedStream, ReleasedStreamRef, ReleasedEntry, ReleasedCache, DecRef, DeleteStream, Remove, unk04, unk08, unk0C, unk10, unk18, unk14, totalSize, flags, ptr, file, ctrl, stream, data, table, tableSize, tombstoneCount, active, unk54, g_tombstone2077698, a_entry, a_queue, previous, expected, desired, held, a_tombstone, mask, index, remaining, result: GUESS(low) STANDIN
// kRefCountStep, kRefCountMask, kStateReleasing, kStateFailed, kWriter, kRemoved, kKeep, kNotCached: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiPointer.h"
#include "../unmapped/support/FreeFunction_fc8a90.h"
#include "../unmapped/support/FreeFunction_fc8ac0.h"
#include "EntryDB_246390.h"

// Appends an entry to the release queue a_queue picks; matched as Obj19d710::Push, whose header declares Sleep with
// another parameter type than EntryDB_246390.h and cannot be included with it.
void Function19d710(void* a_queues, void* a_entry, std::uint32_t a_queue);  // callee at 0x19d710

// The count bits of a stream's flags, and one reference in them.
constexpr long kRefCountStep = 0x1000;
constexpr long kRefCountMask = ~0xFFF;

// The reference-counted stream of an entry; a partial view.
class ReleasedStream
{
public:
    virtual ~ReleasedStream();  // 00

    // Drops one reference and returns the remaining count bits.
    long DecRef()
    {
        long previous = flags;
        long expected;
        long desired;
        do {
            expected = previous;
            desired = expected - kRefCountStep;
            // the count is shared between threads
            previous = _InterlockedCompareExchange(&flags, desired, expected);
        } while (previous != expected);
        return desired & kRefCountMask;
    }

    std::uint32_t totalSize;  // 08
    std::uint32_t unk0C;      // 0C
    long          flags;      // 10
};

// Holds one reference to a stream and drops it, deleting the stream with its last reference.
struct ReleasedStreamRef
{
    ~ReleasedStreamRef()
    {
        ReleasedStream* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    ReleasedStream* ptr;  // 00
};

// The members of a database entry that its release touches.
struct ReleasedEntry
{
    std::uint32_t           file;         // 00, the hash the table is probed with
    std::uint8_t            unk04[0x8];   // 04
    long                    ctrl;         // 0C, state and use count
    std::uint8_t            unk10[0x10];  // 10
    ReleasedStreamRef       stream;       // 20
    NiPointer<NiRefObject>  data;         // 28
};
static_assert(sizeof(ReleasedEntry) == 0x30, "ReleasedEntry size");

// The hash table of a database's entries, at 0x40 of the database's queue part.
struct ReleasedCache
{
    static constexpr long kWriter = -0x7FFFFFFF - 1;

    // What became of an entry that is up for release.
    enum
    {
        kRemoved = 0,
        kKeep = 2,
        kNotCached = 3
    };

    // Puts a_tombstone in the slot that holds a_entry; kNotCached when no slot of its probe sequence does.
    int Remove(ReleasedEntry* a_entry, ReleasedEntry* a_tombstone)
    {
        const std::uint32_t mask = tableSize - 1;
        std::uint32_t       index = a_entry->file & mask;
        std::uint32_t       remaining = tableSize;
        int                 result = kNotCached;
        do {
            if (table[index] == a_entry) {
                table[index] = a_tombstone;
                ++tombstoneCount;
                --active;
                result = kRemoved;
                break;
            }
            index = (5 * index + 1) & mask;
        } while (--remaining != 0);
        return result;
    }

    ReleasedEntry** table;           // 00
    std::uint32_t   tableSize;       // 08
    std::uint32_t   tombstoneCount;  // 0C
    std::uint32_t   active;          // 10
    std::uint32_t   unk14;           // 14
    std::uint32_t   unk18;           // 18
    long            ctrl;            // 1C, the lock word
};

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone2077698;
