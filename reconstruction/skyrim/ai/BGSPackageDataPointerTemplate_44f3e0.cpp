// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through IPackageData_44f310.h).
// Code origin: adapted from the merged sibling 0x44f710; the class, the bases and the callee are the ones of this address.
// SPDX-License-Identifier: CC0-1.0
// 0x44f3e0 BGSPackageDataPointerTemplate_44f3e0::IsNotEqual
// CI hash: 0x44f3e0 ?IsNotEqual@BGSPackageDataPointerTemplate_44f3e0@@UEBA_NPEBVIPackageData@@@Z
// Adapted bodies: BGSPackageDataPointerTemplate_44f3e0::IsNotEqual follows reconstruction/skyrim/ai/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.cpp (CC0-1.0)
#include "BGSPackageDataPointerTemplate_44f3e0.h"

// Tells whether another entry differs in its name, two flag bits aside, or in its location.
bool BGSPackageDataPointerTemplate_44f3e0::IsNotEqual(const IPackageData* a_other) const
{
    const auto* named = dynamic_cast<const BGSNamedPackageData<IPackageDataAIWorldLocationHandle>*>(a_other);
    if (!named || ((named->nameRaw ^ nameRaw) & ~static_cast<std::uintptr_t>(3)) != 0) {
        return true;
    }

    const auto* other = dynamic_cast<const BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation, kPackageDataLocationTypeName>*>(a_other);
    if (!other || static_cast<const PackageLocation_44f3e0*>(pointer)->IsNotEqual(other->pointer)) {
        return true;
    }

    return false;
}
