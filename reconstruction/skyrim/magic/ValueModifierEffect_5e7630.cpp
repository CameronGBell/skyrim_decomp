// Source exposure: mixed (community declarations; names and one body from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x5e7630 ValueModifierEffect::ModifyActorValue
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c8b180.cpp:113
// Adapted bodies: ValueModifierEffect::ModifyActorValue, from the sibling file above, CC0-1.0
// before, after, alive, killed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsPrimaryValue, isOwnValue, casterActor: GUESS(low)
// The CrashLogger name of this address, ActorValueMeter::RegisterHUDComponent, belongs to another function: the image has 0x5e7630 in slot 20 of the tables of ValueModifierEffect and its derived classes.
#include "ValueModifierEffect_5e7630.h"

// Health, magicka or stamina.
inline bool IsPrimaryValue(ActorValue a_value)
{
    return a_value >= ActorValue::kHealth && a_value <= ActorValue::kStamina;
}

// Changes an actor value of the target by the given amount; without a value it is the one of the effect. A lasting
// effect on the player changes the permanent modifier, any other one the temporary modifier or the damage. A hostile
// effect is put down to its caster, who is told when the blow kills.
void ValueModifierEffect::ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue)
{
    if (!a_actor) {
        return;
    }

    if (a_actorValue == ActorValue::kNone) {
        a_actorValue = actorValue;
    }
    const bool isOwnValue = a_actorValue == actorValue;
    const float before = isOwnValue ? a_actor->GetActorValue(a_actorValue) : 0.0f;

    if (a_actor == g_actor31df300 && GetBaseObject()->Recovers() && !GetFlag(kHasConditionsBit) &&
        (spell->GetSpellType() == MagicSystem::SpellType::kAbility ||
         (spell->GetSpellType() == MagicSystem::SpellType::kEnchantment &&
          spell->GetCastingType() == MagicSystem::CastingType::kConstantEffect) ||
         (spell->GetSpellType() == MagicSystem::SpellType::kPotion && !spell->IsPoison() && IsPrimaryValue(a_actorValue)))) {
        // The end of such an effect does not kill: what health would lack is given back first.
        // NOTE: original quirk: for another value than the effect's own, "before" is zero here, so the whole loss is given back
        if (a_actorValue == ActorValue::kHealth && a_value < 0.0f) {
            const float after = before + a_value;
            if (after <= 0.0f) {
                a_actor->RestoreActorValue(a_actorValue, 1.0f - after);
            }
        }
        a_actor->RestoreActorValue(ACTOR_VALUE_MODIFIER::kPermanent, a_actorValue, a_value);
    } else {
        ActorRefPtr casterActor(GetCasterHandle());
        if (!effect->IsHostile()) {
            // The class of the handle's pointer hides the assignment of its base.
            casterActor.NiPointer<Actor>::operator=(nullptr);
        }

        if (GetBaseObject()->Recovers()) {
            a_actor->ModActorValue(ACTOR_VALUE_MODIFIER::kTemporary, a_actorValue, a_value, casterActor.get());
        } else if (a_actorValue == ActorValue::kHealth && a_value < 0.0f) {
            const bool alive = !a_actor->IsDead(false) && a_actor->GetKillerHandle() == ActorHandle();
            const bool killed = a_actor->DamageHealth(-a_value, casterActor.get(), false) || !(a_actor->GetKillerHandle() == ActorHandle());
            if (source && alive && killed && casterActor && casterActor->currentProcess) {
                if (casterActor->currentProcess->GetEquippedForm(castingSource) == source) {
                    casterActor->Function6d9c70(a_actor, source, spell, castingSource);
                }
            }
        } else {
            a_actor->ModActorValue(ACTOR_VALUE_MODIFIER::kDamage, a_actorValue, a_value, casterActor.get());
        }
    }

    if (isOwnValue) {
        value = a_actor->GetActorValue(a_actorValue) - before;
    }
}
