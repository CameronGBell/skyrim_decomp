// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c34b0 BoundItemEffect::Create5c34b0
// CI hash: 0x5c34b0 ?Create5c34b0@BoundItemEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none
#include "BoundItemEffect_5c34b0.h"

// Creates the effect on the game heap while the thread's memory context is switched to this kind of effect.
BoundItemEffect* BoundItemEffect::Create5c34b0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 context(0x5F);
    return new BoundItemEffect(a_target, a_spell, a_effect);
}
