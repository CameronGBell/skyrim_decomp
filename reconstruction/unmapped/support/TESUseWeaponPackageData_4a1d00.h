// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESUseWeaponPackageData, TESUseWeaponPackageData::SaveGame_14043FB50: CRASHLOGGER_PDB(59818@2026.10.24)
// TESUseWeaponPackageDataBuffer, TESUseWeaponPackageDataTarget, TESUseWeaponPackageDataLocation, WriteField, WriteReference, SaveTarget, SaveLocation, unknown00, target, location, options, parameters, values, reference: GUESS(low)
#pragma once

struct TESUseWeaponPackageDataBuffer
{
    void WriteField(const void* data, unsigned size, unsigned width, unsigned flags);
    void WriteReference(void* reference, unsigned flags);
};

struct TESUseWeaponPackageDataTarget
{
    void SaveTarget(TESUseWeaponPackageDataBuffer* buffer);
};

struct TESUseWeaponPackageDataLocation
{
    void SaveLocation(TESUseWeaponPackageDataBuffer* buffer);
};

class TESUseWeaponPackageData
{
public:
    void SaveGame_14043FB50(TESUseWeaponPackageDataBuffer* buffer);

    unsigned char unknown00[8];
    TESUseWeaponPackageDataTarget* target;
    TESUseWeaponPackageDataLocation* location;
    unsigned char options[6];
    unsigned short parameters[3];
    unsigned values[2];
    void* reference;
};
