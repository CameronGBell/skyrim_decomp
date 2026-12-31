// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7bab80 FleePackage::RemoveTarget
// Adapted bodies: none
#include "FleePackage_7bab80.h"

// Takes the first element equal to a_item out of the array, moving the later ones down.
template <class T>
inline void RemoveValue(BSTArray<T, BSTArrayHeapAllocator>& a_array, const T& a_item)
{
    const std::uint32_t index = a_array.Find(a_item);
    if (index != BSTArrayBase::kNoIndex) {
        a_array.RemoveAt(index);
    }
}

// Takes a reference off the list of what is fled from and aims the package at the next one.
void FleePackage::RemoveTarget(const ObjectRefHandle& a_target)
{
    RemoveValue(targets, a_target);

    if (packTarg && packTarg->GetTargReference() == a_target) {
        if (targets.QSize() != 0) {
            const ObjectRefHandle next = targets[0];
            packTarg->SetTargReference(next);
            const ObjectRefPtr reference(targets[0]);
            packLoc->SetLocReference(reference.get());
        } else {
            packTarg->SetTargReference(nullptr);
            packLoc->SetLocReference(nullptr);
        }
    }

    if (a_target == fleeToHandle) {
        fleeToHandle.handle = 0;
    }
}
