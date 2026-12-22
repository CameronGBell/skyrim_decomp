// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiAVObject, NiAVObject::InsertExtraDataSorted: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObjectExtra, unknown00, references, sortKey, NiAVObjectExtraLock, acquire, release, NiAVObjectExtraGuard, NiAVObjectExtraGuard::NiAVObjectExtraGuard, NiAVObjectExtraGuard::~NiAVObjectExtraGuard, lock, g_NiAVObjectExtraLock, NiAVObjectAllocateExtras, NiAVObjectFreeExtras, removeExtraAt, extras, count, capacity: GUESS(low)
#pragma once

#include <cstddef>

struct NiAVObjectExtra
{
    unsigned char unknown00[8];
    long references;
    const unsigned long long& sortKey() const;
};

struct NiAVObjectExtraLock
{
    void acquire();
    void release();
};

extern NiAVObjectExtraLock g_NiAVObjectExtraLock;

struct NiAVObjectExtraGuard
{
    NiAVObjectExtraLock& lock;

    explicit NiAVObjectExtraGuard(NiAVObjectExtraLock& target) : lock(target)
    {
        lock.acquire();
    }

    ~NiAVObjectExtraGuard()
    {
        lock.release();
    }
};

NiAVObjectExtra** NiAVObjectAllocateExtras(std::size_t bytes);
void NiAVObjectFreeExtras(NiAVObjectExtra** data);

class NiAVObject
{
public:
    bool InsertExtraDataSorted(NiAVObjectExtra* extra);
    void removeExtraAt(unsigned short index);

    unsigned char unknown00[0x20];
    NiAVObjectExtra** extras;
    unsigned short count;
    unsigned short capacity;
};
