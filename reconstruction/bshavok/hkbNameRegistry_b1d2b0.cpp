// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1d2b0 hkbNameRegistry::Add
// CI hash: 0xb1d2b0 ?Add@hkbNameRegistry@@QEAAXPEBD@Z
// Adapted bodies: none
#include "hkbNameRegistry_b1d2b0.h"

// Adds a name if the search for it ends below the number at 08, whose meaning is not known.
void hkbNameRegistry::Add(const char* a_name)
{
    if (Find(a_name) < numUnk) {
        hkStringPtrView name(a_name);
        NameArray* array = names;
        if (array->_size == (array->_capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore(g_containerHeapAllocator, array, sizeof(hkStringPtrView));
        }
        new (&array->_data[array->_size]) hkStringPtrView(name);
        array->_size++;
    }
}
