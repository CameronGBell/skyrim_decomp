// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and the community address database; declarations of skyrim/magic/ValueModifierEffect_5e6dd0.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x5c92f0 LightEffect::Allocate (reconstruction/skyrim/magic/LightEffect_5c92b0.cpp); checked against the pinned image listing.
// 0x5c5620 DarknessEffect::Allocate
// CI hash: 0x5c5620 ?Allocate@DarknessEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Labels: in the header of this unit.
// Adapted bodies: DarknessEffect::Allocate, from 0x5c92f0 LightEffect::Allocate (reconstruction/skyrim/magic/LightEffect_5c92b0.cpp)
#include "DarknessEffect_5c5620.h"

// 0x5c5620
// Creates the effect while the thread's allocation context is 0x5F.
DarknessEffect* DarknessEffect::Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    return new DarknessEffect(a_target, a_spell, a_effect);
}
