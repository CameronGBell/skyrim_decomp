// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through unmapped/support/BSPathBuilder_12081e0.h and unmapped/support/IPathBuilderTracker_1204450.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x12081e0 (unmapped/support/BSPathBuilder_12081e0.h).
// BSPathBuilder, FindVirtualNodeEntryPoint, BSPathBuilderFirstMessage, BSPathBuilderIndex, BSPathBuilderLastMessage, BSPathBuilderList, BSPathBuilderLog, BSPathBuilderNode, BSPathBuilderPairMessage, BSPathBuilderPoint, BSPathBuilderTryPair, capacity, count, flags, heap, local, nodes, storage: from unmapped/support/BSPathBuilder_12081e0.h, labelled there
// IPathBuilderTracker, PostMessage0: from unmapped/support/IPathBuilderTracker_1204450.h, labelled there
// BSPathBuilderTryEntry, BSPathBuilderTracker, BSPathBuilderFind, from, to, entry, list, node, builder, entries, i, toIndex, fromIndex: GUESS(low)
#pragma once

#include "BSPathBuilder_12081e0.h"
#include "IPathBuilderTracker_1204450.h"

extern "C" {
// Tries to take an entry point from the other node's entries. It has C linkage like the other helpers of the builder.
bool BSPathBuilderTryEntry(BSPathBuilder*, BSPathBuilderNode*, BSPathBuilderNode*, BSPathBuilderPoint*);  // callee at 0x12086d0
}
