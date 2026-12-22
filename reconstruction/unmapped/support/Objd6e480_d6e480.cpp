// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6e480 Objd6e480::Functiond6e480
// CI hash: 0xd6e480 ?Functiond6e480@Objd6e480@@QEAAXXZ
// Adapted bodies: none
#include "Objd6e480_d6e480.h"

// Walks the list up to its end marker and notifies each node; the next node is read first,
// so a node may unlink itself during the call.
void Objd6e480::Functiond6e480()
{
    Noded6e480* node = unk10.next;
    if (node != nullptr) {
        while (node != static_cast<Noded6e480*>(GetEndLinks())) {
            Noded6e480* current = node;
            node = node->next;
            current->Unk_01(this, 0);
        }
    }
}
