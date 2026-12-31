// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations, RTTI, CrashLogger, sibling symbol map and Fallout 4 sibling code through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x111c6b0 MergeCloseEntries
// Adapted bodies: none.
#include "FreeFunction_111c6b0.h"

// Combine a close group at the start of the list, keeping its original distance.
void MergeCloseEntries(const MergeSettings& a_settings, MergeContext* const* a_context, void* a_first, void* a_second, void* a_third, void* a_fourth, ContainerArray<MergeEntry>& a_entries)
{
    MergeContext* context = *a_context;
    const float tolerance = a_settings.tolerance;
    if (a_entries._size > 1) {
        const float start = a_entries._data[0].distance;
        if (a_entries._data[1].distance - start < tolerance) {
            hkInplaceArray_1138f90<MergeEntry, 64> group;
            for (int i = 0; i < a_entries._size; ++i) {
                const auto& entry = a_entries._data[i];
                if (entry.distance - start > tolerance) {
                    break;
                }
                hkArrayOps::Append(group, entry);
            }
            MergeGroup_111c8a0(context, a_settings, start, a_first, a_second, a_third, a_fourth, group);
            a_entries._data[0] = group._data[0];
            a_entries._data[0].distance = start;
            a_entries.SetSize(1);
        }
    }
}
