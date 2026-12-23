// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from repository unit 0x1187470 (release of a counted object); the rest original, from the pinned image listing.
// 0x19c840 Owner19c840::Function19c840
// Adapted bodies: Element19c840::Release, from repository unit 0x1187470.
// CI hash: 0x19c840 ?Function19c840@Owner19c840@@QEAAXPEAUNode19c840@@@Z
#include "Owner19c840_19c840.h"

// Releases the counted object held by the node, pushes the node on the front of the list and counts it; acts when the count reaches the parent's limit.
void Owner19c840::Function19c840(Node19c840* a_node)
{
    Element19c840* old = a_node->element;
    if (old) {
        a_node->element = nullptr;
        old->Release();
    }
    a_node->next = head;
    ++count;
    head = a_node;
    if (count == parent->limit) {
        Callee19e980();
    }
}
