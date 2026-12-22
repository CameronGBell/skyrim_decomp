// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5c4030 CloakEffect::CloakEffect
// CI hash: 0x5c4030 ??0CloakEffect@@QEAA@PEAVActor@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none.
#include "CloakEffect_5c4030.h"

// Passes the arguments to the base and clears the time of the next check.
CloakEffect::CloakEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect) :
    ActiveEffect(a_caster, a_spell, a_effect),
    nextTargetCheck(0)
{
}
