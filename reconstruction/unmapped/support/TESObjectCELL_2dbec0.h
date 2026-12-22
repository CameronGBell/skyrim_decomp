// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectCELL, TESObjectCELL::ClearReferenceParentCells: CRASHLOGGER_PDB(59818@2026.10.24)
// CellLock, CellGuard, CellRefCount, CellRef, CellHandle, CellEntry, CellAllocation, CellAllocator, CellReserve, CellCount, CellPending, CellVisit, CellCallback, CellTable, CellHash, GetCurrentThreadId, owner, depth, CellAcquire, lock, release, count, destroy, unknown, refs, value, next, data, capacity, freeStorage, storage, reserve, size, used, entries, first, result, filter, pending, visit, callback, available, end, erase, table, guard, removed, unknown0C, unknown18, unknownB8, unknown128, ~CellGuard, ~CellHandle, ~CellAllocator, ~CellPending, ~CellCount, ~CellRefCount: GUESS(low)
#pragma once

#include <type_traits>
#include <cstring>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct CellLock
{
    unsigned long owner;
    long depth;

    void release()
    {
// Order ownership checks after guarded reads.
        _mm_lfence();
        if (owner != GetCurrentThreadId()) {
            return;
        }
        if (depth == 1) {
            owner = 0;
// Publish cleared ownership before unlocking.
            _mm_mfence();
// Release only the outermost acquisition.
            _InterlockedCompareExchange(&depth, 0, 1);
        } else {
// Release one recursive acquisition.
            _InterlockedDecrement(&depth);
        }
    }
};

// Model lock acquisition as a nonthrowing external call. Its scope has no unwind state.
extern "C" void CellAcquire(CellLock*, unsigned);

struct CellGuard
{
    CellLock* lock;

    explicit CellGuard(CellLock* value) : lock(value)
    {
        CellAcquire(lock, 0);
    }

    ~CellGuard()
    {
        if (lock) {
            lock->release();
        }
    }
};

struct CellRefCount
{
    virtual ~CellRefCount();
    virtual void destroy();
    long count;

    void release()
    {
// Drop one shared reference atomically.
        if ((_InterlockedDecrement(&count) & 0x3FF) == 0) {
            destroy();
        }
    }
};

struct CellRef
{
    unsigned char unknown[0x20];
    CellRefCount refs;
};

struct CellHandle
{
    CellRef* value;

    ~CellHandle()
    {
        if (value) {
            value->refs.release();
        }
    }
};

struct CellEntry
{
    CellRef* value;
    CellEntry* next;

// Transfer the reference to a local owner before marking the slot unused.
    void release()
    {
        CellHandle removed{ value };
        next = nullptr;
    }
};

static_assert(std::is_trivially_copyable<CellEntry>::value, "Cell entries transfer by value");

struct CellAllocation
{
    void* unknown;
    CellHandle* data;
    unsigned capacity;
    CellAllocation() : unknown(nullptr), data(nullptr), capacity(0) {}
    void freeStorage();
};

struct CellAllocator
{
    virtual ~CellAllocator();
    virtual void reserve(unsigned);
};

struct CellReserve : CellAllocator
{
    CellAllocation* storage;
    explicit CellReserve(CellAllocation* value) : storage(value) {}
    void reserve(unsigned) override;
};

inline CellAllocator::~CellAllocator() = default;

struct CellCount
{
    unsigned size;
    CellCount();
    ~CellCount();
    void reserve(CellAllocator*, unsigned, unsigned);
};

struct CellPending
{
    CellAllocation storage;
    CellCount used;

    explicit CellPending(unsigned capacity)
    {
        CellReserve reserve(&storage);
        used.reserve(&reserve, capacity, sizeof(CellHandle));
    }

    ~CellPending()
    {
        CellHandle* first = storage.data;
        if (first) {
            unsigned count = used.size;
            unsigned i = 0;
            if (count) {
                do {
                    first->~CellHandle();
                    ++first;
                } while (++i < count);
            }
            storage.freeStorage();
            used.size = 0;
        }
    }
};

struct CellVisit
{
    bool* first;
    unsigned* result;
    void* filter;
    CellPending* pending;
};

struct CellCallback
{
    CellVisit* callback;
};

void CellHash(unsigned&, CellRef*);

struct CellTable
{
    unsigned unknown;
    unsigned capacity;
    unsigned available;
    unsigned unknown0C;
    CellEntry* end;
    void* unknown18;
    CellEntry* entries;
    void visit(CellCallback*);

// Remove a matching reference while keeping the rest of the bucket chain reachable.
    void erase(const CellHandle& value)
    {
        unsigned hash;
        CellHash(hash, value.value);
        if (!entries) {
            return;
        }
        CellEntry* current = &entries[hash & (capacity - 1)];
        if (!current->next) {
            return;
        }

        CellEntry* previous = nullptr;
        do {
            if (current->value == value.value) {
                CellEntry* next = current->next;
                if (next == end) {
                    if (previous) {
                        previous->next = end;
                    }
                    current->release();
                } else {
                    current->release();
// NOTE: A live chain has a successor here. Ownership moves with its contents.
                    memcpy_s(current, sizeof(CellEntry), next, sizeof(CellEntry));
                    next->next = nullptr;
                }
                ++available;
                return;
            }
            previous = current;
            current = current->next;
        } while (current != end);
    }
};

class TESObjectCELL
{
public:
    unsigned char unknown[0x90];
    CellTable table;
    unsigned char unknownB8[0x68];
    CellLock lock;
    unsigned char unknown128[0x18];

    unsigned ClearReferenceParentCells(void* filter);
};
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
