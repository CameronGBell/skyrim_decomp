// Source exposure: mixed (names and the body shape from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; RTTI names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ActiveEffect::RefreshConditionState.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5bb470 ActiveEffect::RefreshConditionState
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_e_f2.cpp:838
// Adapted bodies: ActiveEffect::RefreshConditionState, from ActiveEffect::EvaluateConditions of the sibling file above, CC0-1.0
#include "ActiveEffect_5bb470.h"

#include <cmath>

namespace
{
    // Looks for the displacing spell among the effects of a target.
    struct FindAppropriateDisplaceEffect : public MagicTarget::ForEachActiveEffectVisitor
    {
        // Starts the search as not found.
        FindAppropriateDisplaceEffect(MagicItem* a_displacementSpell, MagicItem* a_spell) :
            displacementSpell(a_displacementSpell), spell(a_spell), found(false)
        {}

        BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // external: 0x5be910

        MagicItem* displacementSpell;  // 08
        MagicItem* spell;              // 10
        bool found;                    // 18
    };
}

// Whether another effect on the target takes the place of this one.
inline bool ActiveEffect::CheckDisplacementSpellOnTarget()
{
    if (!target) {
        return false;
    }
    FindAppropriateDisplaceEffect visitor(displacementSpell, spell);
    target->VisitEffects(visitor);
    return visitor.found;
}

// Looks at the effect's conditions again and records whether they hold.
void ActiveEffect::RefreshConditionState(float a_delta, bool a_forceUpdate)
{
    if (conditionStatus == kNotAvailable) {
        return;
    }

    if ((!GetFlag(kHasConditionsBit) && !displacementSpell) || !target || !target->GetTargetStatsObject()) {
        conditionStatus = kNotAvailable;
        return;
    }

    // Unless forced, the conditions are looked at only when the effect's age passes into a new step.
    static const float checkConditionsRate = std::fabs(g_activeEffectConditionUpdateInterval.data.f) > 0.0001f
                                                 ? 1.0f / g_activeEffectConditionUpdateInterval.data.f
                                                 : 1.0f;
    if (!a_forceUpdate && std::floor(elapsedSeconds * checkConditionsRate) ==
                              std::floor((elapsedSeconds + a_delta) * checkConditionsRate)) {
        return;
    }

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> casterPointer(GetCasterHandle());
    MagicTarget* const magicTarget = target;
    const Effect* const effectItem = effect;
    ConditionStatus status = kFalse;
    if (effectItem->conditions.IsTrue(magicTarget->GetTargetStatsObject(), casterPointer.get()) &&
        !CheckDisplacementSpellOnTarget()) {
        status = kTrue;
    }
    conditionStatus = status;
}
