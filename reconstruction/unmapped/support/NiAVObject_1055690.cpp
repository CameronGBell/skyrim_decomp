// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1055690 NiAVObject::FindCollisionObjectRecursive
// CI hash: 0x1055690 ?FindCollisionObjectRecursive@NiAVObject@@QEAAPEAUNiAVObjectCollision@@AEAUNiAVObjectQueue@@II@Z
// Adapted bodies: none.
#include "NiAVObject_1055690.h"

// Accept only objects whose type chain includes the requested collision type.
static inline NiAVObjectCollision* NiAVObjectCastCollision(NiAVObjectCollision* candidate)
{
    if (!candidate) {
        return nullptr;
    }
    return candidate->NiAVObjectHasType(&g_NiAVObjectCollisionType) ? candidate : nullptr;
}

// Search for a collision object in breadth-first order up to the requested depth.
NiAVObjectCollision* NiAVObject::FindCollisionObjectRecursive(NiAVObjectQueue& queue,
                                                             unsigned limit, unsigned depth)
{
    NiAVObjectCollision* result = NiAVObjectCastCollision(collision);
    if (!result && NiAVObjectAsNode() && depth < limit) {
        auto* node = static_cast<NiAVObjectNode*>(this);
        for (unsigned i = 0; i < node->childCount; ++i) {
            NiAVObject* child = node->children[i];
            if (child) {
                NiAVObjectEntry entry{child, depth + 1};
                if (NiAVObjectInsert(queue.count, NiAVObjectQueueAllocator(queue), queue.entries,
                                     queue.capacity, 0, sizeof(entry))) {
// NOTE: Successful insertion reserves the first entry in the updated array.
                    queue.entries[0] = entry;
                }
            }
        }
    }

    if (queue.count && !result) {
        const NiAVObjectEntry next = queue.entries[queue.count - 1];
        --queue.count;
        result = next.object->FindCollisionObjectRecursive(queue, limit, next.depth);
    }
    return result;
}
