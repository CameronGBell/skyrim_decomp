// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling names through the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the comparisons of the explosion location have no unordered checks, which only the fast floating-point recipe gives.
// 0x6d7b90 Actor::AddTarget
// CI hash: 0x6d7b90 ?AddTarget@Actor@@UEAA_NAEAUAddTargetData@MagicTarget@@@Z
// Adapted bodies: none
#include "Actor_6d7b90.h"

// Adds a magic effect to the actor unless it is immune or a ward stops it, then tells the scripts about the hit
// and lets the actor respond to a hostile spell.
bool Actor::AddTarget(AddTargetData& a_targetData)
{
    // the effect itself can change the aggression
    const std::int32_t aggression = GetAggression();

    bool added;
    if (IsImmuneAsGhost(a_targetData.pSpell)) {
        added = false;
    } else if (a_targetData.pCaster && this != a_targetData.pCaster && a_targetData.pEffect->IsHostile() &&
        !a_targetData.pCaster->CheckValidTarget(*this)) {
        added = false;
    } else if (IsStoppedByWard(a_targetData)) {
        added = false;
    } else {
        added = MagicTarget::AddTarget(a_targetData);
    }
    if (added && !a_targetData.pSpell->IsBodyCondition() && a_targetData.pCaster &&
        a_targetData.pCaster->GetObjectReference() != GetObjectReference() && a_targetData.pEffect &&
        !a_targetData.pEffect->baseEffect->HasFlag(EffectSetting::kNoHitEvent)) {
        const TESObjectWEAP* const weapon = a_targetData.pSource && a_targetData.pSource->formType == FormType::Weapon ?
                                                static_cast<const TESObjectWEAP*>(a_targetData.pSource) :
                                                nullptr;

        const ObjectRefHandlePtr target(CreateRefHandle());
        const ObjectRefHandlePtr caster(a_targetData.pCaster->CreateRefHandle());

        const BGSProjectile* const projectile = a_targetData.pEffect->baseEffect->data.projectileBase;
        const FormID               projectileID = projectile ? projectile->formID : 0;
        const FormID               sourceID = weapon ? weapon->formID : a_targetData.pSpell->formID;
        SendHitEvent(target, caster, sourceID, projectileID);

        // An enchanted weapon already gets its response from the blow, unless its arrow hit as part of an explosion.
        if (a_targetData.pSpell->hostileCount > 0 &&
            (a_targetData.pSpell->GetSpellType() != MagicSystem::SpellType::kEnchantment || !a_targetData.pSpell->IsCastOnTouch() ||
                (a_targetData.pSource && a_targetData.pSource->formType == FormType::Ammo && a_targetData.bAreaTarget)) &&
            a_targetData.pSpell->GetSpellType() != MagicSystem::SpellType::kPotion) {
            g_taskQueue3242650->QueueHostileEffect(this, a_targetData.pCaster, a_targetData.pEffect, aggression);
        }
    }
    return added;
}
