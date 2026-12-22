// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d9e40 PeakValueModifierEffect::PeakValueModifierEffect
// CI hash: 0x5d9e40 ??0PeakValueModifierEffect@@QEAA@PEAVActor@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none.
#include "PeakValueModifierEffect_5d9e40.h"

// Starts with an empty member after the base.
PeakValueModifierEffect::PeakValueModifierEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect) :
    ValueModifierEffect(a_caster, a_spell, a_effect),
    unk98(0)
{
}
