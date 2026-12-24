// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations; names from the 2013 linker map through BSTScatterTableBase_9bb380.h).
// Code origin: twin of 0x1f6b50 (reconstruction/unmapped/support/FreeFunction_1f6b50): source copied, technique class and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f7180 Function1f7180
// CI hash: 0x1f7180 ?Function1f7180@@YA_NXZ
// Adapted bodies: the body of 0x1f6b50, names replaced
#include "FreeFunction_1f7180.h"

// Registers the BGSMultiTechniqueAttach technique under its name; returns false if a technique already has that name.
bool Function1f7180()
{
    static BGSMultiTechniqueAttach_1f7180 technique;
    static BSFixedString name(Text_17fcb88);
    return BSAttachTechniques::RegisterTechnique(name, &technique);
}
