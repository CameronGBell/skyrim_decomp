// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfe4280 BSMultiStreamInstanceTriShape::dtor_deleting
// CI hash: 0xfe4280 ??_GBSMultiStreamInstanceTriShape@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSMultiStreamInstanceTriShape_fe4280.h"

// Release all instance stream entries and clear the stream array before base teardown.
BSMultiStreamInstanceTriShape::~BSMultiStreamInstanceTriShape()
{
    for (std::uint32_t i = 0U; i < entries160.size; ++i) {
        delete entries160[i];
    }
    entries160.Clear();
}
