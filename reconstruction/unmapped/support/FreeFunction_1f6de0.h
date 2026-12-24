// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through BSFixedString.h).
// Code origin: twin of 0x1f6b50 (reconstruction/unmapped/support/FreeFunction_1f6b50): source copied, technique class and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNamedNodeAttach_1f6de0: EXE_RTTI STANDIN; the class BGSNamedNodeAttach, with the base and the slots that the run-time type information gives it
// Function1f6de0, Text_17fcb08, input: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAttachTechniques::BSAttachTechnique, TechniqueSlot01, Func2: from skyrim_shared/forms/BGSParticleArrayAttach_1f6930.h, labelled there
#pragma once

#include "FreeFunction_1f6b50.h"

// The BGSNamedNodeAttach technique. BGSNamedNodeAttach_1f6d80.h declares the class without its base and its virtual functions.
class BGSNamedNodeAttach_1f6de0 : public BSAttachTechniques::BSAttachTechnique
{
public:
    bool TechniqueSlot01(BSAttachTechniques::AttachTechniqueInput& input) override;  // 01
    bool Func2(BSAttachTechniques::AttachTechniqueInput& input) override;            // 02
};
static_assert(sizeof(BGSNamedNodeAttach_1f6de0) == 0x8, "BGSNamedNodeAttach size");

extern const char Text_17fcb08[];  // the name the technique is registered under

bool Function1f6de0();  // compared: 0x1f6de0
