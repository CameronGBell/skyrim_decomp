// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c07c0 NavMesh::Function4c07c0
// Cookbook: 0x4c07c0 71
// Adapted bodies: none
#include "NavMesh_4c07c0.h"

// Zeroes a_count entries of a_array, starting at a_start.
void NavMesh::Function4c07c0(NavMeshEntryArray4c07c0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshEntry4c07c0* entry = &a_array->data[a_start];
    if (a_count != 0) {
        EntryCountdown4c07c0 remaining{ a_count };
        do {
            entry->lo = 0;
            entry->hi = 0;
            ++entry;
        } while (remaining.Advance());
    }
}
