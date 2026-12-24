// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuTopicManager, MenuTopicManager::Reset: CRASHLOGGER_PDB(59818@2026.10.24)
// EnterCriticalSection, LeaveCriticalSection, GetCurrentThreadId, Sleep, g_menuTopicContext_tls_0x768, g_menuTopicNullHandle, g_menuTopicActive, MenuTopicSection, section, MenuTopicSection::~MenuTopicSection, MenuTopicContext, previous, MenuTopicContext::~MenuTopicContext, MenuTopicLock, owner, depth, MenuTopicTry, MenuTopicAcquire, MenuTopicRelease, g_menuTopicLock, MenuTopicGuard, lock, MenuTopicGuard::~MenuTopicGuard, MenuTopicReference, MenuTopicReferenceTable, unknown00, destroy, table, count, MenuTopicSpeaker, MenuTopicSpeakerTable, setBranch, unknown08, type, reference, unknown30, MenuTopicExtras, MenuTopicFind, extras, MenuTopicPointer, speaker, MenuTopicPointer::~MenuTopicPointer, MenuTopicResolve, MenuTopicAsActor, MenuTopicLookup, MenuTopicArray, entries, capacity, size, MenuTopicFree, MenuTopicClear, MenuTopicResponse, data, next, MenuTopicResetResponse, MenuTopicDestroyResponse, MenuTopicResponse::~MenuTopicResponse, MenuTopicItem, responses, MenuTopicClearResponses, MenuTopicItem::~MenuTopicItem, MenuTopicEmpty, MenuTopicPop, MenuTopicLookup::~MenuTopicLookup, MenuTopicNode, item, MenuTopicResetNode, MenuTopicNode::~MenuTopicNode, MenuTopicPending, MenuTopicDestroyPending, MenuTopicFinish, head, selected, pending, speakerHandle, current, unknown78, topics, replies, talking, queued, flags: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void __stdcall Sleep(unsigned long);
}

extern __declspec(thread) unsigned g_menuTopicContext_tls_0x768;
extern unsigned g_menuTopicNullHandle;
extern bool g_menuTopicActive;

struct MenuTopicSection
{
    void* section;

    explicit MenuTopicSection(void* lock) : section(lock)
    {
        EnterCriticalSection(section);
    }

    ~MenuTopicSection()
    {
        if (section) {
            LeaveCriticalSection(section);
        }
    }
};

struct MenuTopicContext
{
    unsigned previous;
    MenuTopicContext() : previous(g_menuTopicContext_tls_0x768)
    {
        g_menuTopicContext_tls_0x768 = 0x75;
    }
    ~MenuTopicContext()
    {
        g_menuTopicContext_tls_0x768 = previous;
    }
};

struct MenuTopicLock
{
    unsigned long owner;
    long depth;

    bool MenuTopicTry()
    {
// Claim the uncontended lock.
        return _InterlockedCompareExchange(&depth, 1, 0) == 0;
    }

    void MenuTopicAcquire(unsigned pauseLimit = 0)
    {
        const auto thread = GetCurrentThreadId();
// Order the owner check after thread identification.
        _mm_lfence();
        if (owner == thread) {
// Count recursive lock acquisitions.
            _InterlockedIncrement(&depth);
            return;
        }
        unsigned attempts = 0;
        bool acquired = MenuTopicTry();
        if (!acquired) {
            unsigned pauses = 0;
            do {
                ++pauses;
// Yield while the lock is busy.
                _mm_pause();
                acquired = MenuTopicTry();
            } while (!acquired && pauses < pauseLimit);
            while (!acquired) {
                if (attempts < 10000) {
                    ++attempts;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                acquired = MenuTopicTry();
            }
// Observe writes from the previous owner.
            _mm_lfence();
        }
        owner = thread;
// Publish ownership before protected updates.
        _mm_sfence();
    }

    void MenuTopicRelease()
    {
// Order reads before checking ownership.
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (depth == 1) {
                owner = 0;
// Clear ownership before releasing the lock.
                _mm_mfence();
// Release the final acquisition.
                _InterlockedCompareExchange(&depth, 0, 1);
            } else {
// Drop one recursive acquisition.
                _InterlockedDecrement(&depth);
            }
        }
    }
};

extern MenuTopicLock g_menuTopicLock;

struct MenuTopicGuard
{
    MenuTopicLock* lock;
    explicit MenuTopicGuard(MenuTopicLock* value) : lock(value) { lock->MenuTopicAcquire(); }
    ~MenuTopicGuard() { lock->MenuTopicRelease(); }
};

struct MenuTopicReference;
struct MenuTopicReferenceTable
{
    void* unknown00;
    void (*destroy)(MenuTopicReference*);
};

struct MenuTopicReference
{
    MenuTopicReferenceTable* table;
    long count;
};

struct MenuTopicSpeaker;
struct MenuTopicSpeakerTable
{
    void* unknown00[0x4e];
    void (*setBranch)(MenuTopicSpeaker*, void*);
};

struct MenuTopicSpeaker
{
    MenuTopicSpeakerTable* table;
    unsigned char unknown08[0x12];
    unsigned char type;
    MenuTopicReference reference;
    unsigned char unknown30[0x40];
    struct MenuTopicExtras
    {
        void* MenuTopicFind();
    } extras;

    MenuTopicSpeaker* MenuTopicAsActor() { return type == 0x3e ? this : nullptr; }
};

struct MenuTopicPointer
{
    MenuTopicSpeaker* speaker;
    MenuTopicPointer() : speaker(nullptr) {}
    ~MenuTopicPointer()
    {
        if (speaker) {
            auto& ref = speaker->reference;
// Release the retained speaker reference.
            const long remaining = _InterlockedDecrement(&ref.count);
            if (!(remaining & 0x3ff)) {
                ref.table->destroy(&ref);
            }
        }
    }
};

void MenuTopicResolve(unsigned*, MenuTopicPointer*);

struct MenuTopicLookup : MenuTopicPointer
{
    explicit MenuTopicLookup(unsigned* handle)
    {
        MenuTopicResolve(handle, this);
    }
};

struct MenuTopicArray
{
    void* entries;
    unsigned long long capacity;
    unsigned size;
    void MenuTopicFree();
    void MenuTopicClear()
    {
        if (entries) {
            MenuTopicFree();
            size = 0;
        }
    }
};

struct MenuTopicResponse
{
    void* data;
    MenuTopicResponse* next;
    void MenuTopicResetResponse(void*, void*);
// noexcept: the target's exception data has a __std_terminate state covering this call.
    void MenuTopicDestroyResponse(unsigned) noexcept;
    ~MenuTopicResponse() { MenuTopicResetResponse(nullptr, nullptr); }
};

struct MenuTopicItem
{
    void* data;
    MenuTopicResponse* responses;

    void MenuTopicClearResponses()
    {
        while (responses) {
            auto* next = responses->next;
            responses->next = nullptr;
            delete responses;
            responses = next;
        }
        data = nullptr;
    }

    ~MenuTopicItem()
    {
        while (responses) {
            auto* next = responses->next;
            responses->next = nullptr;
            if (responses) {
                responses->MenuTopicDestroyResponse(true);
            }
            responses = next;
        }
        data = nullptr;
    }
};

struct MenuTopicNode
{
    bool MenuTopicEmpty() const { return !(next || item); }
    MenuTopicItem* MenuTopicPop()
    {
        auto* first = item;
        if (auto* node = next) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = nullptr;
        }
        return first;
    }
    MenuTopicItem* item;
    MenuTopicNode* next;
    void MenuTopicResetNode(void*, void*);
    ~MenuTopicNode() { MenuTopicResetNode(nullptr, nullptr); }
};

struct MenuTopicPending
{
// noexcept: the target's exception data has a __std_terminate state covering this call.
    void MenuTopicDestroyPending(unsigned) noexcept;
};

class MenuTopicManager
{
public:
    void Reset();

private:
    void MenuTopicFinish(MenuTopicItem*, bool);
    unsigned char unknown00[0x20];
    MenuTopicNode head;
    void* selected;
    MenuTopicPending* pending;
    unsigned char section[0x28];
    unsigned speakerHandle;
    void* current;
    unsigned char unknown78[8];
    MenuTopicArray topics;
    MenuTopicArray replies;
    bool talking;
    bool queued;
    unsigned char flags[8];
};
