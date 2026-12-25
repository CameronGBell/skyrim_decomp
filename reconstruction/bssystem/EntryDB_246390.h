// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; PopFront follows the matched 0x1175db0 (reconstruction/unmapped/support/FreeFunction_1175db0.h).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, Entry, EntryDB, EntryDBBase, IEntryDB, EntryDBTraits, CArgs, DBTraits: EXE_RTTI; class names from the image's run-time type information; the singleton base of EntryDB is left out
// LipSynchAnimDB, LipSynchAnim, BSFaceGenDB, FG, CoordData, TRI, TriData, BGSBtoDB, BGSDistantObjectBlock, BGSBttDB, BGSDistantTreeBlock: EXE_RTTI
// BGSBtrDB, BGSTerrainChunk, BGSTerrainVisibilityDataDB, BGSTerrainVisibilityData, BShkbHkxDB, DBData, BSModelDB, BSTextureDB, ScaleformFile, FileData: EXE_RTTI
// NiPointer, NiNode, NiTexture, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: EXE_RTTI
// StreamBase, DoOpen, DoClose, DoGetKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EntryQueue, PopFront, SortByStreamKey, StreamKey, CompareStreams, EntryOf, EntryType, Resource, EntryQueueRing, NextQueue, ReleaseEntry, ReleaseFromOneQueue, ReleaseEntries, queue: GUESS(low) STANDIN
// uiLock, pHead, ppTail, pNext, pStream, queues, uiTurn, loadQueues, releaseQueues, kReleaseQueues, unk00, unk08, unk28: GUESS(low) STANDIN
// a_all, a_arg, a_entry, a_index, a_list, a_other, a_queue, bPopped, pEntry, pFirst, pLeft, pRight, pSorted, pTaken, ppLast, uiAhead, uiFollowing, uiKey, uiLeft, uiMerges, uiOtherKey, uiQueue, uiRight, uiRun, E, T, Args, Count, Traits, DB: GUESS(low) STANDIN
// EntryMap, EntryCache, ItemPool, ItemPool::Free, AllocateTable, FreeTable, Location: GUESS(low) STANDIN; partial views of what the database constructor builds
// cache, rootLocation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// detail::BSTScatterTableSentinel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// capacity, freeCount, freeIndex, sentinel, entries, table, tableSize, tombstoneCount, active, hits, misses, ctrl, kFirstSize: GUESS(low)
// BaseEntry, baseQueues, unkEnd, LoadArgs, LoadArgsWithPointer, LoadArgsWithPointers, ArgMembers, unk10, unk18, kPoolItems, kLoadQueues, DropFromOneQueue, SetReleased, a_queues, a_table, a_item, pArgs, lState, lSeen, lOld, lReleased, kUseCountMask, kStateReleased: GUESS(low) STANDIN
// items, freeItems, map, pool, unk00, unk08, unk20, unk30, unk34, i, a_size: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_2_o2.cpp:920 resembles EntryDBBase::EntryDBBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

template <class T>
class NiPointer;

struct BSTSmartPointerIntrusiveRefCount;

template <class T, class RefCount>
class BSTSmartPointer;

namespace BSResource
{
    // The file a resource is read from. A partial view: only the slots up to DoGetKey are declared.
    class StreamBase
    {
    public:
        virtual ~StreamBase();                   // 00
        virtual std::uint32_t DoOpen() = 0;      // 01
        virtual void DoClose() = 0;              // 02
        virtual std::uint64_t DoGetKey() const;  // 03
    };

    // One resource of a database, from its request until it is loaded and released. A partial view: the fields are guesses.
    template <class T, class Args>
    class Entry
    {
    public:
        // Where the entry's file lies in its archive; zero without a file.
        std::uint64_t StreamKey() const { return pStream ? pStream->DoGetKey() : 0; }

        // Orders two entries by the place of their files: negative when this one comes first, zero when they are level.
        int CompareStreams(const Entry& a_other) const
        {
            std::uint64_t uiKey = StreamKey();
            std::uint64_t uiOtherKey = a_other.StreamKey();
            return uiKey > uiOtherKey ? 1 : (uiKey < uiOtherKey ? -1 : 0);
        }

        // Marks the entry as released; the use count in the low bits stays.
        void SetReleased()
        {
            long lSeen = lState;
            long lOld;
            do {
                lOld = lSeen;
                const long lReleased = (lOld & kUseCountMask) | kStateReleased;
                lSeen = _InterlockedCompareExchange(&lState, lReleased, lOld);  // other threads change the use count
            } while (lSeen != lOld);
        }

        static constexpr long kUseCountMask = 0x07FFFFFF;
        static constexpr long kStateReleased = 0x50000000;

        std::uint8_t unk00[0xC];  // 00
        // volatile: threads change the state and the use count with a compare-exchange
        volatile long lState;     // 0C
        Args*         pArgs;      // 10
        Entry*        pNext;      // 18
        StreamBase*   pStream;    // 20
        void*         unk28;      // 28
    };

    class Location;

    namespace detail
    {
        extern const unsigned char BSTScatterTableSentinel[];
    }

    // Gives the memory of an entry table.
    void* AllocateTable(std::uint32_t a_size);  // callee at 0xecf950, declared only

    // Gives the memory of an entry table back.
    void FreeTable(void* a_table);  // callee at 0xecf9a0, declared only

    // The hash map at the front of a database. A partial view: only its empty state is known.
    class EntryMap
    {
    public:
        // Starts empty, without storage.
        EntryMap() :
            capacity(0),
            freeCount(0),
            freeIndex(0),
            sentinel(detail::BSTScatterTableSentinel),
            entries(nullptr)
        {
        }

        ~EntryMap();  // declared only

        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t freeIndex;  // 14
        const void*   sentinel;   // 18
        std::uint64_t unk20;      // 20
        void*         entries;    // 28
    };

    // The hash table of a database's entries, empty with its first size.
    class EntryCache
    {
    public:
        static constexpr std::uint32_t kFirstSize = 0x40;

        // Allocates the first table and clears it.
        EntryCache() :
            table(static_cast<void**>(AllocateTable(kFirstSize * sizeof(void*)))),
            tableSize(kFirstSize),
            tombstoneCount(0),
            active(0),
            hits(0),
            misses(0),
            ctrl(0)
        {
            std::memset(table, 0, kFirstSize * sizeof(void*));
        }

        // Frees the table.
        ~EntryCache() { FreeTable(table); }

        void**        table;           // 00
        std::uint32_t tableSize;       // 08
        std::uint32_t tombstoneCount;  // 0C
        std::uint32_t active;          // 10
        std::uint32_t hits;            // 14
        std::uint32_t misses;          // 18
        long          ctrl;            // 1C
    };

    // The arguments of a load; what the members mean is unknown.
    struct LoadArgs
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    // Arguments with one more pointer.
    struct LoadArgsWithPointer : public LoadArgs
    {
        void* unk10;  // 10
    };

    // Arguments with three more pointers.
    struct LoadArgsWithPointers : public LoadArgs
    {
        void* unk10;  // 10
        void* unk18;  // 18
        void* unk20;  // 20
    };

    // A fixed set of items and a list of pointers to them.
    template <class T, std::uint32_t Count>
    class ItemPool
    {
    public:
        // Lists every item as free.
        ItemPool() :
            freeCount(Count)
        {
            for (std::uint32_t i = 0; i < Count; ++i) {
                freeItems[i] = &items[i];
            }
        }

        // Gives an item back; a null pointer is ignored. Callees: 0x42c8e0, 0x507c50, 0x50e210, 0x513730, 0xbc7860,
        // 0x20b8d0, 0x245d60 and 0x1176010.
        // noexcept: giving an item back cannot fail, because the list has a slot for every item. The exception data of the
        // compared destructors has no entry for this call.
        void Free(T* a_item) noexcept;  // declared only

        T             items[Count];      // 00
        T*            freeItems[Count];  // behind the items
        std::uint32_t freeCount;         // behind the list
    };

    // A list of entries behind a spin lock.
    template <class E>
    struct EntryQueue
    {
        EntryQueue();   // callee at 0x50d040, declared only
        ~EntryQueue();  // callee at 0x50d890, declared only

        // Takes the first entry; false when the queue is empty.
        bool PopFront(E*& a_entry)
        {
            while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {  // the lock guards the head and the tail
                Sleep(0);
            }
            _mm_mfence();  // queue accesses stay inside the lock
            bool bPopped;
            E*   pFirst = pHead;
            if (pFirst) {
                a_entry = pFirst;
                pHead = pFirst->pNext;
                pFirst->pNext = nullptr;
                bPopped = true;
                if (!pHead) {
                    ppTail = &pHead;
                }
            } else {
                bPopped = false;
            }
            uiLock = 0;
            _mm_mfence();  // other threads see the release
            return bPopped;
        }

        void SortByStreamKey(E*& a_list, void* a_arg);

        // volatile: threads take the lock with a compare-exchange
        volatile long uiLock;  // 00
        E*            pHead;   // 08
        E**           ppTail;  // 10
    };

    // Merge sort of a linked list, so that the entries are loaded in the order of their files.
    template <class E>
    void EntryQueue<E>::SortByStreamKey(E*& a_list, void*)
    {
        E* pLeft = a_list;
        if (!pLeft) {
            return;
        }

        std::uint32_t uiRun = 1;
        for (;;) {
            // One pass: merge each pair of sorted runs of uiRun entries.
            E*            pSorted = nullptr;
            E**           ppLast = &pSorted;
            std::uint32_t uiMerges = 0;
            while (pLeft) {
                std::uint32_t uiLeft = 0;
                E*            pRight = pLeft;
                ++uiMerges;
                std::uint32_t uiRight = uiRun;
                std::uint32_t uiAhead = uiRun;
                do {
                    pRight = pRight->pNext;
                    ++uiLeft;
                } while (--uiAhead != 0 && pRight);

                while (uiLeft != 0 || (uiRight != 0 && pRight)) {
                    E* pTaken;
                    // guess: the count is unsigned, so <= 0 means zero here; == 0 and other spellings of the test give another code shape.
                    if (uiLeft <= 0) {
                        pTaken = pRight;
                        pRight = pRight->pNext;
                        --uiRight;
                    } else if (uiRight == 0 || !pRight) {
                        pTaken = pLeft;
                        pLeft = pLeft->pNext;
                        --uiLeft;
                    } else if (pLeft->CompareStreams(*pRight) < 0) {
                        pTaken = pLeft;
                        pLeft = pLeft->pNext;
                        --uiLeft;
                    } else {
                        pTaken = pRight;
                        pRight = pRight->pNext;
                        --uiRight;
                    }
                    *ppLast = pTaken;
                    ppLast = &pTaken->pNext;
                }
                pLeft = pRight;
            }
            *ppLast = nullptr;
            uiRun *= 2;
            if (uiMerges == 1) {
                a_list = pSorted;
                return;
            }
            pLeft = pSorted;
        }
    }

    // Queues used in turn, so that threads seldom wait for the same lock.
    template <class E, std::uint32_t Count>
    struct EntryQueueRing
    {
        // Starts at the first queue.
        EntryQueueRing() :
            uiTurn(0)
        {
        }

        // Gives the next queue in turn and its index.
        EntryQueue<E>& NextQueue(std::uint32_t& a_index)
        {
            std::uint32_t uiQueue;
            std::uint32_t uiFollowing;
            do {
                uiQueue = uiTurn;
                uiFollowing = (uiQueue + 1) & (Count - 1);
                // volatile: operand of _InterlockedCompareExchange, the turn is shared between threads.
            } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(  // several threads pick queues at once
                         reinterpret_cast<volatile long*>(&uiTurn),
                         static_cast<long>(uiFollowing),
                         static_cast<long>(uiQueue))) != uiQueue);
            a_index = uiQueue;
            return queues[uiQueue];
        }

        EntryQueue<E> queues[Count];  // 00
        std::uint32_t uiTurn;
    };

    template <class Traits>
    class EntryDB;

    // The parts of a database that depend on its resource.
    template <class Traits, class DB>
    struct EntryDBTraits
    {
        // What a load needs besides the file. Each database has its own members.
        struct CArgs : public Traits::ArgMembers
        {
            CArgs();   // callee at 0x50d060 for BGSBttDB, declared only
            ~CArgs();  // callee at 0x50d8f0 for BGSBttDB, declared only
        };

        using EntryType = Entry<typename Traits::Resource, CArgs>;
        using DBTraits = Traits;

        // Starts with an empty map and the value after it at zero.
        EntryDBTraits() :
            unk30(0)
        {
        }

        ~EntryDBTraits();  // declared only

        EntryMap      map;    // 00
        std::uint32_t unk30;  // 30
        std::uint8_t  unk34[0xc];  // 34
    };

    // The entry type of a database.
    template <class Traits>
    using EntryOf = typename EntryDBTraits<Traits, EntryDB<Traits>>::EntryType;

    // The queues of a database. A partial view: only the queues are known here.
    template <class Traits>
    struct EntryDBBase : Traits
    {
        using EntryType = typename Traits::EntryType;
        using CArgs = typename Traits::CArgs;

        void ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue);

        // Empties the next release queue in turn.
        void ReleaseFromOneQueue()
        {
            std::uint32_t          uiQueue;
            EntryQueue<EntryType>& queue = releaseQueues.NextQueue(uiQueue);
            EntryType*             pEntry = nullptr;
            while (queue.PopFront(pEntry)) {
                ReleaseEntry(pEntry, uiQueue);
            }
        }

        // Starts empty, without a root location.
        EntryDBBase() :
            rootLocation(nullptr),
            unkEnd(nullptr)
        {
        }

        // Empties every queue and destroys the members.
        ~EntryDBBase();  // defined in EntryDBBase_2451b0.cpp

        // Empties a ring's next queue. The arguments of each entry go back to the pool, and the entry is marked as released.
        template <std::uint32_t Count>
        void DropFromOneQueue(EntryQueueRing<EntryType, Count>& a_queues)
        {
            std::uint32_t          uiQueue;
            EntryQueue<EntryType>& queue = a_queues.NextQueue(uiQueue);
            EntryType*             pEntry = nullptr;
            while (queue.PopFront(pEntry)) {
                CArgs* pArgs = pEntry->pArgs;
                pEntry->pArgs = nullptr;
                pool.Free(pArgs);
                pEntry->SetReleased();
            }
        }

        static constexpr std::uint32_t kLoadQueues = 8;

        EntryCache                                                  cache;          // 040
        EntryQueueRing<EntryType, kLoadQueues>                      loadQueues;     // 060
        EntryQueueRing<EntryType, Traits::DBTraits::kReleaseQueues> releaseQueues;  // 128
        Location*                                                   rootLocation;   // 160
        ItemPool<CArgs, Traits::DBTraits::kPoolItems>               pool;           // 168
        void*                                                       unkEnd;         // behind the pool
    };

    class BaseEntry;

    // The interface of all databases. A partial view: only the destructor slot is declared.
    class IEntryDB
    {
    public:
        IEntryDB();  // callee at 0xecd450, declared only
        virtual ~IEntryDB();

        EntryQueueRing<BaseEntry, 8> baseQueues;  // 08, what the queues hold is unknown
    };

    // A database of one kind of resource.
    template <class Traits>
    class EntryDB :
        public IEntryDB,
        public EntryDBBase<EntryDBTraits<Traits, EntryDB<Traits>>>
    {
    public:
        void ReleaseEntries(bool a_all);
    };
}

// The databases and the resource each one keeps. A database without these numbers has no compared function that needs them.
class LipSynchAnim;
namespace LipSynchAnimDB
{
    struct DBTraits
    {
        using Resource = LipSynchAnim*;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgs;
        static constexpr std::uint32_t kPoolItems = 0x40;
    };
}

namespace BSFaceGenDB
{
    namespace FG
    {
        class CoordData;
        struct DBTraits
        {
            using Resource = BSTSmartPointer<CoordData, BSTSmartPointerIntrusiveRefCount>;
        };
    }

    namespace TRI
    {
        class TriData;
        struct DBTraits
        {
            using Resource = BSTSmartPointer<TriData, BSTSmartPointerIntrusiveRefCount>;
            static constexpr std::uint32_t kReleaseQueues = 2;
            using ArgMembers = BSResource::LoadArgs;
            static constexpr std::uint32_t kPoolItems = 0x200;
        };
    }
}

class BGSDistantObjectBlock;
namespace BGSBtoDB
{
    struct DBTraits
    {
        using Resource = BGSDistantObjectBlock*;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgsWithPointers;
        static constexpr std::uint32_t kPoolItems = 0x200;
    };
}

class BGSDistantTreeBlock;
namespace BGSBttDB
{
    struct DBTraits
    {
        using Resource = BGSDistantTreeBlock*;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgsWithPointer;
        static constexpr std::uint32_t kPoolItems = 0x400;
    };
}

class BGSTerrainChunk;
namespace BGSBtrDB
{
    struct DBTraits
    {
        using Resource = BGSTerrainChunk*;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgsWithPointers;
        static constexpr std::uint32_t kPoolItems = 0x200;
    };
}

class BGSTerrainVisibilityData;
namespace BGSTerrainVisibilityDataDB
{
    struct DBTraits
    {
        using Resource = BGSTerrainVisibilityData*;
    };
}

namespace BShkbHkxDB
{
    class DBData;
    struct DBTraits
    {
        using Resource = DBData*;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgsWithPointer;
        static constexpr std::uint32_t kPoolItems = 0x400;
    };
}

class NiNode;
namespace BSModelDB
{
    struct DBTraits
    {
        using Resource = NiPointer<NiNode>;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgsWithPointer;
        static constexpr std::uint32_t kPoolItems = 0x400;
    };
}

class NiTexture;
namespace BSTextureDB
{
    struct DBTraits
    {
        using Resource = NiPointer<NiTexture>;
    };
}

namespace ScaleformFile
{
    struct FileData;
    struct DBTraits
    {
        using Resource = FileData*;
        static constexpr std::uint32_t kReleaseQueues = 2;
        using ArgMembers = BSResource::LoadArgs;
        static constexpr std::uint32_t kPoolItems = 0x40;
    };
}
