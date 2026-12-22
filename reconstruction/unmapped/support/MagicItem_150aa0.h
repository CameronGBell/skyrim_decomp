// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// MagicItem, MagicItem::SetCostliestEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicEffectSetting, MagicEffectItem, GetCost, GetSpellType, flags6B, menuDisplayObject, baseEffect, effects, effectCount, avEffectSetting: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicEffectSetting {
    std::uint8_t unk00[0x6B];
    std::uint8_t flags6B;
    std::uint8_t unk6C[0x5C];
    void* menuDisplayObject;
};
static_assert(offsetof(MagicEffectSetting, flags6B) == 0x6B, "flags6B offset mismatch");
static_assert(offsetof(MagicEffectSetting, menuDisplayObject) == 0xC8, "menuDisplayObject offset mismatch");

struct MagicEffectItem {
    float GetCost(void* a_caster) const;

    std::uint8_t unk00[0x10];
    MagicEffectSetting* baseEffect;
};
static_assert(offsetof(MagicEffectItem, baseEffect) == 0x10, "baseEffect offset mismatch");

class MagicItem {
public:
    virtual ~MagicItem();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual std::int32_t GetSpellType() const;

    MagicEffectSetting* SetCostliestEffect();

    std::uint8_t unk08[0x50];
    MagicEffectItem** effects;
    std::uint64_t unk60;
    std::uint32_t effectCount;
    std::uint8_t unk6C[0x0C];
    MagicEffectSetting* avEffectSetting;
};
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset mismatch");
static_assert(offsetof(MagicItem, effectCount) == 0x68, "effectCount offset mismatch");
static_assert(offsetof(MagicItem, avEffectSetting) == 0x78, "avEffectSetting offset mismatch");
