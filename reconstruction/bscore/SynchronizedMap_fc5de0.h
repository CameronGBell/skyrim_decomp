// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; through the included headers, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: the scan follows SynchronizedQueue<T>::LockFreeQueueInterface::ScanForDeletedNodes (reconstruction/unmapped/support/SynchronizedQueue_19e980.h), the exchange of a link follows TryChangeState (reconstruction/bssystem/BSQueuedResourceCollectionBase_fc8540.h); the layouts and the rest are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_d_o2.cpp:1062 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_2_f4.cpp:453 resembles NiPointer::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Adapted bodies: SynchronizedMap::MapInterface::ScanForDeletedNodes, GetMaxThreads, GetNextDelete and SetNextDelete, from reconstruction/unmapped/support/SynchronizedQueue_19e980.h; SynchronizedMap::MapLink::CompareAndSwap, from TryChangeState of reconstruction/bssystem/BSQueuedResourceCollectionBase_fc8540.h.
// NiPointer::~NiPointer, NiPointer::operator=: GUESS(low); written from the pinned image listing
// SynchronizedMap, BSTask, NiPointer: EXE_RTTI STANDIN; the class is named SynchronizedMap<__int64, NiPointer<BSTask>> in the type information
// ScanForDeletedNodes, GetNextDelete, SetNextDelete, GetMaxThreads: SYMBOLS(tesv-2013-map); the names the merged queue header gives the same steps
// MapNode, MapInterface: GUESS(low) STANDIN; a node of the map and the access of one thread to it
// kHazardsPerThread, Slot02..Slot09, hazardPointers, unk10, unk18, deleteBatchSize, interfaceManager, key, value, nextDelete, next, map, deletedNodes, deletedCount, references, unk0C, object, held, remaining, sharedHazards: GUESS(low)
// hazardCount, hazardBytes, buffer, hazards, keptNodes, keptCount, node, inUse, i, context, a_key, a_node, a_index: GUESS(low)
// MapLink, GetNode, GetBits, SetMarked, CompareAndSwap, kMark, bits, Find, Remove, DeleteNode, ClearHazards, previous, current, Slot0A..Slot0F, a_object, a_marked, a_link, a_new, a_old, a_bucket, replaced, unmarked, marked, removed: GUESS(low)
// AutoMemContext, AutoScrapBuffer, InterfacedClass, AllocateInterface, ThreadSpecificInterfaceManager: from unmapped/support/SynchronizedQueue_19e980.h and the headers it includes, labelled there
#pragma once

#include "../unmapped/support/SynchronizedQueue_19e980.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// A task with its shared reference count.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long          references;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSTask, references) == 0x08, "BSTask::references offset");

// Holds one reference to a counted object.
template <class T>
class NiPointer
{
public:
    // Holds another object, or none, and gives up the reference to the old one.
    NiPointer& operator=(T* a_object)
    {
        if (object != a_object) {
            T* const held = object;
            object = a_object;
            if (a_object) {
                // Threads share the counter.
                _InterlockedIncrement(&a_object->references);
            }
            if (held) {
                // The last holder deletes the object.
                const long remaining = _InterlockedDecrement(&held->references);
                if (remaining == 0) {
                    delete held;
                }
            }
        }
        return *this;
    }

    // Gives the reference back; the last holder deletes the object.
    ~NiPointer()
    {
        T* const held = object;
        if (held) {
            // The count is shared between threads, so it is changed atomically.
            const long remaining = _InterlockedDecrement(&held->references);
            if (remaining == 0) {
                delete held;
            }
        }
    }

    T* object;  // 00
};

// A hash map that threads share without a lock. Each thread announces the nodes it is reading in the hazard list, and a
// removed node is freed only when no thread announces it.
template <class Key, class T>
class SynchronizedMap : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 3;

    class MapNode;

    // The way from one node to the next. The lowest bit is set while the node that holds the link is taken out.
    class MapLink
    {
    public:
        MapLink(MapNode* a_node, bool a_marked) : bits(reinterpret_cast<std::int64_t>(a_node))
        {
            SetMarked(a_marked);
        }

        // The node behind the link, without the mark.
        MapNode* GetNode() const { return reinterpret_cast<MapNode*>(bits & ~kMark); }

        void SetMarked(bool a_marked)
        {
            if (a_marked) {
                bits |= kMark;
            } else {
                bits &= ~kMark;
            }
        }

        // Replaces a link unless another thread was faster. The same step as TryChangeState of the merged queue header named above,
        // which is made for a state of 32 bits.
        static bool CompareAndSwap(MapLink* a_link, std::int64_t a_new, std::int64_t a_old)
        {
            // Other threads walk along the chain and change its links at the same time.
            const bool replaced = _InterlockedCompareExchange64(&a_link->bits, a_new, a_old) == a_old;
            // The new link must be visible before the hazards are read, for a node that was taken out is freed
            // as soon as no thread announces it.
            _mm_mfence();
            return replaced;
        }

        std::int64_t GetBits() const { return bits; }

        static constexpr std::int64_t kMark = 1;

        // volatile: operand of _InterlockedCompareExchange64; threads change the links of a chain without a lock
        volatile std::int64_t bits;  // 00
    };

    class MapNode
    {
    public:
        // Destroys the value.
        ~MapNode() { value.~T(); }

        // The next node of a delete list.
        MapNode* GetNextDelete() { return nextDelete; }

        // Links the node into a delete list.
        void SetNextDelete(MapNode* a_node) { nextDelete = a_node; }

        Key key;  // 00
        // A removed node has given up its value, and the link of the delete list takes the place of the value.
        union
        {
            T        value;       // 08
            MapNode* nextDelete;  // 08
        };
        MapLink next;  // 10
    };

    // One thread's access to the map.
    class MapInterface
    {
    public:
        void ScanForDeletedNodes();  // compared: 0xfc5de0
        // Looks for the key in one bucket and sets previous, current and next.
        bool Find(std::uint32_t a_bucket, const Key& a_key);  // callee at 0xfc49c0
        // Takes the entry of a key out of one bucket; false when there is none.
        bool Remove(std::uint32_t a_bucket, const Key& a_key);  // compared: 0xfc5c60

        // Puts a removed node on the list of those that wait to be freed.
        void DeleteNode(MapNode* a_node)
        {
            a_node->value = nullptr;
            a_node->SetNextDelete(deletedNodes);
            deletedNodes = a_node;
            if (++deletedCount == map->deleteBatchSize) {
                ScanForDeletedNodes();
            }
        }

        // Announces no node any more.
        void ClearHazards()
        {
            *hazards[0] = nullptr;
            *hazards[1] = nullptr;
            *hazards[2] = nullptr;
        }

        SynchronizedMap* map;           // 00
        MapNode**        hazards[3];    // 08
        MapLink*         previous;      // 20
        MapLink          current;       // 28
        MapLink          next;          // 30
        MapNode*         deletedNodes;  // 38
        std::uint32_t    deletedCount;  // 40
    };

    ~SynchronizedMap() override;                              // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void Slot07();                                    // 07
    virtual void Slot08();                                    // 08
    // guess: gives up a key whose node is about to be freed.
    virtual void Slot09(Key a_key);  // 09
    virtual void Slot0A();           // 0A
    virtual void Slot0B();           // 0B
    virtual void Slot0C();           // 0C
    virtual void Slot0D();           // 0D
    virtual void Slot0E();           // 0E
    virtual void Slot0F();           // 0F

    // The number of threads that can have an interface.
    std::uint32_t GetMaxThreads() const { return interfaceManager->GetMaxThreads(); }

    // That this pointer itself is volatile is inferred: AllocateInterface (0xfc4880) reads it anew for each of the three
    // entries it hands out, as the merged queue does for its two.
    // volatile: threads share the map without a lock, and the merged queue header declares the same member volatile
    MapNode** volatile hazardPointers;                               // 08
    std::uint64_t unk10;                                             // 10
    std::uint64_t unk18;                                             // 18
    std::uint32_t deleteBatchSize;                                   // 20
    ThreadSpecificInterfaceManager<MapInterface>* interfaceManager;  // 28
};

// Takes the entry of a key out of one bucket; false when there is none.
template <class Key, class T>
bool SynchronizedMap<Key, T>::MapInterface::Remove(std::uint32_t a_bucket, const Key& a_key)
{
    bool removed;
    for (;;) {
        if (!Find(a_bucket, a_key)) {
            removed = false;
            break;
        }
        MapLink unmarked(next.GetNode(), false);
        MapLink marked(next.GetNode(), true);
        if (!MapLink::CompareAndSwap(&current.GetNode()->next, marked.GetBits(), unmarked.GetBits())) {
            continue;
        }
        MapLink node(current.GetNode(), false);
        if (MapLink::CompareAndSwap(previous, unmarked.GetBits(), node.GetBits())) {
            DeleteNode(current.GetNode());
        } else {
            // Another thread changed the chain; a new search takes the marked node out on its way.
            Find(a_bucket, a_key);
        }
        map->Slot0F();
        removed = true;
        break;
    }
    ClearHazards();
    return removed;
}

// Frees the removed nodes that no thread announces, and keeps the others for the next scan.
template <class Key, class T>
void SynchronizedMap<Key, T>::MapInterface::ScanForDeletedNodes()
{
    AutoMemContext context(4);

    const std::uint32_t hazardCount = map->GetMaxThreads() * kHazardsPerThread;
    const std::size_t hazardBytes = hazardCount * sizeof(MapNode*);
    AutoScrapBuffer buffer(hazardBytes, alignof(MapNode*));
    MapNode** hazards = static_cast<MapNode**>(buffer.QPtr());
    MapNode** sharedHazards = map->hazardPointers;
    std::memcpy(hazards, sharedHazards, hazardBytes);

    MapNode* keptNodes = nullptr;
    std::uint32_t keptCount = 0;
    while (deletedNodes) {
        MapNode* node = deletedNodes;
        deletedNodes = node->GetNextDelete();

        bool inUse = false;
        for (std::uint32_t i = 0; i < hazardCount; ++i) {
            if (node == hazards[i]) {
                inUse = true;
                break;
            }
        }

        if (inUse) {
            node->SetNextDelete(keptNodes);
            keptNodes = node;
            ++keptCount;
        } else {
            node->SetNextDelete(nullptr);
            map->Slot09(node->key);
            delete node;
        }
    }
    deletedNodes = keptNodes;
    deletedCount = keptCount;
}
