// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and the community address database; declarations of skyrim/magic/ValueModifierEffect_5e6dd0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x5c92f0 LightEffect::Allocate (reconstruction/skyrim/magic/LightEffect_5c92b0.cpp); checked against the pinned image listing.
// 0x5d8b60 NightEyeEffect::Allocate
// CI hash: 0x5d8b60 ?Allocate@NightEyeEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Labels: in the header of this unit.
// Adapted bodies: NightEyeEffect::Allocate, from 0x5c92f0 LightEffect::Allocate (reconstruction/skyrim/magic/LightEffect_5c92b0.cpp)
#include "NightEyeEffect_5d8b60.h"

// 0x5d8b60
// Creates the effect while the thread's allocation context is 0x5F.
NightEyeEffect* NightEyeEffect::Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    return new NightEyeEffect(a_target, a_spell, a_effect);
}
