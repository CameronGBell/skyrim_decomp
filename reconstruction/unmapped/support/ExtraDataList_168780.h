// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through bscore/BSSimpleList.h and bscore/MemoryManager.h, community declarations, symbol-file names and sibling sources, labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// ExtraDataList, ExtraDataList::SetActivateParent: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataScope, ExtraDataScope::ExtraDataScope, ExtraDataScope::~ExtraDataScope, g_extraDataContext_tls_0x768, saved, ExtraDataLock, Lock, Unlock, ExtraDataGuard, ExtraDataGuard::ExtraDataGuard, ExtraDataGuard::~ExtraDataGuard, lock, ExtraDataReference, ExtraDataAllocated, operator new, ExtraDataActivationHandle, ExtraDataActivationHandle::ExtraDataActivationHandle, value, ExtraDataParent, ExtraDataParent::ExtraDataParent, handle, delay, g_extraDataInvalid, parent, ExtraDataActivationBase, ExtraDataActivationBase::ExtraDataActivationBase, ExtraDataParents, ExtraDataParents::ExtraDataParents, table, sibling, head, flags, Find, g_extraDataParentsTable, Handle, GetHandle, lookupData, Lookup, Add: GUESS(low)
// Item, guard, parents, reference, result, scope, tag: GUESS(low) STANDIN; placeholder names
// BSSimpleList, BSSimpleList::AddHead, MemoryManager, Instance, Allocate: from bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/BSSimpleList.h"
#include "../../bscore/MemoryManager.h"

extern __declspec(thread) unsigned g_extraDataContext_tls_0x768;

struct ExtraDataScope
{
    unsigned saved;
    // Sets a tag in a per-thread word for the length of a scope.
    explicit ExtraDataScope(unsigned tag) : saved(g_extraDataContext_tls_0x768)
    {
        g_extraDataContext_tls_0x768 = tag;
    }
    // Puts the earlier tag back.
    ~ExtraDataScope() { g_extraDataContext_tls_0x768 = saved; }
};

struct ExtraDataLock
{
    void Lock();
    void Unlock();
};

struct ExtraDataGuard
{
    ExtraDataLock* lock;
    // Holds the lock for the length of a scope.
    explicit ExtraDataGuard(ExtraDataLock* value) : lock(value)
    {
        lock->Lock();
    }
    // Lets the lock go.
    ~ExtraDataGuard()
    {
        if (lock)
            lock->Unlock();
    }
};

template <class Item>
struct ExtraDataAllocated
{
    // Takes its memory from the game heap.
    static void* operator new(decltype(sizeof(0)) size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
};

struct ExtraDataReference
{
    unsigned* GetHandle(unsigned*);
    // The handle of the reference.
    unsigned Handle()
    {
        unsigned result;
        return *GetHandle(&result);
    }
};

extern unsigned g_extraDataInvalid;
struct ExtraDataActivationHandle
{
    unsigned value;
    // Starts as the invalid handle.
    ExtraDataActivationHandle() : value(0) { value = g_extraDataInvalid; }
};

struct ExtraDataParent : ExtraDataAllocated<ExtraDataParent>
{
    ExtraDataActivationHandle handle;
    float delay;
    // One activation parent and its delay.
    ExtraDataParent() : delay(0.0f) {}
};

extern void* g_extraDataParentsTable[];
struct ExtraDataActivationBase
{
    void** table;
    void* sibling;
    // The table pointer and sibling link shared by extra data.
    ExtraDataActivationBase() : sibling(nullptr) { table = g_extraDataParentsTable; }
};

struct ExtraDataParents : ExtraDataActivationBase, ExtraDataAllocated<ExtraDataParents>
{
    BSSimpleList<ExtraDataParent*> head;
    unsigned char flags;

    // The extra data that lists a reference's activation parents.
    ExtraDataParents() : flags(0) {}

    ExtraDataParent* Find(ExtraDataReference*);
};

class ExtraDataList
{
public:
    void SetActivateParent(ExtraDataReference* reference, float delay);
    ExtraDataParents* Lookup(unsigned);
    void Add(ExtraDataParents*);

    unsigned char lookupData[0x18];
    ExtraDataLock lock;
};
