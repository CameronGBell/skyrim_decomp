// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44f310 IPackageData::Assign_1403EDCA0
// CI hash: 0x44f310 ?Assign@PackageLocationAssignView@@UEAAXPEAVIPackageData@@@Z
// Adapted bodies: none
#include "IPackageData_44f310.h"

// Replaces the owned package location with a newly created copy from a compatible source package data.
void PackageLocationAssignView::Assign(IPackageData* a_other)
{
    using SourceLocationData =
        BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation, kPackageDataLocationTypeName>;
    SourceLocationData* const other = dynamic_cast<SourceLocationData*>(a_other);
    if (other != nullptr) {
        PackageLocation* const sourceLocation = other->pointer;
        if (sourceLocation != nullptr) {
            if (pointer != nullptr) {
                delete pointer;
            }
            pointer = new PackageLocation();
            pointer->CopyFrom(sourceLocation, false);
        }
    }
}
