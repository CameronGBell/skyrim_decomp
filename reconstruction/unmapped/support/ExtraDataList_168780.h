// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ExtraDataList, ExtraDataList::SetActivateParent: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataScope, ExtraDataScope::ExtraDataScope, ExtraDataScope::~ExtraDataScope, g_extraDataContext_tls_0x768, saved, ExtraDataLock, Lock, Unlock, ExtraDataGuard, ExtraDataGuard::ExtraDataGuard, ExtraDataGuard::~ExtraDataGuard, lock, ExtraDataReference, ExtraDataHeap, Initialize, Allocate, g_extraDataHeap, g_extraDataState, ExtraDataAllocated, operator new, ExtraDataActivationHandle, ExtraDataActivationHandle::ExtraDataActivationHandle, value, ExtraDataParent, ExtraDataParent::ExtraDataParent, handle, delay, g_extraDataInvalid, ExtraDataActivationEntry, ExtraDataActivationEntry::ExtraDataActivationEntry, parent, next, ExtraDataActivationBase, ExtraDataActivationBase::ExtraDataActivationBase, ExtraDataParents, ExtraDataParents::ExtraDataParents, table, sibling, head, flags, Find, g_extraDataParentsTable, Handle, GetHandle, lookupData, Lookup, Add: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_extraDataContext_tls_0x768;

struct ExtraDataScope
{
    unsigned saved;
    explicit ExtraDataScope(unsigned tag) : saved(g_extraDataContext_tls_0x768)
    {
        g_extraDataContext_tls_0x768 = tag;
    }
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
    explicit ExtraDataGuard(ExtraDataLock* value) : lock(value)
    {
        lock->Lock();
    }
    ~ExtraDataGuard()
    {
        if (lock)
            lock->Unlock();
    }
};

struct ExtraDataHeap
{
    void Initialize(unsigned*);
    void* Allocate(unsigned long long, unsigned, bool);
};

extern ExtraDataHeap g_extraDataHeap;
extern unsigned g_extraDataState;

template <class Item>
struct ExtraDataAllocated
{
    static void* operator new(decltype(sizeof(0)) size)
    {
        if (g_extraDataState != 2)
            g_extraDataHeap.Initialize(&g_extraDataState);
        return g_extraDataHeap.Allocate(size, 0, false);
    }
};

struct ExtraDataReference
{
    unsigned* GetHandle(unsigned*);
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
    ExtraDataActivationHandle() : value(0) { value = g_extraDataInvalid; }
};

struct ExtraDataParent : ExtraDataAllocated<ExtraDataParent>
{
    ExtraDataActivationHandle handle;
    float delay;
    ExtraDataParent() : delay(0.0f) {}
};

struct ExtraDataActivationEntry : ExtraDataAllocated<ExtraDataActivationEntry>
{
    ExtraDataParent* parent;
    ExtraDataActivationEntry* next;
    explicit ExtraDataActivationEntry(ExtraDataParent* value) : parent(value), next(nullptr) {}
};

extern void* g_extraDataParentsTable[];
struct ExtraDataActivationBase
{
    void** table;
    void* sibling;
    ExtraDataActivationBase() : sibling(nullptr) { table = g_extraDataParentsTable; }
};

struct ExtraDataParents : ExtraDataActivationBase, ExtraDataAllocated<ExtraDataParents>
{
    ExtraDataActivationEntry head;
    unsigned char flags;

    ExtraDataParents() : head(nullptr), flags(0) {}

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
