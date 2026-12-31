// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling names, type information, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9b3140 Owner9b5c20::Function9b3140
// Adapted bodies: none.
#include "Owner9b5c20_9b3140.h"

// Stores the object and the two strings under the key; removes the key instead when there is no object or when both
// strings equal the string of 0x545380.
void Owner9b5c20::Function9b3140(std::uint32_t a_key, BSTSmartPointer<Block630200>& a_object, BSFixedString& a_first, BSFixedString& a_second)
{
    const MemoryContextScope scope(0x18);
    BSSpinLockGuard          guard(lock68);
    if (a_object.pointer && (a_first.value != ClassTypeLeaf545380::QClassType().value || a_second.value != ClassTypeLeaf545380::QClassType().value)) {
        Binding9b3140 binding;
        binding.object = a_object;
        // assigned as BSFixedString: assigning to BSFixedStringCS would first build a second string
        static_cast<BSFixedString&>(binding.first) = a_first;
        static_cast<BSFixedString&>(binding.second) = a_second;
        map38.Set(a_key, binding);
    } else {
        map38.Erase(a_key);
    }
}
