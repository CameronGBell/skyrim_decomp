// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; 0x1179ff0 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: 0x1179ff0 is the inline destructor of Resource_11795a0, declared for this unit, the body in the merged unmapped/support/RecordList_11795a0.h, unchanged.
// 0x11795a0 RecordList_11795a0::Clear
// 0x1179ff0 Resource_11795a0::~Resource_11795a0
// CI hash: 0x1179ff0 ??1Resource_11795a0@@QEAA@XZ
#include "RecordList_11795a0.h"

// Gives back every resource and its record and empties the list.
void RecordList_11795a0::Clear()
{
    for (std::uint32_t i = 0; i < records.size; ++i) {
        Record_11795a0** const items = static_cast<Record_11795a0**>(records.data);
        items[i]->resource->object->Release();
        delete static_cast<Record_11795a0**>(records.data)[i]->resource;
        delete static_cast<Record_11795a0**>(records.data)[i];
    }
    records.Clear();
}
