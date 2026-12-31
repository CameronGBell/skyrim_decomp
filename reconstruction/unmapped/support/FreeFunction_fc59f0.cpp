// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc59f0 Functionfc59f0
// Adapted bodies: none
#include "FreeFunction_fc59f0.h"

// Clears all buckets and thread interfaces of the synchronized map, optionally rebuilding its interface manager.
void Functionfc59f0(Map_fc59f0* a_self, bool a_destroying)
{
    MemoryContextScope context(4u);

    InterfaceMgr_fc59f0* const mgr = a_self->interfaceMgr28;
    if (mgr) {
        const std::uint32_t maxThreads = mgr->maxThreads00;
        delete mgr;
        a_self->interfaceMgr28 = nullptr;
        a_self->count30 = 0u;

        for (std::uint32_t i = 0u; i < a_self->bucketCount10; ++i) {
            Node_fc59f0* node = a_self->buckets18[i].Unmark();
            a_self->buckets18[i].Clear();
            while (node) {
                Node_fc59f0* const next = node->next10.Unmark();
                node->next10.Clear();
                node->value08.Reset();
                a_self->ReleaseKey(node->key00);
                delete node;
                node = next;
            }
        }

        if (!a_destroying) {
            a_self->interfaceMgr28 = new InterfaceMgr_fc59f0(maxThreads);
        }
    }
}
