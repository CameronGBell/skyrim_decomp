// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, EntryDB, DBTraits, LipSynchAnimDB, BSFaceGenDB, BGSBtoDB, BGSBttDB, BGSBtrDB, BGSTerrainVisibilityDataDB, BShkbHkxDB, BSModelDB, BSTextureDB, ScaleformFile, FG, TRI: EXE_RTTI; the database classes and their scopes as the type descriptors name them. The base classes are left out and their slots declared here
// EntryLink, EntryQueueLock, EntryQueueBucket, EntryQueue, Slot00, Slot01, Slot02, Slot03, MergeQueues, next, state, lock, head, tail, buckets, current, queue, unk008, unk010, Acquire, Release, TakeAll, Append: GUESS(low); CrashLogger puts 0x42d0c0 and 0x42d210 under BarrierProjectile, but both are in vtables of the databases
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

namespace LipSynchAnimDB
{
    struct DBTraits;
}

namespace BSFaceGenDB
{
    namespace FG
    {
        struct DBTraits;
    }
    namespace TRI
    {
        struct DBTraits;
    }
}

namespace BGSBtoDB
{
    struct DBTraits;
}

namespace BGSBttDB
{
    struct DBTraits;
}

namespace BGSBtrDB
{
    struct DBTraits;
}

namespace BGSTerrainVisibilityDataDB
{
    struct DBTraits;
}

namespace BShkbHkxDB
{
    struct DBTraits;
}

namespace BSModelDB
{
    struct DBTraits;
}

namespace BSTextureDB
{
    struct DBTraits;
}

namespace ScaleformFile
{
    struct DBTraits;
}

namespace BSResource
{
    // What the queue knows of an entry: the link to the next one.
    struct EntryLink
    {
        EntryLink* next;
    };

    // A lock that yields the thread while another one holds it.
    class EntryQueueLock
    {
    public:
        void Acquire()
        {
            // the lock word is shared between threads
            while (_InterlockedCompareExchange(&state, 1, 0) != 0) {
                Sleep(0);
            }
            // nothing inside the lock may move above it
            _mm_mfence();
        }

        void Release()
        {
            state = 0;
            // makes the release visible to other threads
            _mm_mfence();
        }

    private:
        volatile long state;  // volatile: other threads write it while Acquire waits
    };

    // A locked list with its end at hand.
    class EntryQueueBucket
    {
    public:
        // Moves the whole list to the caller; tells whether there was one.
        bool TakeAll(EntryLink*& a_first, EntryLink**& a_end)
        {
            bool taken = false;
            lock.Acquire();
            if (head) {
                a_first = head;
                a_end = tail;
                tail = &head;
                taken = true;
                head = nullptr;
            }
            lock.Release();
            return taken;
        }

        // Adds a list to the end.
        void Append(EntryLink* a_first, EntryLink** a_end)
        {
            if (a_first) {
                lock.Acquire();
                *tail = a_first;
                tail = a_end;
                lock.Release();
            }
        }

    private:
        EntryQueueLock lock;   // 00
        EntryLink*     head;   // 08
        EntryLink**    tail;   // 10
    };
    static_assert(sizeof(EntryQueueBucket) == 0x18, "the step between two buckets");

    template <class Traits>
    class EntryDB
    {
    public:
        virtual void Slot00();
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void MergeQueues(std::uint32_t a_oldCount, std::uint32_t a_newCount);  // 04

    private:
        // Eight lists used in turn.
        class EntryQueue
        {
        public:
            // When the count drops, moves the lists of the buckets after the current one to its end.
            void Merge(std::uint32_t a_oldCount, std::uint32_t a_newCount)
            {
                if (a_oldCount > a_newCount) {
                    std::uint32_t     left = a_oldCount - a_newCount;
                    std::uint32_t     index = current;
                    EntryQueueBucket& target = buckets[index];
                    while (left) {
                        --left;
                        index = (index + 1) & 7;
                        EntryLink*  first = nullptr;
                        EntryLink** end = nullptr;
                        if (buckets[index].TakeAll(first, end)) {
                            target.Append(first, end);
                        }
                    }
                }
            }

        private:
            EntryQueueBucket buckets[8];  // 00
            std::uint32_t    current;     // C0
        };

        // a partial view: the bases and the entry table
        std::uint64_t unk008;      // 008
        std::uint64_t unk010[36];  // 010
        EntryQueue   queue;          // 130
    };

    // Folds the queued entries into fewer buckets.
    template <class Traits>
    void EntryDB<Traits>::MergeQueues(std::uint32_t a_oldCount, std::uint32_t a_newCount)
    {
        queue.Merge(a_oldCount, a_newCount);
    }
}
