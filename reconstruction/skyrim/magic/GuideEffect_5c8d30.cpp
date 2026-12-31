// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c8d30 GuideEffect::Create5c8d30
// CI hash: 0x5c8d30 ?Create5c8d30@GuideEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none
#include "GuideEffect_5c8d30.h"

// Creates the effect on the game heap while the thread's memory context is switched to this kind of effect.
GuideEffect* GuideEffect::Create5c8d30(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    ScopedCtx_147420 context(0x5F);
    return new GuideEffect(a_target, a_spell, a_effect);
}
