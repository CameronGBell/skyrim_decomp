// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; declarations/BaseFormComponent.h; the merged unit unmapped/support/TESObjectARMO_27e780.cpp).
// Code origin: original, from the pinned image listing; class layouts from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x28b110 TESObjectWEAP::InitItemImpl
// CI hash: 0x28b110 ?InitItemImpl@TESObjectWEAP@@UEAAXXZ
// Adapted bodies: none; written from the pinned image listing and compared afterwards with the merged TESObjectARMO_27e780 (unmapped/support), which treats the template of an armor the same way.
#include "TESObjectWEAP_28b110.h"

// 0x28b110 TESObjectWEAP::InitItemImpl
// Resolves the form ids of the record; a weapon made from a template takes the template's components.
void TESObjectWEAP::InitItemImpl()
{
    if (HasInitializedFlag()) {
        return;
    }
    InitEnchantableForm(this, this);

    // The template is linked first and has to be initialized before anything is taken from it.
    LinkTemplate();
    if (templateWeapon) {
        if (!templateWeapon->HasInitializedFlag()) {
            templateWeapon->InitItemImpl();
        }
        CopyTemplateComponents();
    } else {
        InitDestructibleForm(this, this);
        TESModelTextureSwap::Function1ed110(this);
        BGSPickupPutdownSounds::Function1db770(this);
        BGSEquipType::ResolveEquipSlot1d7240(this);
        BGSBlockBashData::Function1d2270(this);
        BGSKeywordForm::Function1d89d0(this);
        ResolveEffectShader();
        ResolveFormPointer(criticalData.effect);
        ResolveSound(attackSound);
        ResolveSound(attackSound2D);
        ResolveSound(attackLoopSound);
        ResolveSound(attackFailSound);
        ResolveSound(idleSound);
        ResolveSound(equipSound);
        ResolveSound(unequipSound);
        ResolveFormPointer(impactDataSet);
        ResolveFormPointer(firstPersonModelObject);
        if (weaponData.speed <= 0.0f) {
            weaponData.speed = 1.0f;
        }
        if (weaponData.animationAttackMult <= 0.0f) {
            weaponData.animationAttackMult = 1.0f;
        }
        if (weaponData.reach <= 0.0f) {
            weaponData.reach = 1.0f;
        }
        if (gWeaponFlagSetting) {
            weaponData.flags2 |= 2;
        }
    }
    SetInitialized(this, true);
}
