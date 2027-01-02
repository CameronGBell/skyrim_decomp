// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x44c3e0 BGSPackageDataList::RemapInterruptData
// CI hash: 0x44c3e0 ?RemapInterruptData@BGSPackageDataList@@QEAAXIIUInterruptHandle@@@Z
// Adapted bodies: none
#include "BGSPackageDataList_44c3e0.h"

// Hands the two numbers and the handle on to every input value that is set.
void BGSPackageDataList::RemapInterruptData(std::uint32_t a_oldID, std::uint32_t a_newID, InterruptHandle a_handle)
{
    std::uint32_t index = 0;
    while (index < dataSize) {
        IPackageData* const entry = data[index];
        if (entry != nullptr) {
            entry->RemapInterruptData(a_oldID, a_newID, a_handle);
        }
        ++index;
    }
}
