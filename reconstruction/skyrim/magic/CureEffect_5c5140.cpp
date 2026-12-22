// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5c5140 CureEffect::CureEffect
// CI hash: 0x5c5140 ??0CureEffect@@QEAA@PEAVActor@@PEAVMagicItem@@PEAVEffect@@H@Z
// 0x5c5180 CureEffect::CureEffect
// CI hash: 0x5c5180 ??0CureEffect@@QEAA@PEAVActor@@PEAVMagicItem@@PEAVEffect@@I@Z
// Adapted bodies: none.
#include "CureEffect_5c5140.h"

// Sets the first of the two members.
CureEffect::CureEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect, std::int32_t a_unk90) :
    ActiveEffect(a_caster, a_spell, a_effect),
    unk90(a_unk90),
    unk94(-1)
{
}

// Sets the second of the two members.
CureEffect::CureEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect, std::uint32_t a_unk94) :
    ActiveEffect(a_caster, a_spell, a_effect),
    unk90(0),
    unk94(static_cast<std::int32_t>(a_unk94))
{
}
