// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community, CrashLogger, sibling symbol map and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc70d50 DataObjectWriter_c70790::Resolve
// Adapted bodies: none.
#include "DataObjectWriter_c70790_c70d50.h"

// Unlike pushBackCopy, the destination is constructed before the assignment.
static inline DataObject_c70790& AppendObject(hkArray<DataObject_c70790>& a_items)
{
    if (a_items._size == (a_items._capacityAndFlags & a_items.kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_items, sizeof(DataObject_c70790));
    }
    new (&a_items._data[a_items._size]) DataObject_c70790();
    return a_items._data[a_items._size++];
}

// Retains a differing replacement for the lifetime of the writer.
DataObject_c70790 DataObjectWriter_c70790::Resolve(const DataObject_c70790& a_object)
{
    if (resolver) {
        const auto replacement = resolver->GetObject(a_object);
        if (replacement != a_object) {
            AppendObject(objects) = replacement;
            return replacement;
        }
    }
    return a_object;
}
