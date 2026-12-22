// 0x496ca0 TESPackage::ctor
// CI hash: 0x496ca0 ??0TESPackage@@QEAA@XZ
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "TESPackage_496ca0.h"

// Constructs a TESPackage with default schedule, event actions, and initial procedure state.
TESPackage::TESPackage()
    : PackageFormBase()
    , schedule50()
    , conditions60()
    , onBegin78()
    , onEnd98()
    , onChangeB8()
    , refCountDC(0) {
    formType1A = 0x4F;
    packageFlags20 = 0;
    interruptFlags28 = 0xFFFF;
    unk2A = 0;
    interruptOverride25 = 0;
    preferredSpeed26 = 2;
    field38 = nullptr;
    field40 = nullptr;
    field48 = nullptr;
    field68 = nullptr;
    field70 = nullptr;
    field30 = nullptr;

    {
        PackageSchedule defaultSchedule;
        schedule50 = defaultSchedule;
    }

    procedureTypeD8 = -1;
    packageType24 = -1;

    if (g_packageTlsSkipInit == 0) {
        InitDefaultProcedure(0x12);
    }

    if (g_packageDataHandler->IsTemporaryFormID(formID14)) {
        packageFlags20 &= ~0x800U;
    }
}
