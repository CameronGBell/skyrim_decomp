// Source exposure: mixed (CrashLogger PDB names and the contributor-owned pack, community declarations).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponEnchantmentController, WeaponEnchantmentController::GetParticleAttachExtent, AIProcess, AIProcess::GetCurrentWeapon, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// WeaponEnchantmentController::Slot00 to WeaponEnchantmentController::Slot0E, WeaponEnchantmentController::GetAttachRoot, WeaponEnchantmentController::caster, WeaponEnchantmentController::target, WeaponEnchantmentController::unk18, MagicCaster, MagicCaster::Slot00 to MagicCaster::Slot14, MagicCaster::GetCastingSource, InventoryEntryData, InventoryEntryData::object, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiAVObject::Functionee0930, NiAVObject::unk00, NiAVObject::worldTranslate, NiAVObject::unkAC, NiAVObject::worldBoundCenter, NiAVObject::worldBoundRadius, a_leftHand, a_data: GUESS(low)
// Actor, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// TESForm, TESForm::formType: GUESS(low); the names this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// FormType, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class NiAVObject
{
public:
    void Functionee0930(NiUpdateData* a_data);  // callee at 0xee0930

    std::uint8_t unk00[0xA0];       // 00
    NiPoint3     worldTranslate;    // A0
    std::uint8_t unkAC[0x38];       // AC
    NiPoint3     worldBoundCenter;  // E4
    float        worldBoundRadius;  // F0
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate offset");
static_assert(offsetof(NiAVObject, worldBoundCenter) == 0xE4, "NiAVObject::worldBoundCenter offset");
static_assert(offsetof(NiAVObject, worldBoundRadius) == 0xF0, "NiAVObject::worldBoundRadius offset");

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class InventoryEntryData
{
public:
    TESForm* object;  // 00
};
static_assert(offsetof(InventoryEntryData, object) == 0x00, "InventoryEntryData::object offset");

class AIProcess
{
public:
    InventoryEntryData* GetCurrentWeapon(bool a_leftHand);  // callee at 0x720660
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class MagicCaster
{
public:
    virtual void         Slot00();            // 00
    virtual void         Slot01();            // 01
    virtual void         Slot02();            // 02
    virtual void         Slot03();            // 03
    virtual void         Slot04();            // 04
    virtual void         Slot05();            // 05
    virtual void         Slot06();            // 06
    virtual void         Slot07();            // 07
    virtual void         Slot08();            // 08
    virtual void         Slot09();            // 09
    virtual void         Slot0A();            // 0A
    virtual void         Slot0B();            // 0B
    virtual void         Slot0C();            // 0C
    virtual void         Slot0D();            // 0D
    virtual void         Slot0E();            // 0E
    virtual void         Slot0F();            // 0F
    virtual void         Slot10();            // 10
    virtual void         Slot11();            // 11
    virtual void         Slot12();            // 12
    virtual void         Slot13();            // 13
    virtual void         Slot14();            // 14
    virtual std::int32_t GetCastingSource();  // 15 (0xA8)
};

class WeaponEnchantmentController
{
public:
    virtual void        Slot00();                    // 00
    virtual void        Slot01();                    // 01
    virtual void        Slot02();                    // 02
    virtual void        Slot03();                    // 03
    virtual void        Slot04();                    // 04
    virtual void        Slot05();                    // 05
    virtual void        Slot06();                    // 06
    virtual void        Slot07();                    // 07
    virtual void        Slot08();                    // 08
    virtual void        Slot09();                    // 09
    virtual void        Slot0A();                    // 0A
    virtual void        Slot0B();                    // 0B
    virtual void        Slot0C();                    // 0C
    virtual void        Slot0D();                    // 0D
    virtual void        Slot0E();                    // 0E
    virtual NiAVObject* GetAttachRoot();             // 0F (0x78)
    // Computes the bounding-sphere reach from the weapon attach root, or FLT_MAX if unavailable.
    virtual float       GetParticleAttachExtent();   // 10 (compared: 0x5dce00)

    MagicCaster* caster;       // 08
    Actor*       target;       // 10
    std::uint8_t unk18[0x28];  // 18
};
static_assert(offsetof(WeaponEnchantmentController, caster) == 0x08, "WeaponEnchantmentController::caster offset");
static_assert(offsetof(WeaponEnchantmentController, target) == 0x10, "WeaponEnchantmentController::target offset");
static_assert(sizeof(WeaponEnchantmentController) == 0x40, "WeaponEnchantmentController size");
