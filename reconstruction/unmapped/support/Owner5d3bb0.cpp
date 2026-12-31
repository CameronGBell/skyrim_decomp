// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d3bb0 Owner5d3bb0::Function5d3bb0
// CI hash: 0x5d3bb0 ?Function5d3bb0@Owner5d3bb0@@QEAAXPEAXAEBUHandle5d3bb0@@0@Z
// Adapted bodies: none.
#include "Owner5d3bb0.h"

// Puts a new entry with the three values at the front of the list.
void Owner5d3bb0::Function5d3bb0(void* a_arg1, const Handle5d3bb0& a_handle, void* a_arg3)
{
    AutoMemContext context(kMemContext5d3bb0);
    Node5d3bb0* const node = new Node5d3bb0;
    node->unk00 = a_arg1;
    node->handle = a_handle;
    node->unk10 = a_arg3;
    Node5d3bb0* const oldHead = head;
    head = node;
    node->next = oldHead;
}
