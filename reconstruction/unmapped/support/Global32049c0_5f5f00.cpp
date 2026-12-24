// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: written from the unit Map5f7950_5f7370.cpp, reached through the manager's member; the lock guard is the merged one in bscore/MemoryHeap_ce8960.h
// SPDX-License-Identifier: CC0-1.0
// 0x5f5f00 Global32049c0_5f5f00::Function5f5f00
// CI hash: 0x5f5f00 ?Function5f5f00@Global32049c0_5f5f00@@QEAAX_KI@Z
// Adapted bodies: none
#include "Global32049c0_5f5f00.h"

// Under the list's lock, stores a_value in unk18 of the entry with the handle; does nothing when there is no such entry.
void Global32049c0_5f5f00::Function5f5f00(std::uint64_t a_handle, std::uint32_t a_value)
{
    CriticalSectionLocker locker(&unk08.lock);
    if (Entry5f7370* entry = unk08.FindEntry(a_handle)) {
        entry->unk18 = a_value;
    }
}
