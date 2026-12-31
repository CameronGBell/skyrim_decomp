// Source exposure: mixed (community declarations and CrashLogger PDB names, labelled in the header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e6ea0 ValueModifierEffect::Create5e6ea0
// CI hash: 0x5e6ea0 ?Create5e6ea0@ValueModifierEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: the constructor in the header, after the merged unit of 0x5e6dd0 (reconstruction/skyrim/magic/ValueModifierEffect_5e6dd0.cpp); the image builds it into this function
#include "ValueModifierEffect_5e6ea0.h"

// Creates the effect on the game heap while the thread's memory context is switched to this kind of effect.
ValueModifierEffect* ValueModifierEffect::Create5e6ea0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 context(0x5F);
    return new ValueModifierEffect(a_target, a_spell, a_effect);
}
