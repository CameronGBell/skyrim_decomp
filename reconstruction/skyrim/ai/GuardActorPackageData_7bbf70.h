// Source exposure: mixed (the image's run-time type information; the pinned image listing; a merged header with CrashLogger PDB names).
// Code origin: original for the class, whose layout is that of the merged headers skyrim/ai/GuardActorPackageData_7bbb50.h and _7bbb90.h; the function is stamped as a twin of 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40)
// SPDX-License-Identifier: CC0-1.0
// GuardActorPackageData: EXE_RTTI STANDIN; declared again because the merged headers of the class give the target no type, or one without a constructor or a copy, and none has this function
// PackageTarget: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// ActorPackageData: from the included header
// GuardActorPackageData::SetTarget, a_target, target, unk08, unk0C, unk10, unk14, unk18, unk20, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h"
#include "../../skyrim_shared/extradata/ExtraPackageData_1865e0.h"

// What an actor running a guard package keeps, among it its own copy of a package target.
class GuardActorPackageData : public ActorPackageData
{
public:
    void SetTarget(PackageTarget* a_target);  // compared: 0x7bbf70

    std::uint32_t  unk08;   // 08
    std::uint32_t  unk0C;   // 0C
    std::uint32_t  unk10;   // 10
    float          unk14;   // 14
    std::uint64_t  unk18;   // 18
    std::uint64_t  unk20;   // 20
    PackageTarget* target;  // 28
    bool           unk30;   // 30
};
static_assert(offsetof(GuardActorPackageData, target) == 0x28, "target offset");
static_assert(sizeof(GuardActorPackageData) == 0x38, "the size its deleting destructor frees");
