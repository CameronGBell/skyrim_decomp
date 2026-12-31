// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the included generated/crashlogger_pdb/types/ActorValue.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e6dd0 ValueModifierEffect::ValueModifierEffect
// CI hash: 0x5e6dd0 ??0ValueModifierEffect@@QEAA@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none
#include "ValueModifierEffect_5e6dd0.h"

// Constructor: seeds the base effect, copies the effect's actor value, folds an
// out-of-range actor value to Health and raises the magnitude when the effect
// carries the power-affects-magnitude flag.
ValueModifierEffect::ValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
    : ActiveEffect(a_target, a_spell, a_effect)
    , value(0.0f)
{
    actorValue = a_effect->baseEffect->actorValue;
    if (static_cast<std::int32_t>(actorValue) < 0)
    {
        actorValue = ActorValue::ActorValueIndices_Health;
    }
    if (actorValue > ActorValue::ActorValueIndices_Total)
    {
        actorValue = ActorValue::ActorValueIndices_Health;
    }
    const bool powerAffectsMagnitude = ((a_effect->baseEffect->flags >> 10) & 1) != 0;
    if (powerAffectsMagnitude)
    {
        magnitude = 1.0f;
    }
}
