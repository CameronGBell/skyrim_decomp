// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d4670 StartSpellHelpers::SpellEffectGatherFunctor::Visit
// CI hash: 0x5d4670 ?Visit@SpellEffectGatherFunctor@StartSpellHelpers@@UEAAIPEAVActiveEffect@@@Z
// Adapted bodies: none
#include "StartSpellHelpers_5d4670.h"

// Adds the effect when it comes from the spell and the flag is clear; always goes on.
std::uint32_t StartSpellHelpers::SpellEffectGatherFunctor::Visit(ActiveEffect* a_effect)
{
    if (a_effect && a_effect->spell == spell && !TestBit(a_effect->flags, ActiveEffect::kSkipBit)) {
        effects.Push(a_effect);
    }
    return 1;
}
