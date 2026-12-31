// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through unmapped/support/BSPathBuilder_12081e0.h and unmapped/support/IPathBuilderTracker_1204450.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x12081e0 (unmapped/support/BSPathBuilder_12081e0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: adapted from this project's reconstruction of 0x12081e0.
// 0x1207fd0 BSPathBuilder::FindVirtualNodeEntryPoint
// CI hash: 0x1207fd0 ?FindVirtualNodeEntryPoint@BSPathBuilder@@QEAA_NPEAUBSPathBuilderNode@@0PEAUBSPathBuilderPoint@@@Z
#include "BSPathBuilder_1207fd0.h"

// Returns the position of a node in inline or heap storage, or all ones when it is missing.
// NOTE: the same helper stands in the merged unit of FindVirtualNodeExitPoint; it is repeated here because that unit keeps
// it in its .cpp.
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

// Returns the tracker that receives the builder's progress messages.
static inline IPathBuilderTracker* BSPathBuilderTracker(BSPathBuilder* builder)
{
    return static_cast<IPathBuilderTracker*>(BSPathBuilderLog(builder));
}

// Tries the destination entries first and falls back to the other node's own entry.
bool BSPathBuilder::FindVirtualNodeEntryPoint(BSPathBuilderNode* to, BSPathBuilderNode* from, BSPathBuilderPoint* entry)
{
    if (to) {
        if (to->flags & 1) {
            // NOTE: original looks the position of `to` up twice for this message.
            BSPathBuilderTracker(this)->PostMessage0(BSPathBuilderFirstMessage,
                BSPathBuilderFind(nodes, to), BSPathBuilderFind(nodes, from), BSPathBuilderFind(nodes, to));
            if (BSPathBuilderTryEntry(this, to, from, entry)) {
                return true;
            }
        }
        if (to->flags & 2) {
            const unsigned toIndex = BSPathBuilderIndex(nodes, to);
            const unsigned fromIndex = BSPathBuilderIndex(nodes, from);
            BSPathBuilderTracker(this)->PostMessage0(BSPathBuilderPairMessage, fromIndex, toIndex);
            if (BSPathBuilderTryPair(this, from, to, entry, true)) {
                return true;
            }
        }
    }
    if (from->flags & 2) {
        BSPathBuilderTracker(this)->PostMessage0(BSPathBuilderLastMessage, BSPathBuilderFind(nodes, from));
        return BSPathBuilderTryPair(this, from, from, entry, true);
    }
    return false;
}
