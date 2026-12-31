// Source exposure: mixed (the pinned image listing; the pinned image's run-time type information and setting names; community declarations; names in merged units of this repository; CrashLogger PDB names; the Fallout 4 sibling decompilation only as a resemblance the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69f4e0 Character::Function69f4e0
// Adapted bodies: none known. The origin check reports BSTSmartPointer's copy constructor, destructor and assignment as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185, src/f4global/f4g_142796430.cpp:121 and src/f4staging/f4blk_141d60000_7_f4.cpp:459 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// leftHand, process, weapon, biped, strings, shieldNode, node, object, least, effect, amount, firstPersonEffect: GUESS(low); local names
#include "Character_69f4e0.h"

// Leaves a random amount of blood on the weapon this character hit the target with, on the first-person
// weapon too when this is the player, unless gore is off, the target's race shows none, or the hit was a bash.
void Character::Function69f4e0(float a_damage, const HitData& a_hit, Actor* a_target)
{
    if (g_disableAllGoreSetting20b6a10.data.b) {
        return;
    }
    const bool       leftHand = a_hit.IsLeftHandWeapon();
    AIProcess* const process = currentProcess;
    if (!a_target || !a_target->race || a_target->race->HidesWeaponBlood() || !process) {
        return;
    }
    if (process->Function7216e0() || a_hit.IsBashHit()) {
        return;
    }
    TESObjectWEAP* const weapon = GetWeaponInHand(leftHand);
    if (!weapon || weapon->IsRangedOrStaff()) {
        return;
    }
    BSTSmartPointer<BipedAnim> biped(this == g_actor31df300 ? g_player3230778->GetBiped1(false) : GetBiped2());
    FixedStrings* const        strings = FixedStrings::GetSingleton();
    const bool                 shieldNode = Function288950(static_cast<std::int32_t>(weapon->weaponData.animationType), leftHand)->value == strings->shield.value;
    NiNode*                    node = shieldNode ? process->Function7214c0(biped) : process->GetBowDrawNode(biped);
    if (!node || !node->children._freeIdx) {
        return;
    }
    NiAVObject* const object = node->children._data[0];
    if (!object) {
        return;
    }
    const float least = g_minBloodDamageSetting20b6938.data.f > kLeastBloodDamage ? g_minBloodDamageSetting20b6938.data.f : kLeastBloodDamage;
    if (a_damage > least) {
        BSTempEffectWeaponBlood* const effect = BSTempEffectWeaponBlood::Function4b5b30(object);
        const float                    amount = Function1d6e40(kMinWeaponBlood, kMaxWeaponBlood);
        effect->Function4b5fb0(amount);
        if (this == g_actor31df300) {
            biped = g_player3230778->GetBiped1(true);
            node = shieldNode ? process->Function7214c0(biped) : process->GetBowDrawNode(biped);
            if (node && node->children._freeIdx && node->children._data[0]) {
                BSTempEffectWeaponBlood* const firstPersonEffect = BSTempEffectWeaponBlood::Function4b5b30(node->children._data[0]);
                firstPersonEffect->Function4b5fb0(amount);
            }
        }
    }
}
