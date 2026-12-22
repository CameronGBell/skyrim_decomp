// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ExtraDataList, ExtraDataList::SetWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataListWornContext, g_extraDataListWorn_tls_0x768, saved, ExtraDataListWornLock, LockRead, LockWrite, UnlockRead, UnlockWrite, ExtraDataListWornRead, ExtraDataListWornWrite, lock, ExtraDataListWornNode, table, next, ExtraDataListWornAllocator, Initialize, Allocate, g_extraDataListWornAllocator, g_extraDataListWornState, g_extraDataListWornLeftTable, g_extraDataListWornTable, listPrefix, presence, Add, Remove, operator new, operator delete: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_extraDataListWorn_tls_0x768;

struct ExtraDataListWornContext
{
    unsigned saved;
    ExtraDataListWornContext() : saved(g_extraDataListWorn_tls_0x768)
    {
        g_extraDataListWorn_tls_0x768 = 0x61;
    }
    ~ExtraDataListWornContext()
    {
        g_extraDataListWorn_tls_0x768 = saved;
    }
};

struct ExtraDataListWornLock
{
    void LockRead();
    void LockWrite();
    void UnlockRead();
    void UnlockWrite();
};

struct ExtraDataListWornRead
{
    ExtraDataListWornLock* lock;
    explicit ExtraDataListWornRead(ExtraDataListWornLock* value) : lock(value)
    {
        lock->LockRead();
    }
    ~ExtraDataListWornRead()
    {
        if (lock) {
            lock->UnlockRead();
        }
    }
};

struct ExtraDataListWornWrite
{
    ExtraDataListWornLock* lock;
    explicit ExtraDataListWornWrite(ExtraDataListWornLock* value) : lock(value)
    {
        lock->LockWrite();
    }
    ~ExtraDataListWornWrite()
    {
        if (lock) {
            lock->UnlockWrite();
        }
    }
};

struct ExtraDataListWornNode
{
    const void* table;
    ExtraDataListWornNode* next;
    explicit ExtraDataListWornNode(const void* value) : next(nullptr) { table = value; }
    static inline void* operator new(unsigned long long size);
    static void operator delete(void* node);
};

struct ExtraDataListWornAllocator
{
    void Initialize(unsigned* state);
    ExtraDataListWornNode* Allocate(unsigned long long size, unsigned alignment, bool aligned);
};

extern ExtraDataListWornAllocator g_extraDataListWornAllocator;
extern unsigned g_extraDataListWornState;
extern const void* const g_extraDataListWornLeftTable[];
extern const void* const g_extraDataListWornTable[];

inline void* ExtraDataListWornNode::operator new(unsigned long long size)
{
    if (g_extraDataListWornState != 2) {
        g_extraDataListWornAllocator.Initialize(&g_extraDataListWornState);
    }
    return g_extraDataListWornAllocator.Allocate(size, 0, false);
}

class ExtraDataList
{
public:
    void SetWorn(bool worn, bool left);

private:
    void Add(ExtraDataListWornNode* node);
    void Remove(unsigned type);
    unsigned char listPrefix[0x10];
    unsigned char* presence;
    ExtraDataListWornLock lock;
};
