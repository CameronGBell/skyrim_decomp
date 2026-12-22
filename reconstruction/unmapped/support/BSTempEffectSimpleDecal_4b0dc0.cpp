// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b0dc0 BSTempEffectSimpleDecal::sub_14044D8D0
// CI hash: 0x4b0dc0 ?sub_14044D8D0@BSTempEffectSimpleDecal@@QEAAXXZ
// Adapted bodies: none.
#include "BSTempEffectSimpleDecal_4b0dc0.h"

// Release owned streams and clear the decal's per-item allocations.
void BSTempEffectSimpleDecal::sub_14044D8D0()
{
    if (!keepStreams) {
        DecalPool* pool = DecalGetPool(DecalGetManager(), 0);
        DecalReleaseStream(pool, streams[0]);
        DecalReleaseStream(pool, streams[1]);
        DecalReleaseStream(pool, streams[2]);
        DecalReleaseStream(pool, streams[3]);
        DecalReleaseStream(pool, streams[4]);
        if (extra) {
            DecalFreeExtra(extra);
        }

        streams[0].data = nullptr;
        streams[1].data = nullptr;
        streams[2].data = nullptr;
        streams[3].data = nullptr;
        streams[4].data = nullptr;
        extra = nullptr;
    }

    for (unsigned i = 0; i < allocations.count; ++i) {
        void** items = allocations.items;
        DecalFreeItem(DecalGetManager(), items[i], true);
        allocations.items[i] = nullptr;
    }
    if (allocations.items) {
        allocations.DecalClear();
    }
}
