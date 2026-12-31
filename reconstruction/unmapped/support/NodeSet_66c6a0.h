// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling resemblances found by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiAVObject, NiNode, BSFadeNode: EXE_RTTI STANDIN; partial views
// NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::get, NiNode::children, AsNode, AsFadeNode, NiPointer, currentFade, flags, DeleteThis, NodeArray_66c6a0::freeIndex (_freeIdx there): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateCellNode, JobList, JobList::QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// NodeSet_66c6a0, Entry, Iterator, begin, end, ForEach, NodeUpdater, NodeUpdater::operator(), NodeArray_66c6a0, At, IgnoresFade, kIgnoreFadeBit, a_name, kKeepUpdating, fadeFlags, QueueUpdate, QueueUpdate66cbc0, QueueNode, g_fadeEnabled20d663c: GUESS(low)
// refCount, data, capacity, entry, last, key, next, current, child, object, fade, list, i, stop, found, entries, a_list, a_updater, a_object, a_node, a_job, a_data, a_index, a_entry, a_last, a_rhs, unk members, Slot02, Slot04: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1742 resembles NiPointer::NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403d0000_e_f4.cpp:35 resembles NiPointer::NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:42 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 resembles Iterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFadeNode;
class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic: the count is shared between threads
    void DecRefCount()
    {
        // atomic: the count is shared between threads
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares the reference count of NiRefObject volatile.
    volatile long refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    virtual void        Slot02();      // 02
    virtual NiNode*     AsNode();      // 03
    virtual void        Slot04();      // 04
    virtual BSFadeNode* AsFadeNode();  // 05
};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_object) : object(a_object)
    {
        if (object) {
            object->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    T* operator->() const { return object; }
    T* get() const { return object; }

private:
    T* object;  // 00
};

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kIgnoreFadeBit = 15;

    bool IgnoresFade() const { return (flags >> kIgnoreFadeBit) & 1; }

    std::uint8_t  unk010[0xE4];  // 010
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x11];  // 0F8
    std::uint8_t  fadeFlags;     // 109
    std::uint8_t  unk10A[6];     // 10A
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The children of a node; places may be empty.
class NodeArray_66c6a0
{
public:
    virtual ~NodeArray_66c6a0();  // 00

    const NiPointer<NiAVObject>& At(std::uint32_t a_index) const { return data[a_index]; }

    NiPointer<NiAVObject>* data;       // 08
    std::uint16_t          capacity;   // 10
    std::uint16_t          freeIndex;  // 12
    std::uint32_t          unk14;      // 14
};

class NiNode : public NiAVObject
{
public:
    NodeArray_66c6a0 children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// A node that fades out in the distance.
class BSFadeNode : public NiNode
{
public:
    std::uint8_t unk128[8];    // 128
    float        currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

// The jobs that worker threads take on.
class JobList
{
public:
    void QueueJob(void (*a_job)(NiAVObject*), NiAVObject* a_data, const char* a_name);  // callee at 0xebb070
};

extern bool g_fadeEnabled20d663c;  // data at 0x20d663c

void UpdateCellNode(NiAVObject* a_object);  // callee at 0x66c180

// The function that QueueUpdate is written after, for a node; callee at 0x66cbc0.
void QueueUpdate66cbc0(JobList* a_list, const NiPointer<NiNode>& a_node);

// Queues the update of each node that it is shown.
struct NodeUpdater
{
    void operator()(const NiPointer<NiNode>& a_node) const;

    JobList*& list;  // 00
};

// A hash set of nodes.
class NodeSet_66c6a0
{
public:
    struct Entry
    {
        NiPointer<NiNode> key;   // 00
        Entry*            next;  // 08; null while the entry is empty
    };

    // Walks the entries that are in use.
    class Iterator
    {
    public:
        Iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        bool      operator!=(const Iterator& a_rhs) const { return entry != a_rhs.entry; }
        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->next);
            return *this;
        }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    std::int32_t ForEach(const NodeUpdater& a_updater) const;  // compared: 0x66c6a0

    Iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* last = nullptr;
        if (entries) {
            last = entries + capacity;
            bool found = false;
            entry = entries;
            while (!found && entry < last) {
                if (entry->next) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return Iterator(entry, last);
    }

    Iterator end() const
    {
        Entry* const last = entries ? entries + capacity : nullptr;
        return Iterator(last, last);
    }

    std::uint32_t unk00;        // 00
    std::uint32_t capacity;     // 04
    std::uint8_t  unk08[0x18];  // 08
    Entry*        entries;      // 20
};
static_assert(offsetof(NodeSet_66c6a0, entries) == 0x20, "NodeSet_66c6a0::entries offset");
