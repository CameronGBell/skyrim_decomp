// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, RTTI, CrashLogger PDB, community declarations, Fallout 4 sibling and sibling symbol map through the included headers).
// Code origin: original reconstruction using the shared map and array operations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2ebe0 hkVtableClassRegistry::AppendClasses
// Adapted bodies: none.
#include "hkVtableClassRegistry_b2ebe0.h"

// Append the class description from each occupied slot.
void hkVtableClassRegistry::AppendClasses(hkArray<const hkClass*>& a_classes) const
{
    for (auto it = m_map.getIterator(); m_map.isValid(it); it = m_map.getNext(it)) {
        hkArrayOps::PushBack(a_classes, m_map.getValue(it));
    }
}
