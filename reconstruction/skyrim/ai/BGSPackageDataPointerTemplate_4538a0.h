// Source exposure: mixed (community declarations of the included merged headers; the executable's run-time type information; the pinned image listing; CrashLogger PDB names through BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.h).
// Code origin: adapted from the merged sibling 0x44f710; the class, the bases and the callee are the ones of this address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPackageDataAIWorldLocationHandle, IAITarget, kPackageDataRef2TypeName: EXE_RTTI STANDIN; only what this function needs is declared
// IAIWorldLocationHandle: declared and labelled in the included merged BGSPackageDataRefOLD_44dba0.h
// BGSPackageDataPointerTemplate_4538a0: STANDIN EXE_RTTI; BGSPackageDataPointerTemplate<IAITarget, PackageTarget, kPackageDataRef2TypeName> in the image, whose merged declaration has no IsNotEqual to define
#pragma once

#include "BGSPackageDataRefOLD_44dba0.h"
#include "BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f710.h"

extern const BSFixedString kPackageDataRef2TypeName;

// Two merged headers have an IPackageDataAIWorldLocationHandle without its bases. The others that have it, and all
// that have IAITarget, define IPackageData as well and cannot stand next to the merged 0x44f710 header, which has
// the comparisons used here. Both classes keep their real names because the casts in the .cpp compare them.
class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
};

class BGSPackageDataPointerTemplate_4538a0
    : public BGSPackageDataPointerTemplate<IAITarget, PackageTarget, kPackageDataRef2TypeName>
{
public:
    bool IsNotEqual(const IPackageData* a_other) const override;  // compared: 0x4538a0
};
static_assert(sizeof(BGSPackageDataPointerTemplate_4538a0) == 0x20, "BGSPackageDataPointerTemplate_4538a0 size");
