// Source exposure: mixed (the pinned image listing; through TaggedText_ca2c10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca2c10 NamedObjectList::Find
// CI hash: 0xca2c10 ?Find@NamedObjectList@@QEBAPEAUNamedObject@@PEBD@Z
// Adapted bodies: none
#include "NamedObjectList_ca2c10.h"

// The object with that name, or null.
NamedObject* NamedObjectList::Find(const char* a_name) const
{
    if (!a_name) {
        return nullptr;
    }
    for (std::int32_t i = 0; i < numObjects; i++) {
        NamedObject* object = objects[i];
        const char*  name = object->name.Get();
        if (name && CompareText(name, a_name) == 0) {
            return object;
        }
    }
    return nullptr;
}
