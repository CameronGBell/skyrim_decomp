// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x20dd20 Function20dd20
// Adapted bodies: none.
#include "FreeFunction_20dd20.h"

// Clears the global lookup tables and map, flushes and deletes g_objA_21a3e88, and deletes g_objB_21a3e90 and g_objC_21a3e78.
void Function20dd20()
{
    std::uint64_t out;
    g_tableA_2079550.Clear_20e220(&out, 0u);
    g_tableB_2079580.Clear_20e220(&out, 0u);

    MapEntry_20dd20* entry = g_map_20795f8.entries20;
    if (entry) {
        std::uint32_t remaining = g_map_20795f8.capacity04;
        while (remaining != 0u) {
            --remaining;
            if (entry->next10) {
                DestroyEntry_210e80(entry, &entry->val08);
                entry->next10 = nullptr;
                entry->key00.~FixedStr_20dd20();
            }
            ++entry;
        }
    } else {
        g_map_20795f8.capacity04 = 0u;
    }
    g_map_20795f8.freeCount08 = g_map_20795f8.capacity04;
    g_map_20795f8.goodCount0C = g_map_20795f8.capacity04;

    if (g_objA_21a3e88) {
        StackBatch_20dd20 batch;
        g_objA_21a3e88->Collect_20e020(&batch, &out);
        batch.Clear();
        delete g_objA_21a3e88;
    }

    delete g_objB_21a3e90;
    delete g_objC_21a3e78;
}
