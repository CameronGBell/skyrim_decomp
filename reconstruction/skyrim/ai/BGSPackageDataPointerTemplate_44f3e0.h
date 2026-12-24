// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through IPackageData_44f310.h).
// Code origin: adapted from the merged sibling 0x44f710 (BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.cpp); the class, the bases and the callee are the ones of this address.
// SPDX-License-Identifier: CC0-1.0
// IPackageData, IPackageDataAIWorldLocationHandle, BGSNamedPackageData, BGSPackageDataPointerTemplate, PackageLocation, BSFixedString, kPackageDataLocationTypeName: declared and labelled in the included merged header
// BGSPackageDataPointerTemplate_44f3e0: STANDIN EXE_RTTI; the IPackageData part of BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation, kPackageDataLocationTypeName> in the image
// PackageLocation_44f3e0, PackageLocation_44f3e0::IsNotEqual, IsNotEqual, nameRaw, pointer: GUESS(low)
#pragma once

#include <cstddef>

#include "../../unmapped/support/IPackageData_44f310.h"

// The merged PackageLocation has no comparison; this adds it.
class PackageLocation_44f3e0 : public PackageLocation
{
public:
    bool IsNotEqual(const PackageLocation* a_other) const;  // external: 0x4a39f0
};

// The function is called with the IPackageData part of the entry, so its class starts there, as the merged
// PackageLocationAssignView does. The merged IPackageData has no comparison in its table; this adds it.
// The merged base also leaves out two functions before Assign, so the slot numbers are lower than in the program,
// where Assign is slot 3 and the comparison is slot 4.
class BGSPackageDataPointerTemplate_44f3e0 : public IPackageData
{
public:
    virtual bool IsNotEqual(const IPackageData* a_other) const;  // compared: 0x44f3e0

    std::uintptr_t   nameRaw;  // 08
    PackageLocation* pointer;  // 10
};
static_assert(offsetof(BGSPackageDataPointerTemplate_44f3e0, pointer) == 0x10, "BGSPackageDataPointerTemplate_44f3e0::pointer offset");
