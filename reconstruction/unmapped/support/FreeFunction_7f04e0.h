// Source exposure: mixed (the pinned image listing with community, symbol, sibling and CrashLogger names via project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitData, BGSAttackData, VATSCommand, Actor, TESObjectREFR, ReferencePointer6ecc80: from HitData_7ef7d0.h and AIProcess_6ecc80.h, labelled there
// EstimateDamage, AttackPreview, PreviewProcess, PreviewPlayer, Populate, WeaponEntry, CurrentWeapon, type, target, g_previewPlayer, Release, references, kTypeFlag, kCommandFlag: GUESS(low) STANDIN
// Adapted bodies: HitData::HitData follows HitData::Reset in skyrim/ai/combat/HitData_7ef7d0.h (MIT).
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../../skyrim/ai/combat/HitData_7ef7d0.h"
#include "../../skyrim/ai/AIProcess_6ecc80.h"

// Clear the hit before resolving the command and target.
inline HitData::HitData()
{
    skill = -1;
    damageLimb = -1;
    totalDamage = 0.0f;
    physicalDamage = 0.0f;
    targetedLimbDamage = 0.0f;
    percentBlocked = 0.0f;
    resistedPhysicalDamage = 0.0f;
    resistedTypedDamage = 0.0f;
    stagger = 0.0f;
    hitPosition = g_zeroPoint331c458;
    hitDirection = g_zeroPoint331c458;
    weapon = nullptr;
    sneakAttackBonus = 1.0f;
    criticalEffect = nullptr;
    attackDataSpell = nullptr;
    VATSCommand = nullptr;
    bonusHealthDamageMult = 1.0f;
    pushBack = 0.0f;
    flags = 0;
    reflectedDamage = 0.0f;
    criticalDamageMult = 0.0f;
    equipIndex = 0;
}

class BGSAttackData
{
public:
    virtual ~BGSAttackData();
    virtual void Release();
    long references;
};

class VATSCommand
{
public:

    unsigned type;
    std::uint8_t unk04[8];
    BSPointerHandle<TESObjectREFR> target;
};

struct WeaponEntry;

struct PreviewProcess
{
    WeaponEntry* CurrentWeapon(bool left);
};

struct PreviewPlayer
{
    std::uint8_t unk00[0xF8];
    PreviewProcess* process;
};

extern PreviewPlayer* g_previewPlayer;

class AttackPreview : public HitData
{
public:
    ~AttackPreview()
    {
        BGSAttackData* attack = attackData;
        // Release the attack only on dropping the final shared reference.
        if (attack && _InterlockedExchangeAdd(&attack->references, -1) == 1) {
            attack->Release();
        }
    }

    void Populate(PreviewPlayer* player, Actor* targetActor, WeaponEntry* weaponEntry, bool special);
};

float EstimateDamage(VATSCommand* command);
