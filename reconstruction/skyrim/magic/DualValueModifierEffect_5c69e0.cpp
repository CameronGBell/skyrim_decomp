// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c69e0 DualValueModifierEffect::Create5c69e0
// CI hash: 0x5c69e0 ?Create5c69e0@DualValueModifierEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none
#include "DualValueModifierEffect_5c69e0.h"

// Creates the effect on the game heap while the thread's memory context is switched to this kind of effect.
DualValueModifierEffect* DualValueModifierEffect::Create5c69e0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 context(0x5F);
    return new DualValueModifierEffect(a_target, a_spell, a_effect);
}
