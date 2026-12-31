// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction of a BGSStoryManagerQuestNode-like factory that allocates a 0xE0-byte form node via MemoryManager and constructs its base form, condition, arrays, and scatter maps.
// Function537d50, Node_537d50: GUESS(low) STANDIN; original names unknown.
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there.
// Adapted bodies: none
// 0x537d50 Function537d50

#include "FreeFunction_537d50.h"

// Allocates and default-constructs a Node_537d50 instance via MemoryManager.
Node_537d50* Function537d50(void*) {
    return new Node_537d50();
}
