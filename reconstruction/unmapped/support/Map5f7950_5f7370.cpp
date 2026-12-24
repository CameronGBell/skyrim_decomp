// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: written from the pinned image listing; the lock and its guard come from the merged bscore/MemoryHeap_ce8960.h, which this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x5f7370 Map5f7950_5f7370::Function5f7370
// CI hash: 0x5f7370 ?Function5f7370@Map5f7950_5f7370@@QEAAX_KI@Z
// Adapted bodies: none
#include "Map5f7950_5f7370.h"

// Under the list's lock, stores a_value in unk18 of the entry with the handle; does nothing when there is no such entry.
void Map5f7950_5f7370::Function5f7370(std::uint64_t a_handle, std::uint32_t a_value)
{
    CriticalSectionLocker locker(&lock);
    if (Entry5f7370* entry = FindEntry(a_handle)) {
        entry->unk18 = a_value;
    }
}
