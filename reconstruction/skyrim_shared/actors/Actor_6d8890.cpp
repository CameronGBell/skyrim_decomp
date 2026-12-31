// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Actor::UpdateCommandedActor and the inline helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d8890 Actor::UpdateCommandedActor
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_4_f4.cpp:9
// Adapted bodies: Actor::UpdateCommandedActor, GetActorSmartPointer, ActiveEffect::GetCaster and ActiveEffect::IsSkillUseAwarded, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// commandedHandle, commanded, commanderPackage, myPackage, caster, data: GUESS(low); names chosen here
#include "Actor_6d8890.h"

// Keeps a commanded actor bound to its commander, gives it a defending package while it has none of its own,
// and credits the caster of the commanding effect with the skill use once the actor fights.
void Actor::UpdateCommandedActor(Actor* a_commander, ActiveEffect* a_activeEffect)
{
    if (currentProcess && GetProcessLevel() <= 1) {
        if (IsCommandedByOtherThan(a_commander)) {
            InitCommandedActor(a_commander, a_activeEffect);
        }

        if (!IsInCombat()) {
            TESPackage* commanderPackage = nullptr;
            if (a_commander && a_commander != g_actor31df300 && a_commander->currentProcess) {
                commanderPackage = a_commander->currentProcess->GetPackageThatIsRunning();
            }

            TESPackage* myPackage = currentProcess->GetPackageThatIsRunning();
            if ((!commanderPackage || a_commander->IsInCombat()) && (!myPackage || !IsFollowing(a_commander))) {
                InitiateSummonCreatureDefendPackage(a_commander);
            }
        }
    }

    if (a_activeEffect && !a_activeEffect->IsSkillUseAwarded() && IsInCombat()) {
        ActorRefPtr caster = GetActorSmartPointer(a_activeEffect->GetCaster());

        if (caster && a_activeEffect->spell) {
            MagicItem::SkillUsageData data;
            data.effect = a_activeEffect->effect;
            data.skill = ActorValue::kNone;
            data.magnitude = 0.0f;
            data.custom = false;
            if (a_activeEffect->spell->GetSkillUsageData(data) && data.custom) {
                caster->UseSkill(data.skill, data.magnitude, a_activeEffect->spell, 0);
            }
        }

        a_activeEffect->flags |= ActiveEffect::kSkillUseAwarded;
    }
}
