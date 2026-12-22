// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatBehaviorController, CombatBehaviorController::AddThreads: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatThread, CombatCurrentThread_tls_0x6a0, CombatThreadArray, CombatThreadAllocator, CombatThreadStorage, CombatThreadAllocator::~CombatThreadAllocator, CombatThreadStorage::~CombatThreadStorage, grow, owner, data, capacity, size, CombatThreadReserve, CombatThreadInsert, unknown00, threads, activate, unknown0C, find, reserve, makeRoom: GUESS(low)
#pragma once

#include <new>

struct CombatThread;
struct CombatThreadArray;
extern __declspec(thread) CombatThread* CombatCurrentThread_tls_0x6a0;

struct CombatThreadAllocator
{
    virtual ~CombatThreadAllocator();
    virtual void grow(unsigned bytes) = 0;
};

inline CombatThreadAllocator::~CombatThreadAllocator() = default;

struct CombatThreadStorage : CombatThreadAllocator
{
    explicit CombatThreadStorage(CombatThreadArray* array) : owner(array) {}
    void grow(unsigned bytes) override;
    CombatThreadArray* owner;
};

struct CombatThreadArray
{
    CombatThread** data;
    unsigned capacity;
    unsigned unknown0C;
    unsigned size;

    unsigned find(CombatThread* thread) const
    {
        unsigned result = ~0u;
        const unsigned count = size;
        for (unsigned i = 0; i < count && result == ~0u; ++i) {
            CombatThread** entries = data;
            if (entries[i] == thread)
                result = i;
        }
        return result;
    }

    void reserve(unsigned additional);
    bool makeRoom(unsigned index, CombatThread**& destination);
};

void CombatThreadReserve(unsigned& size, CombatThreadAllocator& allocator,
                         unsigned capacity, unsigned required, unsigned stride);
bool CombatThreadInsert(unsigned& size, CombatThreadAllocator& allocator,
                       CombatThread** data, unsigned capacity, unsigned index, unsigned stride);

class CombatBehaviorController
{
public:
    void AddThreads(const CombatThreadArray& incoming);
    void activate(CombatThread* thread);

    unsigned char unknown00[8];
    CombatThreadArray threads;
};

inline void CombatThreadArray::reserve(unsigned additional)
{
    unsigned oldSize = size;
    unsigned available = capacity;
    unsigned required = oldSize + additional;
    if (required > available) {
        CombatThreadStorage allocator(this);
        CombatThreadReserve(size, allocator, available, required, sizeof(CombatThread*));
    }
}

inline bool CombatThreadArray::makeRoom(unsigned index, CombatThread**& destination)
{
    bool inserted;
    {
        CombatThreadStorage allocator(this);
        inserted = CombatThreadInsert(size, allocator, data, capacity, index, sizeof(CombatThread*));
    }
    if (inserted)
        destination = &data[index];
    return inserted;
}
