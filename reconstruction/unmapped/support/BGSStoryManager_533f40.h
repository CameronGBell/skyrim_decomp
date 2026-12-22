// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSStoryManager, BGSStoryManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerRegistration, BGSStoryManagerTable, BGSStoryManagerLock, BGSStoryManagerEvent, BGSStoryManagerQueue, BGSStoryManagerNode, BGSStoryManagerRoot, BGSStoryManagerHeap, BGSStoryManagerTag, g_storyManager, g_storyManagerEnd, g_storyManagerActiveEnd, g_storyManagerPendingEnd, g_storyManagerHeap, g_storyManagerHeapState, g_storyManagerTag_tls_0x768, saved, initialize, requestBlock, entries, count, capacity, freeIndex, end, reserved, reserved20, lock, event, owner, parent, index, queue, flags, current, active, pending, root, next, state, table, operator new, operator delete: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned g_storyManagerTag_tls_0x768;
struct BGSStoryManagerTag
{
    unsigned saved;

    explicit BGSStoryManagerTag(unsigned tag) : saved(g_storyManagerTag_tls_0x768)
    {
        g_storyManagerTag_tls_0x768 = tag;
    }
    ~BGSStoryManagerTag()
    {
        g_storyManagerTag_tls_0x768 = saved;
    }
};

struct BGSStoryManagerHeap
{
    void initialize(unsigned*);
    void* requestBlock(std::size_t, unsigned, bool);
};
extern BGSStoryManagerHeap g_storyManagerHeap;
extern unsigned g_storyManagerHeapState;

extern unsigned g_storyManagerEnd, g_storyManagerActiveEnd, g_storyManagerPendingEnd;
struct BGSStoryManagerTable
{
    unsigned char reserved[12];
    unsigned capacity;
    unsigned count;
    unsigned freeIndex;
    unsigned* end;
    void* reserved20;
    void* entries;

    ~BGSStoryManagerTable();
    explicit BGSStoryManagerTable(unsigned* sentinel) :
        capacity(0), count(0), freeIndex(0), end(sentinel), entries(nullptr)
    {}
};

struct BGSStoryManagerLock
{
    void* reserved[2];
    BGSStoryManagerLock();
    ~BGSStoryManagerLock();
};

struct BGSStoryManagerEvent
{
    unsigned char reserved[8];
    BGSStoryManagerEvent();
};

struct BGSStoryManagerQueue
{
    BGSStoryManagerLock lock;
    BGSStoryManagerEvent event;
};

struct BGSStoryManagerNode
{
    virtual void initialize();
    void* parent = nullptr;
    unsigned index = ~0u;
    void* owner = nullptr;
    BGSStoryManagerQueue queue;
    unsigned count = 0;
};

struct BGSStoryManagerRoot : BGSStoryManagerNode
{
    void initialize() override;
    unsigned flags = 0;
    void* current = nullptr;
    void* next = nullptr;
    bool state = false;
    BGSStoryManagerTable active{&g_storyManagerActiveEnd};
    BGSStoryManagerTable pending{&g_storyManagerPendingEnd};

    static void* operator new(std::size_t bytes)
    {
        if (g_storyManagerHeapState != 2) {
            g_storyManagerHeap.initialize(&g_storyManagerHeapState);
        }
        return g_storyManagerHeap.requestBlock(bytes, 0, false);
    }
    static void operator delete(void*, std::size_t);
};
static_assert(sizeof(BGSStoryManagerRoot) == 0xc0, "Root size");

class BGSStoryManager;
extern BGSStoryManager* g_storyManager;
struct BGSStoryManagerRegistration
{
    unsigned char reserved;
    BGSStoryManagerRegistration();
    ~BGSStoryManagerRegistration();
};

class BGSStoryManager : public BGSStoryManagerRegistration
{
public:
    virtual void initialize();
    void* owner;
    BGSStoryManagerTable table;
    BGSStoryManagerRoot* root;
    unsigned next;
    void* pending;

    BGSStoryManager();
};

inline BGSStoryManagerRegistration::BGSStoryManagerRegistration()
{
    g_storyManager = static_cast<BGSStoryManager*>(this);
}
