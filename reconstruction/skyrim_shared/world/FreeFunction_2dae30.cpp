// Source exposure: mixed (the pinned image listing; the project's earlier draft of 0x2dae30; a class name from the sibling decompilation momusdigital/f4_decomp@ac7151ed, through the included header; the included header and, through it, skyrim_shared/world/ReferenceEntries_2dba60.h, labelled there).
// Code origin: adapted from the merged ReferenceEntries::Walk2dba60 (skyrim_shared/world/ReferenceEntries_2dba60.cpp) and from the project's earlier draft of 0x2dae30 (drafts/sse-steam-1-7-104); what differs is read from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2dae30 AddReferencesToFormGroups
// CI hash: 0x2dae30 ?AddReferencesToFormGroups@@YAXPEAVTESObjectCELL@@@Z
// Adapted bodies: AddReferencesToFormGroups, the walk from ReferenceEntries::Walk2dba60, the lock around it and the visitor that takes the reference by value from the draft of 0x2dae30 by alphatech-development
// ReferenceEntries, ConstIterator, BeginImpl, EndImpl, key: from skyrim_shared/world/ReferenceEntries_2dba60.h, labelled there
#include "FreeFunction_2dae30.h"

// Hands every reference of the cell to the groups of loaded references while it holds the cell's reference list lock.
void AddReferencesToFormGroups(TESObjectCELL* a_cell)
{
    a_cell->EnterReferenceListLock();
    const AddToFormGroups add;
    ReferenceEntries::ConstIterator it = a_cell->references.entries.BeginImpl();
    const ReferenceEntries::ConstIterator last = a_cell->references.entries.EndImpl();
    while (it != last) {
        add((*it).key);
        ++it;
    }
    a_cell->ExitReferenceListLock();
}
