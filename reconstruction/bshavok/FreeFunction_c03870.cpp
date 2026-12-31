// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling sources and sibling symbol map through the included headers).
// Code origin: reconstructed from the pinned image listing using the shared hkArrayResize copy operations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc03870 CopyCollisionEntries
// Adapted bodies: the copy uses the steps of hkArrayResize::Assign from bshavok/hkArrayResize.h (CC0-1.0).
#include "FreeFunction_c03870.h"

// Copy the collision list and order it for a fixed body.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<OverlapEntry>& a_entries)
{
    // The source uses untyped storage, so use the array copy operations with the entry type.
    const auto& source = a_collidable.m_collisionEntries;
    const auto size = source.m_iElementCount;
    const auto copied = size > a_entries._size ? a_entries._size : size;
    hkArrayResize::Reserve(a_entries, size);
    hkArrayResize::CopyElements(a_entries._data, static_cast<const OverlapEntry*>(source.m_data), copied);
    hkArrayResize::ConstructElements(a_entries._data + copied, size - copied, static_cast<const OverlapEntry*>(source.m_data) + copied);
    a_entries._size = size;

    const auto* owner = reinterpret_cast<const hkpEntity*>(reinterpret_cast<const char*>(&a_collidable) + a_collidable.m_ownerOffset);
    if (owner->motionType == kMotionFixed && size > 1) {
        QuickSort(a_entries._data, 0, size - 1, IsLess);
    }
}
