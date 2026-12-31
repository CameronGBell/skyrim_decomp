// Source exposure: mixed (sibling-derived EntryBucketQueue_51f400.h and EntryStore19ca40.h; ScopedCtx_147420.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using existing repo headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x197870 Function197870
// Adapted bodies: none.
#include "FreeFunction_197870.h"

// Drains either both buckets or the next bucket of the model database release queue under memory context 0x0D.
void Function197870(Owner_197870* a_self, bool a_flushAll)
{
    ScopedCtx_147420 ctx(0x0Du);

    if (!a_flushAll && g_saveLoad_197870 && g_saveLoad_197870->TestFlag(1u)) {
        a_self->deferredB8 = true;
        return;
    }

    ModelDB_197870* db = g_modelDB_197870;
    if (a_flushAll) {
        EntryStore19ca40<BSModelDB::DBTraits>* store = &db->storeD0;
        for (int i = 0; i < 2; ++i) {
            store->releaseQueue.DrainNextBucket(
                [store](BSResource::QueuedEntry* a_entry, std::uint32_t a_index) {
                    store->Release(a_entry, a_index);
                });
        }
    } else {
        db->storeD0.ReleaseNextBucket();
    }

    a_self->deferredB8 = false;
}
