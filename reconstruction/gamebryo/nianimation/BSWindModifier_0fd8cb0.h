// Source exposure: mixed (sibling names; community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier, IsEqual, a_object, strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/niparticle/NiPSysModifier.h
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/niparticle/NiPSysModifier.h
// BSWindModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the compared function uses are declared
// BSWindModifier::IsEqual: SYMBOLS(tesv-2013-map)
#pragma once

#include "../niparticle/NiPSysModifier.h"

class BSWindModifier : public NiPSysModifier
{
public:
    bool IsEqual(NiObject* a_object) override;

    float strength;  // 30
};
static_assert(sizeof(BSWindModifier) == 0x38, "BSWindModifier size");
