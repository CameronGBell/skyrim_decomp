// Source exposure: mixed (sibling sources; community headers; run-time type information, CrashLogger PDB names and names from a sibling symbol map through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body; the part for shouts is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:201
// 0x5bfdd0 ActorMagicCaster::SpellCast
// Adapted bodies: ActorMagicCaster::SpellCast follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// type, cost, resource, archetype, effect, caster: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// first, second, third, shout: GUESS(low)
#include "ActorMagicCaster_5bfdd0.h"

// NOTE: the CrashLogger PDB names this function DialogueMenu::GetMenuParentNode, with the menu as its one parameter. That
// does not fit: the function is slot 09 of the ActorMagicCaster table (run-time type information) and takes a flag, a
// count and a spell.
// Settles what follows when a spell goes off: powers count as used, the caster pays the cost, effects that hide the caster end,
// the player sees the screen effect, a scroll is used up, and the scripts hear of it.
void ActorMagicCaster::SpellCast(bool a_doCast, std::uint32_t a_targetCount, MagicItem* a_spell)
{
    if (actor && a_doCast) {
        if (!a_spell) {
            a_spell = currentSpell;
        }
        if (a_spell) {
            // A power is one spell, a shout that counts as a power has one for each word.
            SpellItem* first = nullptr;
            SpellItem* second = nullptr;
            SpellItem* third = nullptr;

            const MagicSystem::SpellType type = a_spell->GetSpellType();
            if (type == MagicSystem::SpellType::kPower || type == MagicSystem::SpellType::kLesserPower) {
                first = static_cast<SpellItem*>(a_spell);
            } else if (type == MagicSystem::SpellType::kVoicePower && actor->Function6d9340(a_spell)) {
                const TESShout* const shout = actor->GetCurrentShout();
                first = shout->variations[0].spell;
                second = shout->variations[1].spell;
                third = shout->variations[2].spell;
            }
            if (first) {
                actor->AddCastPower(first);
            }
            if (second) {
                actor->AddCastPower(second);
            }
            if (third) {
                actor->AddCastPower(third);
            }

            // An enchantment that works by touch costs nothing when it touched no one.
            if (!a_spell->IsFood() &&
                !(type == MagicSystem::SpellType::kEnchantment && a_spell->GetDelivery() == MagicSystem::Delivery::kTouch && a_targetCount == 0) &&
                MagicUtilities::UsesResourceOnRelease(a_spell, castingSource)) {
                float cost = a_spell->CalculateCost(actor);
                if (GetIsDualCasting()) {
                    cost = MagicFormulas::CalcDualCastCost(actor, cost);
                }
                const ActorValue resource = a_spell->GetCostActorValue(castingSource);
                if (cost > 0.0f) {
                    actor->RestoreActorValue(ACTOR_VALUE_MODIFIER::kDamage, resource, -cost);
                }
            }

            // Being invisible or ethereal ends with a cast, unless this spell is what brings it.
            EffectArchetypes::ArchetypeID archetype = EffectArchetypes::ArchetypeID::kInvisibility;
            if (!a_spell->HasEffect(EffectArchetypes::ArchetypeID::kInvisibility)) {
                archetype = a_spell->HasEffect(EffectArchetypes::ArchetypeID::kEtherealize) ? EffectArchetypes::ArchetypeID::kEtherealize : EffectArchetypes::ArchetypeID::kNone;
            }
            actor->DispelAlteredStates(archetype);

            if (actor == g_actor31df300) {
                const EffectSetting* const effect = a_spell->GetAVEffect();
                if (effect && effect->imageSpaceMod) {
                    TESImageSpaceModifier::ApplyFromMagic(effect->imageSpaceMod, 1.0f, nullptr);
                }
            }
            if (type == MagicSystem::SpellType::kScroll) {
                actor->RemoveCastScroll(a_spell, castingSource);
            }

            const ObjectRefHandlePtr caster(actor->CreateRefHandle());
            TESObjectREFR_Events::SendSpellCast(caster, a_spell->formID);
        }
    }
}
