// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeba4d0 Archive::dtor_deleting
// CI hash: 0xeba4d0 ??_GArchive@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Archive_eba4d0.h"

// Release a block through the shared allocator, initializing it on first use.
// noexcept: the target's exception data has a __std_terminate state covering each heap release.
static inline void ArchiveFree(void* allocation) noexcept
{
    if (ArchiveHeapState != 2) {
        ArchiveInitializeHeap(&ArchiveHeap, &ArchiveHeapState);
    }
    ArchiveDeallocate(&ArchiveHeap, allocation, 0);
}

// Close the archive and release its owned records and synchronization state.
Archive::~Archive()
{
    ArchiveClose();
    ArchiveReset(false);
    if (!(flags & 4)) {
        if (records) {
            for (unsigned i = 0; i < count; ++i) {
                ArchiveFree(records[i].payload);
            }
            ArchiveFree(records);
        }
        records = nullptr;
    }
    DeleteCriticalSection(&lock);
}
