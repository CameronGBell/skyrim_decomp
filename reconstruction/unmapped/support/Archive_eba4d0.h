// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Archive, Archive::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchiveFile, ArchiveCounted, ArchiveRecord, ArchiveAllocator, ArchiveHeap, ArchiveHeapState, ArchiveInitializeHeap, ArchiveDeallocate, ArchiveFree, ArchiveLiveCount, ArchiveLock, ArchiveClose, ArchiveReset, Archive::~Archive, ArchiveCounted::~ArchiveCounted, ArchiveFile::~ArchiveFile, DeleteCriticalSection, storage, references, payload, count, records, lock, flags, unknown08, unknown190, unknown1A4, unknown1C0, unknown209: GUESS(low)
#pragma once

#include <intrin.h>

struct ArchiveFile
{
// The file base handles its own teardown outside this unit.
    virtual ~ArchiveFile();
    unsigned char unknown08[0x178];
};

extern long ArchiveLiveCount;

struct ArchiveCounted
{
// Remove this object from the live instance count.
    virtual inline ~ArchiveCounted()
    {
// Decrement the shared instance count atomically.
        _InterlockedDecrement(&ArchiveLiveCount);
    }

    long references;
};

struct ArchiveRecord
{
    unsigned char storage[16];
    void* payload;
};

struct ArchiveLock
{
    unsigned long long storage[5];
};

extern "C" __declspec(dllimport) void DeleteCriticalSection(ArchiveLock*);

struct ArchiveAllocator;
extern ArchiveAllocator ArchiveHeap;
extern unsigned ArchiveHeapState;
void ArchiveInitializeHeap(ArchiveAllocator*, unsigned*);
void ArchiveDeallocate(ArchiveAllocator*, void*, unsigned);

class Archive : public ArchiveFile, public ArchiveCounted
{
public:
    ~Archive() override;
    void ArchiveClose();
    void ArchiveReset(bool);

    unsigned char unknown190[0x10];
    unsigned count;
    unsigned char unknown1A4[0x14];
    ArchiveRecord* records;
    unsigned char unknown1C0[0x20];
    ArchiveLock lock;
    unsigned char flags;
    unsigned char unknown209[0x27];
};

static_assert(sizeof(Archive) == 0x230, "Archive size");
