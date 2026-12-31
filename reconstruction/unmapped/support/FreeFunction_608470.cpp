// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction of a routine that allocates a 0x38-byte node holding two fixed strings and a value-passed payload via MemoryManager and appends it to an owner's BSTArray.
// Function608470, FixedString_608470, Payload_608470, Node_608470, Owner_608470: GUESS(low) STANDIN; original names unknown.
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there.
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there.
// Adapted bodies: none
// 0x608470 Function608470

#include "FreeFunction_608470.h"

// Allocates a Node_608470 from a_str0, a_str1, and a_payload and appends it to a_self->items40.
void Function608470(
    Owner_608470* a_self,
    const FixedString_608470& a_str0,
    const FixedString_608470& a_str1,
    Payload_608470 a_payload) {
    Node_608470* const node = new Node_608470(a_str0, a_str1, a_payload);
    a_self->items40.AddUnchecked(node);
}
