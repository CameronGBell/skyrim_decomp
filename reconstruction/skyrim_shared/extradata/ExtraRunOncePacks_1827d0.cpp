// Source exposure: mixed (community declarations; CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1827d0 ExtraRunOncePacks::Function1827d0
// CI hash: 0x1827d0 ?Function1827d0@ExtraRunOncePacks@@QEAAXPEAVTESPackage@@_N@Z
// Adapted bodies: none
#include "ExtraRunOncePacks_1827d0.h"

// Returns the entry of the package, or null.
// inline: the function at 0x1827d0 contains this body.
inline RunOncePackage* ExtraRunOncePacks::FindPackage(const TESPackage* a_package) const
{
    for (const BSSimpleList<RunOncePackage*>::Node* node = &list->head; node && node->item; node = node->next) {
        if (node->item->package == a_package) {
            return node->item;
        }
    }
    return nullptr;
}

// Sets the flag of the package, after adding an entry when the package is new to the list.
void ExtraRunOncePacks::Function1827d0(TESPackage* a_package, bool a_runOnce)
{
    AutoMemContext  context(0x61);
    RunOncePackage* entry = FindPackage(a_package);
    if (!entry) {
        // The allocation is not checked before the entry is filled in.
        entry = new RunOncePackage;
        list->push_front(entry);
    }
    entry->package = a_package;
    entry->runOnce = a_runOnce;
}
