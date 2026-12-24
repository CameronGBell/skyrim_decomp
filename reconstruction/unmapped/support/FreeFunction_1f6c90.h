// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through BSFixedString.h).
// Code origin: twin of 0x1f6b50 (reconstruction/unmapped/support/FreeFunction_1f6b50): source copied, technique class and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHavokGeometryAttach_1f6c90: EXE_RTTI STANDIN; the class BGSHavokGeometryAttach, with the base and the slots that the run-time type information gives it
// Function1f6c90, Text_17fca88, input: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAttachTechniques::BSAttachTechnique, TechniqueSlot01, Func2: from skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h, labelled there
#pragma once

#include "FreeFunction_1f6b50.h"

// The BGSHavokGeometryAttach technique. BGSHavokGeometryAttach_1f6c30.h declares the class without its base and its virtual functions.
class BGSHavokGeometryAttach_1f6c90 : public BSAttachTechniques::BSAttachTechnique
{
public:
    bool TechniqueSlot01(BSAttachTechniques::AttachTechniqueInput& input) override;  // 01
    bool Func2(BSAttachTechniques::AttachTechniqueInput& input) override;            // 02
};
static_assert(sizeof(BGSHavokGeometryAttach_1f6c90) == 0x8, "BGSHavokGeometryAttach size");

extern const char Text_17fca88[];  // the name the technique is registered under

bool Function1f6c90();  // compared: 0x1f6c90
