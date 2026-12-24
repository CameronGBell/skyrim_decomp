// Source exposure: mixed (community declarations of the included merged headers; the executable's run-time type information; the pinned image listing; CrashLogger PDB names through BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.h).
// Code origin: adapted from the merged sibling 0x44f710; the class, the bases and the callee are the ones of this address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4538a0 BGSPackageDataPointerTemplate_4538a0::IsNotEqual
// CI hash: 0x4538a0 ?IsNotEqual@BGSPackageDataPointerTemplate_4538a0@@UEBA_NPEBVIPackageData@@@Z
// Adapted bodies: BGSPackageDataPointerTemplate_4538a0::IsNotEqual follows reconstruction/skyrim/ai/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.cpp (CC0-1.0)
#include "BGSPackageDataPointerTemplate_4538a0.h"

// Tells whether another entry differs in its name, two flag bits aside, or in its target.
bool BGSPackageDataPointerTemplate_4538a0::IsNotEqual(const IPackageData* a_other) const
{
    const auto* named = dynamic_cast<const BGSNamedPackageData<IAITarget>*>(a_other);
    if (!named || ((named->nameRaw ^ nameRaw) & ~static_cast<std::uintptr_t>(3)) != 0) {
        return true;
    }

    const auto* other = dynamic_cast<const BGSPackageDataPointerTemplate<IAITarget, PackageTarget, kPackageDataRef2TypeName>*>(a_other);
    if (!other || target->IsNotEqual(other->target)) {
        return true;
    }

    return false;
}
