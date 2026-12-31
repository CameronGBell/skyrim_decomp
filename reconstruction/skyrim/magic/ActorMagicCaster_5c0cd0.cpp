// Source exposure: mixed (the pinned image listing; a Fallout 4 sibling body; community declarations; CrashLogger PDB names; sibling-build symbol names and run-time type information through the included headers; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c0cd0 ActorMagicCaster::Function5c0cd0
// Adapted bodies: ActorMagicCaster::Function5c0cd0 from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:852 ActorMagicCaster::AttachEnchantmentVisuals (CC0-1.0)
#include "ActorMagicCaster_5c0cd0.h"

// Shows the enchantment of the weapon in this caster's hand, once, while the actor can pay for it.
void ActorMagicCaster::Function5c0cd0()
{
    if (!weaponEnchantmentController) {
        MagicItem* spell = actor->selectedSpells[static_cast<std::int32_t>(castingSource)];
        if (spell && spell->GetSpellType() == MagicSystem::SpellType::kEnchantment && spell->GetCastingType() != MagicSystem::CastingType::kConstantEffect) {
            const ActorValue costValue = spell->GetCostActorValue(castingSource);
            if (costValue == ActorValue::kNone || actor->GetActorValue(costValue) >= spell->CalculateCost(actor)) {
                weaponEnchantmentController = new WeaponEnchantmentController(this, actor, spell);
                const EffectSetting* effect = spell->GetAVEffect();
                if (GetEnchantmentShader(effect) && (GetEnchantmentShader(effect)->flagsHigh & TESEffectShader::kUseBloodGeometry) != 0) {
                    const BSTSmartPointer<BipedAnim>& biped = actor->GetBiped1(actor == g_actor31df300 && !actor->Is3rdPersonVisible());
                    NiAVObject* node = castingSource == MagicSystem::CastingSource::kRightHand ? actor->GetCurrentProcess()->GetBowDrawNode(biped)
                                                                                               : actor->GetCurrentProcess()->GetTorchNode(biped);
                    BSShaderUtil::EnableBloodDecalGeometry(node, true);
                    static_cast<BSFadeNode*>(node)->Function15153e0(0.0f);
                }
                weaponEnchantmentController->Function5db1a0(nullptr);
            }
        }
    }
}
