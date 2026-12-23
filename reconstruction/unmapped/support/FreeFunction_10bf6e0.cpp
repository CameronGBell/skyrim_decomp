// Source exposure: binary-analysis
// Code origin: adapted from the merged unit leaves/MemoryManagerDealloc_01 (0x644320): same body; its header holds the node type; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10bf6e0 Unlink_10bf6e0
// CI hash: 0x10bf6e0 ?Unlink_10bf6e0@@YAPEAPEAUNode10@MemoryManagerDealloc_01_ns@@PEAXPEAPEAU12@1@Z
// Adapted bodies: Unlink_644320 from leaves/MemoryManagerDealloc_01 (0x644320)
#include "FreeFunction_10bf6e0.h"

using MemoryManagerDealloc_01_ns::GameFreeRaw;

// Takes the node at *it out of its list and frees it; stores the node after it in *out and returns out.
Node10** Unlink_10bf6e0(void*, Node10** out, Node10** it)
{
    Node10* n = *it;
    Node10* nxt = n->next;
    n->prev->next = nxt;
    n->next->prev = n->prev;
    n->prev = nullptr;
    n->next = nullptr;
    GameFreeRaw(n);
    *out = nxt;
    return out;
}
