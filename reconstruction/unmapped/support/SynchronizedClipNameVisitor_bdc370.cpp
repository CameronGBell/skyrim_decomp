// Source exposure: mixed (CrashLogger PDB names; the sources named in the included header; the pinned image listing).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SynchronizedClipNameVisitor::vfunc_1 follows SynchronizedClipGenVisitor::vfunc_1 of unmapped/support/SynchronizedClipGenVisitor_552120.cpp (CC0-1.0); the included header names those of its inline helpers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbdc370 SynchronizedClipNameVisitor::vfunc_1
// CI hash: 0xbdc370 ?vfunc_1@SynchronizedClipNameVisitor@@QEAAHPEAX@Z
// Labels: in the header of this unit.
#include "SynchronizedClipNameVisitor_bdc370.h"

// Adds the name of every synchronized clip of the graph to the set.
int SynchronizedClipNameVisitor::vfunc_1(void* a_root)
{
    if ((flags & 1) && context && context->graph) {
        auto* list = context->graph->list;
        unsigned count = list->count;
        for (unsigned i = 0; i < count; ++i) {
            auto* node = NodeAt(*list, i);
            if (node && node->Type() == SynchronizedClipGenVisitorType()) {
                if (node->Name()) {
                    const NonNullFixedString_bdf060 name(node->Name());
                    NoOpPreviousValueFunctor previous;
                    found->names.SetAtImpl(name, name, previous);
                }
            }
        }
    } else {
        SynchronizedClipGenVisitorIterator iterator(flags, a_root);
        while (auto* node = iterator.Next()) {
            if (node->Type() == SynchronizedClipGenVisitorType()) {
                if (node->Name()) {
                    const NonNullFixedString_bdf060 name(node->Name());
                    NoOpPreviousValueFunctor previous;
                    found->names.SetAtImpl(name, name, previous);
                }
            }
        }
    }
    return 1;
}
