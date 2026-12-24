// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted in part: the release loop, from Function509980 (reconstruction/unmapped/support/FreeFunction_509980.cpp); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Function51a180, EntryHandle51a180, Database51a180, Database, Entry, QueueType, Drop, CountNow51a180, Queue, GetManager, Release, entry, a_to, a_from, a_entry, a_other, a_queue: GUESS(low) STANDIN
// Entry509980, Queue509980, Manager509980, Global31eeb80: from the included header, labelled there
// Adapted bodies: the release loop, from Function509980 (reconstruction/unmapped/support/FreeFunction_509980.cpp).
#pragma once

#include <cstdint>
#include <intrin.h>
#include <utility>

#include "FreeFunction_509980.h"

// guess: one counted reference to an entry of the database that Database describes.
template <class Database>
class EntryHandle51a180
{
public:
    using Entry = typename Database::Entry;

    EntryHandle51a180() : entry(nullptr) {}

    // Takes one more reference to the entry.
    explicit EntryHandle51a180(Entry* a_entry) : entry(a_entry)
    {
        if (entry) {
            _InterlockedIncrement(&entry->state);  // other threads count references in the same word
        }
    }

    EntryHandle51a180(EntryHandle51a180&& a_other) : entry(nullptr) { std::swap(entry, a_other.entry); }

    ~EntryHandle51a180() { Drop(entry); }

    // Takes over the reference of the other handle and gives up its own.
    EntryHandle51a180& operator=(EntryHandle51a180&& a_other)
    {
        if (a_other.entry != entry) {
            Entry* const old = entry;
            entry = std::exchange(a_other.entry, nullptr);
            Database::Release(old);
        }
        return *this;
    }

    Entry* entry;  // 00

private:
    // guess: drops one reference; the entry in its last-reference state is marked queued and handed to the manager.
    static void Drop(Entry* a_entry)
    {
        if (!a_entry) {
            return;
        }
        auto* const manager = Database::GetManager();
        long current = a_entry->state;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                current = a_entry->CompareExchangeState(0x40000000, expected);
                if (current == expected) {
                    Database::Queue(manager->queue, a_entry);
                    return;
                }
                done = false;
            } else {
                current = a_entry->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};

// guess: reads the count of a queue.
// volatile: 0x507050 changes this word of the queue of 0x31eeb80 with a locked compare-exchange, and 0x512ac0 and 0xbc6660
// do so for the other two queues; the merged BSQueuedResourceCollectionBase declares the word at the same place volatile.
template <class QueueType>
inline std::int32_t CountNow51a180(const QueueType& a_queue)
{
    return static_cast<const volatile std::int32_t&>(a_queue.count);
}

// guess: the database whose manager is at 0x31eeb80.
struct Database51a180
{
    using Entry = Entry509980;

    static Manager509980* GetManager() { return static_cast<Manager509980*>(Global31eeb80::unk); }
    static void Release(Entry* a_entry) { Function509980(a_entry); }
    static void Queue(Queue509980& a_queue, Entry* a_entry)
    {
        a_queue.Function509820(a_entry, CountNow51a180(a_queue) + 1);
    }
};

void Function51a180(EntryHandle51a180<Database51a180>& a_to, const EntryHandle51a180<Database51a180>& a_from);  // compared: 0x51a180
