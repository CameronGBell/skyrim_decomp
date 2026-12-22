// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x552120 SynchronizedClipGenVisitor::vfunc_1
// Adapted bodies: none.
#include "SynchronizedClipGenVisitor_552120.h"

// Find the first synchronized clip whose interned name matches the requested name.
int SynchronizedClipGenVisitor::vfunc_1(void* root)
{
    auto* graph = context ? context->graph : nullptr;
    if (!graph) {
        return 1;
    }

    if (flags & 1) {
        auto* list = graph->list;
        unsigned count = list->count;
        for (unsigned i = 0; i < count && !match; ++i) {
            auto* node = list->entries[static_cast<int>(i)].node;
            if (node && node->Type() == SynchronizedClipGenVisitorType()) {
                if (node->Name()) {
                    SynchronizedClipGenVisitorName key(node->Name());
                    if (wanted == key.value.text) {
                        match = graph->Resolve(node);
                    }
                }
            }
        }
    } else {
        SynchronizedClipGenVisitorIterator iterator(flags, root);
        while (auto* node = iterator.Next()) {
            if (match) {
                break;
            }
            if (node->Type() == SynchronizedClipGenVisitorType()) {
                if (node->Name()) {
                    SynchronizedClipGenVisitorName key(node->Name());
                    if (wanted == key.value.text) {
                        match = graph->Resolve(node);
                    }
                }
            }
        }
    }
    return 1;
}
