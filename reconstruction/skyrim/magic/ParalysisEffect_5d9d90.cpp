// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// 0x5d9d90 ParalysisEffect::ShouldApply
// CI hash: 0x5d9d90 ?ShouldApply@ParalysisEffect@@SA_NAEAUCheckTargetArgs@ActiveEffectFactory@@@Z
// Adapted bodies: none
#include "ParalysisEffect_5d9d90.h"

// True for a target whose owner actor fails Function6cc970, is not dying and, if in ragdoll state,
// is paralyzed.
inline bool CanParalyze(MagicTarget* a_target)
{
    if (a_target) {
        Actor* const actor = a_target->GetOwnerActor();
        if (actor && !static_cast<Character*>(actor)->Function6cc970() &&
            actor->actorState1.lifeState != ACTOR_LIFE_STATE::kDying &&
            (!actor->IsInRagdollState() || actor->IsParalyzed())) {
            return true;
        }
    }
    return false;
}

// Applies when the value-modifier check passes and the target can be paralyzed.
bool ParalysisEffect::ShouldApply(ActiveEffectFactory::CheckTargetArgs& a_args)
{
    bool applies = ValueModifierEffect::CheckTarget(a_args);
    if (applies) {
        applies = CanParalyze(a_args.target);
    }
    return applies;
}
