// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc6d750 TagfileArchive::WriteObject
// CI hash: 0xc6d750 ?WriteObject@TagfileArchive@@QEAAHAEBVhkDataObject@@@Z
// Adapted bodies: none
#include "TagfileArchive_c6d750.h"

// Writes the two numbers that mark a tag file, its version, and then everything that the object refers to.
std::int32_t TagfileArchive::WriteObject(const hkDataObject& a_object)
{
    hkDataWorld* world = a_object.GetClass().GetWorld();
    Write32(0xCAB00D1E);
    Write32(0xD011FACE);
    Write8(2);
    Write8(6);
    CollectObjects(world, a_object, nullptr);
    for (std::int32_t i = 1; i < objects._size; i++) {
        const RememberedObject& object = objects._data[i];
        if (object.index != -1) {
            hkDataObject found = world->FindObject(object);
            WriteObjectNow(found);
        }
    }
    Write8(14);
    return 0;
}
