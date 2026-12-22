// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12081e0 BSPathBuilder::FindVirtualNodeExitPoint
// CI hash: 0x12081e0 ?FindVirtualNodeExitPoint@BSPathBuilder@@QEAA_NPEAUBSPathBuilderNode@@0PEAUBSPathBuilderPoint@@@Z
// Adapted bodies: none.
#include "BSPathBuilder_12081e0.h"

// Search inline or heap storage and return an unsigned sentinel for a missing node.
static inline unsigned BSPathBuilderFind(const BSPathBuilderList* list, const BSPathBuilderNode* node)
{
    for (unsigned i = 0; i < list->count; ++i) {
        const auto* entries = list->capacity < 0 ? list->storage.local : list->storage.heap;
        if (&entries[i] == node) {
            return i;
        }
    }
    return ~0u;
}

// Try the destination exits first and fall back to the starting node's own exit.
bool BSPathBuilder::FindVirtualNodeExitPoint(BSPathBuilderNode* from, BSPathBuilderNode* to, BSPathBuilderPoint* exit)
{
    if (to) {
        if (to->flags & 1) {
            BSPathBuilderTrace(BSPathBuilderLog(this), BSPathBuilderFirstMessage,
                BSPathBuilderFind(nodes, to), BSPathBuilderFind(nodes, from), BSPathBuilderFind(nodes, to));
            if (BSPathBuilderTryExit(this, from, to, exit)) {
                return true;
            }
        }
        if (to->flags & 2) {
            BSPathBuilderTrace(BSPathBuilderLog(this), BSPathBuilderPairMessage,
                BSPathBuilderIndex(nodes, from), BSPathBuilderIndex(nodes, to));
            if (BSPathBuilderTryPair(this, from, to, exit, false)) {
                return true;
            }
        }
    }
    if (from->flags & 2) {
        BSPathBuilderTrace(BSPathBuilderLog(this), BSPathBuilderLastMessage, BSPathBuilderFind(nodes, from));
        return BSPathBuilderTryPair(this, from, from, exit, false);
    }
    return false;
}
