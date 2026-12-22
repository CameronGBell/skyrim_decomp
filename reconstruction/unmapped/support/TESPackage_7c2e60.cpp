// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESPackage, TESPackage::sub_1407176C0: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x7c2e60 TESPackage::sub_1407176C0
// CI hash: 0x7c2e60 ??0TESPackage@@QEAA@PEAX0I@Z
#include "TESPackage_7c2e60.h"

// Constructs the derived package with type 0x17, location and target descriptors, and default target parameters.
TESPackage::TESPackage(void* refArg, void* ownerArg, std::uint32_t stateArg)
    : fieldE0(nullptr)
    , fieldE8(ownerArg)
{
    SetType(0x17);
    flags20 |= 6U;

    PkgLocation7c2e60 loc;
    loc.SetRef(refArg);
    SetLocation(&loc);

    PkgTarget7c2e60 target;
    SetTarget(&target);

    fieldD8 = 0x12;
    data40->SetMode(0);
    data40->SetTargetRef(refArg);
    data40->SetRadius(0x190);
    fieldF0 = -1;
    fieldF4 = stateArg;
    fieldF8 = 0;
}
