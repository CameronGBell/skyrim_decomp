// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a1d00 TESUseWeaponPackageData::SaveGame_14043FB50
// CI hash: 0x4a1d00 ?SaveGame_14043FB50@TESUseWeaponPackageData@@QEAAXPEAUTESUseWeaponPackageDataBuffer@@@Z
// Adapted bodies: none.
#include "TESUseWeaponPackageData_4a1d00.h"

// Save the weapon settings and reference, then each optional record with its presence flag.
void TESUseWeaponPackageData::SaveGame_14043FB50(TESUseWeaponPackageDataBuffer* buffer)
{
    buffer->WriteField(&options[0], 1, 1, 0);
    buffer->WriteField(&options[1], 1, 1, 0);
    buffer->WriteField(&options[2], 1, 1, 0);
    buffer->WriteField(&options[3], 1, 1, 0);
    buffer->WriteField(&options[4], 1, 1, 0);
    buffer->WriteField(&options[5], 1, 1, 0);
    buffer->WriteField(&parameters[0], 2, 2, 0);
    buffer->WriteField(&parameters[1], 2, 2, 0);
    buffer->WriteField(&parameters[2], 2, 2, 0);
    buffer->WriteField(&values[0], 4, 4, 0);
    buffer->WriteField(&values[1], 4, 4, 0);
    buffer->WriteReference(reference, 0);

    bool hasTarget = target != nullptr;
    buffer->WriteField(&hasTarget, 1, 1, 0);
    if (hasTarget) {
        target->SaveTarget(buffer);
    }

    bool hasLocation = location != nullptr;
    buffer->WriteField(&hasLocation, 1, 1, 0);
    if (hasLocation) {
        location->SaveLocation(buffer);
    }
}
