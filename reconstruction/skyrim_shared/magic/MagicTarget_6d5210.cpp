// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6d5210 MagicTarget::CheckAbsorb
// Adapted bodies: none
#include "MagicTarget_6d5210.h"

bool MagicTarget::CheckAbsorb(Actor* a_actor, MagicItem*, const Effect* a_effect)
{
    void* rng = Function1ea850();
    const std::int32_t roll = static_cast<std::int32_t>(GetRandomNumber(rng, static_cast<std::uint32_t>(-1)) % 100u);
    if (roll < static_cast<std::int32_t>(values.GetActorValue(0x53))) {
        values.ModActorValue(ACTOR_VALUE_MODIFIER::kDamage, static_cast<ActorValue>(0x19), a_effect->GetCost(nullptr));

        if (reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0xA0)->Function6af250() != 0) {
            return true;
        }
        if (reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0xA0)->currentProcess->GetAbsorbTimer() > 0.0f) {
            return true;
        }

        TESForm* form = BGSDefaultObjectManager::GetDefaultObject(0xCC);
        if (!form || form->formType != 0x7D) {
            return true;
        }

        const float duration = g_absorbDuration;
        Function36d190(reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0xA0), form, duration, a_actor, false, true, nullptr, false);
        reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0xA0)->currentProcess->SetAbsorbTimer(duration);
        return true;
    }
    return false;
}
