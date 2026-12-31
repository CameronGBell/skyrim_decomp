// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d45e0 ResetElapsedTimeMatchingEffects::Accept
// CI hash: 0x5d45e0 ?Accept@ResetElapsedTimeMatchingEffects@@UEAAHPEAVActiveEffect@@@Z
// Adapted bodies: none.
#include "ResetElapsedTimeMatchingEffects_5d45e0.h"

// Runs Function5bb120 on every live effect of the same spell, caster and magic effect, and notes that there was one.
std::int32_t ResetElapsedTimeMatchingEffects::Accept(ActiveEffect* a_effect)
{
    if (!a_effect->IsDispelled() && a_effect->spell == spell &&
        (!a_effect->GetAllowMultipleCastingSourceStacking() || (castingSource == a_effect->castingSource && source == a_effect->source)) &&
        (!caster || a_effect->IsCaster(caster)) && !effect->NotEqual(*a_effect->effect)) {
        a_effect->Function5bb120();
        found = true;
    }
    return 1;
}
