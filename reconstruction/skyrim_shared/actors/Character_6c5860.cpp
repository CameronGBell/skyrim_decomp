// Source exposure: mixed (the pinned image listing; community declarations; names in merged units of this repository; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c5860 Character::Function6c5860
// Adapted bodies: none
// value, permanent, delta, current, base, maximum, damaged, restored: GUESS(low); local names
#include "Character_6c5860.h"

// Throws away the actor values that are worked out again on update, then brings the damaged flags of
// health, magicka and stamina up to date.
void Character::Function6c5860()
{
    for (std::int32_t value = 0; value < static_cast<std::int32_t>(ActorValue::kTotal); ++value) {
        if (g_actorValueList219dec8->actorValues[value]->IsResetOnUpdate()) {
            if (currentProcess != nullptr && currentProcess->cachedValues != nullptr) {
                currentProcess->cachedValues->InvalidateActorValue(value);
                currentProcess->cachedValues->InvalidateMaxActorValue(value);
            }
            avStorage.Function6e3120(static_cast<ActorValue>(value));
        }
    }
    // Health: flagged as damaged while short of its maximum, the flag cleared once it is back.
    {
        const float permanent = GetPermanentActorValue(ActorValue::kHealth);
        const float delta = GetActorValue(ActorValue::kHealth) - permanent;
        if (currentProcess) {
            const float current = delta + permanent;
            const float base = GetBaseActorValue(ActorValue::kHealth);
            const float maximum = GetModifierValue(ACTOR_VALUE_MODIFIER::kPermanent, ActorValue::kHealth) + base + GetModifierValue(ACTOR_VALUE_MODIFIER::kTemporary, ActorValue::kHealth);
            const bool  damaged = delta < 0.0f && current < maximum;
            const bool  restored = delta > 0.0f && current >= maximum;
            if (damaged) {
                if (currentProcess != nullptr && currentProcess->cachedValues != nullptr) {
                    currentProcess->cachedValues->flags |= CachedValues::kHealthDamaged;
                }
                if (this == g_actor31df300 && maximum > 0.0f) {
                    g_player3230778->Function75c140(static_cast<std::int32_t>(ActorValue::kHealth), current / maximum);
                }
            } else if (restored && currentProcess && currentProcess->cachedValues) {
                currentProcess->cachedValues->flags &= ~CachedValues::kHealthDamaged;
            }
        }
    }
    // Magicka, the same way.
    {
        const float permanent = GetPermanentActorValue(ActorValue::kMagicka);
        const float delta = GetActorValue(ActorValue::kMagicka) - permanent;
        if (currentProcess) {
            const float current = delta + permanent;
            const float base = GetBaseActorValue(ActorValue::kMagicka);
            const float maximum = GetModifierValue(ACTOR_VALUE_MODIFIER::kPermanent, ActorValue::kMagicka) + base + GetModifierValue(ACTOR_VALUE_MODIFIER::kTemporary, ActorValue::kMagicka);
            const bool  damaged = delta < 0.0f && current < maximum;
            const bool  restored = delta > 0.0f && current >= maximum;
            if (damaged) {
                if (currentProcess != nullptr && currentProcess->cachedValues != nullptr) {
                    currentProcess->cachedValues->flags |= CachedValues::kMagickaPointsDamaged;
                }
                if (this == g_actor31df300 && maximum > 0.0f) {
                    g_player3230778->Function75c140(static_cast<std::int32_t>(ActorValue::kMagicka), current / maximum);
                }
            } else if (restored && currentProcess && currentProcess->cachedValues) {
                currentProcess->cachedValues->flags &= ~CachedValues::kMagickaPointsDamaged;
            }
        }
    }
    // Stamina, the same way.
    {
        const float permanent = GetPermanentActorValue(ActorValue::kStamina);
        const float delta = GetActorValue(ActorValue::kStamina) - permanent;
        if (currentProcess) {
            const float current = delta + permanent;
            const float base = GetBaseActorValue(ActorValue::kStamina);
            const float maximum = GetModifierValue(ACTOR_VALUE_MODIFIER::kPermanent, ActorValue::kStamina) + base + GetModifierValue(ACTOR_VALUE_MODIFIER::kTemporary, ActorValue::kStamina);
            const bool  damaged = delta < 0.0f && current < maximum;
            const bool  restored = delta > 0.0f && current >= maximum;
            if (damaged) {
                if (currentProcess != nullptr && currentProcess->cachedValues != nullptr) {
                    currentProcess->cachedValues->flags |= CachedValues::kStaminaDamaged;
                }
                if (this == g_actor31df300 && maximum > 0.0f) {
                    g_player3230778->Function75c140(static_cast<std::int32_t>(ActorValue::kStamina), current / maximum);
                }
            } else if (restored && currentProcess && currentProcess->cachedValues) {
                currentProcess->cachedValues->flags &= ~CachedValues::kStaminaDamaged;
            }
        }
    }
}
