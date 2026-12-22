// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ee4b0 Hazard::ReadFromSaveGame
// CI hash: 0x7ee4b0 ?ReadFromSaveGame@Hazard@@QEAAXPEAUHazardSaveBuffer@@@Z
// Adapted bodies: none.
#include "Hazard_7ee4b0.h"

// Restore the saved hazard fields and resolve its definition and owner.
void Hazard::ReadFromSaveGame(HazardSaveBuffer* buffer)
{
    if (buffer->Version() >= 10) {
        ReadBase(buffer);
    }
    buffer->Read(&age, 4, 4);
    buffer->Read(&lifetime, 4, 4);
    buffer->Read(&targetTimer, 4, 4);
    buffer->Read(&radius, 4, 4);
    buffer->Read(&magnitude, 4, 4);
    buffer->Read(&flags, 4, 4);

    unsigned id = 0;
    buffer->ReadId(id);
    definition = dynamic_cast<BGSHazard*>(HazardLookup(id));

    id = 0;
    buffer->ReadId(id);
    auto owner = dynamic_cast<Actor*>(HazardLookup(id));
    if (owner && !(owner->referenceFlags & 0x3ff)) {
        ownerHandle = HazardInvalidHandle;
    } else {
        unsigned handle;
        HazardMakeHandle(handle, owner);
        ownerHandle = handle;
    }
}
