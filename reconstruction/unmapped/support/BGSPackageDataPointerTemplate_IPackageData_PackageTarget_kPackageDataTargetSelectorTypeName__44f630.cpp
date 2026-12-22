// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x44f630 BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_::Assign
// Adapted bodies: none
#include "BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h"

// Casts the incoming package data to a target selector pointer template and deep-copies its PackageTarget payload.
void BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_::Assign(
    IPackageData* a_other)
{
    using SourceTargetData =
        BGSPackageDataPointerTemplate<IPackageData, PackageTarget, kPackageDataTargetSelectorTypeName>;
    SourceTargetData* const other = dynamic_cast<SourceTargetData*>(a_other);
    if (other != nullptr) {
        PackageTarget* const source = other->pointer;
        if (source != nullptr) {
            delete pointer;
            pointer = new PackageTarget();
            pointer->CopyFrom(source);
        }
    }
}
