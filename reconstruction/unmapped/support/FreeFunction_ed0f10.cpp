// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed0f10 Functioned0f10
// Adapted bodies: none
#include "FreeFunction_ed0f10.h"

#include <new>

// Normalizes a_path and inserts it into a_paths->names in sorted order if not already present.
void Functioned0f10(BSResource::GlobalPaths* a_paths, const char* a_path)
{
    BSFixedString name;
    a_paths->MakeName(name, a_path);
    BSTArray<BSFixedString>& names = a_paths->names;
    if (BSResource::GlobalPaths::FindName(names, name) == BSResource::GlobalPaths::kNoName) {
        bool found = false;
        const std::uint32_t index = BSResource::GlobalPaths::FindPlace(names, name, found);
        if (index != BSResource::GlobalPaths::kNoName) {
            if (InsertSlot_ce0ab0(names, ArrayInsert_01_ns::InsFunctor_17e16e8_10fd00(&names), names.data, names.capacity, index, sizeof(BSFixedString))) {
                new (BSResource::GlobalPaths::GetNames(names) + index) BSFixedString(name);
            }
        }
    }
}
