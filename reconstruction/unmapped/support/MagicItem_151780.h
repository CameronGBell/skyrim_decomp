// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// MagicItem, MagicItem::CalculateCost: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCostActor, MagicCostData, MagicEffectSetting, MagicCostEffect, ApplyMagicCostEntryPoint, GetSpellType, AdjustCost, GetCostData, GetEffectCost, costOverride, flags, flags6B, baseEffect, effects, effectCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class MagicCostActor;

struct MagicCostData {
    std::int32_t costOverride;
    std::uint32_t flags;
};
static_assert(offsetof(MagicCostData, flags) == 0x04, "flags offset mismatch");

struct MagicEffectSetting {
    std::uint8_t unk00[0x6B];
    std::uint8_t flags6B;
};
static_assert(offsetof(MagicEffectSetting, flags6B) == 0x6B, "flags6B offset mismatch");

struct MagicCostEffect {
    float GetEffectCost(MagicCostActor* a_actor);

    std::uint8_t unk00[0x10];
    MagicEffectSetting* baseEffect;
};
static_assert(offsetof(MagicCostEffect, baseEffect) == 0x10, "baseEffect offset mismatch");

class MagicItem;

void ApplyMagicCostEntryPoint(std::uint32_t a_entryPoint, MagicCostActor* a_actor, MagicItem* a_item, float* a_cost);

class MagicItem {
public:
    virtual ~MagicItem();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual std::uint32_t GetSpellType() const;
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void AdjustCost(float& a_cost, MagicCostActor* a_actor) const;
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual const MagicCostData* GetCostData() const;

    float CalculateCost(MagicCostActor* a_actor);

    std::uint8_t unk08[0x50];
    MagicCostEffect** effects;
    std::uint8_t unk60[0x08];
    std::uint32_t effectCount;
};
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset mismatch");
static_assert(offsetof(MagicItem, effectCount) == 0x68, "effectCount offset mismatch");
