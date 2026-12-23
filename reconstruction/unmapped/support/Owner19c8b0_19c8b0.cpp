// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x19c840 (unmapped/support/Owner19c840_19c840): source copied (the representative's body is adapted from repository unit 0x1187470, as the Adapted bodies line says), names replaced by placeholders, and the values that differ set to this function's.
// 0x19c8b0 Owner19c8b0::Function19c8b0
// Adapted bodies: Element19c8b0::Release, from repository unit 0x1187470.
// CI hash: 0x19c8b0 ?Function19c8b0@Owner19c8b0@@QEAAXPEAUNode19c8b0@@@Z
#include "Owner19c8b0_19c8b0.h"

// Releases the counted object held by the node, pushes the node on the front of the list and counts it; acts when the count reaches the parent's limit.
void Owner19c8b0::Function19c8b0(Node19c8b0* a_node)
{
    Element19c8b0* old = a_node->element;
    if (old) {
        a_node->element = nullptr;
        old->Release();
    }
    a_node->next = head;
    ++count;
    head = a_node;
    if (count == parent->limit) {
        Callee19eaa0();
    }
}
