// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160400 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1602c0 ExtraDataList_1602c0::Function1602c0
// CI hash: 0x1602c0 ?Function1602c0@ExtraDataList_1602c0@@QEAAX_NE@Z
// Adapted bodies: the compared body, from its look-alike 0x160400 (reconstruction/leaves/ExtraDataListMore_02.cpp)
#include "ExtraDataList_1602c0.h"

// Adds or updates the should-wear record with the value, or removes the record when a_set is false.
void ExtraDataList_1602c0::Function1602c0(bool a_set, std::uint8_t a_value)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    const bool present = HasType(kShouldWear);
    if (a_set) {
        if (!present) {
            Add(new ExtraShouldWear(a_value));
        } else {
            static_cast<ExtraShouldWear*>(GetByType(kShouldWear))->value = a_value;
        }
    } else if (present) {
        RemoveByType(kShouldWear);
    }
}
