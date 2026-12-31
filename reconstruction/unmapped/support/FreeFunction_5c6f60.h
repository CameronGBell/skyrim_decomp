// Source exposure: mixed (the pinned image listing; through the included header, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing; BSPointerHandleLookup comes from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm_5c6f60, AIProcess_5c6f60, TargetSource_5c6f60, MagicTarget_5c6f60, EffectSetting_5c6f60, Node_5c6f60, Controller_5c6f60, Param38_5c6f60, Point3_5c6f60, Actor_5c6f60, ActiveEffect_5c6f60, g_range_1b5bfd8, g_nullHandle_5c6f60, FindTarget_5ce000, CreateRefHandle_17e4b0, GetHandle_5c6f60, InitParam_5c7680, Function5c6f60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Point3_5c6f60 {
    float x;
    float y;
    float z;
};

struct TargetSource_5c6f60;
struct Controller_5c6f60;
class Actor_5c6f60;

struct Param38_5c6f60 {
    std::uint64_t word00;
    std::uint64_t word08;
    std::uint64_t word10;
};

struct AIProcess_5c6f60 {
    void KnockExplosion_7237c0(Actor_5c6f60* target, const Point3_5c6f60* pos, float force);
};

struct MagicTarget_5c6f60 {
    Actor_5c6f60* GetOwnerActor_5d26e0();
};

struct EffectSetting_5c6f60 {
    bool CheckConditions_14b890(Actor_5c6f60* target, Actor_5c6f60* caster);
};

struct Node_5c6f60 {
    std::uint8_t unk00[0xA0];
    Point3_5c6f60 posA0;
};
static_assert(offsetof(Node_5c6f60, posA0) == 0xA0, "posA0 offset");

struct Controller_5c6f60 {
    void Apply_5c7510(const Param38_5c6f60* param);
};

class TESForm_5c6f60 {
public:
    virtual ~TESForm_5c6f60();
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
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual TargetSource_5c6f60* GetTargetSource(std::uint32_t kind);
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual Controller_5c6f60* GetController();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm_5c6f60) == 0x20, "TESForm_5c6f60 size");

class Actor_5c6f60 : public TESForm_5c6f60, public BSHandleRefObject {
public:
    Node_5c6f60* GetNode_5d58e0();

    std::uint8_t unk30[0xC8];
    AIProcess_5c6f60* aiProcessF8;
};
static_assert(offsetof(Actor_5c6f60, aiProcessF8) == 0xF8, "aiProcessF8 offset");

using ActorHandle_5c6f60 = BSPointerHandle<Actor_5c6f60>;
using ActorPtr_5c6f60 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_5c6f60>>;

extern const float g_range_1b5bfd8;
extern const std::uint32_t g_nullHandle_5c6f60;

MagicTarget_5c6f60* FindTarget_5ce000(TargetSource_5c6f60* source, float range);
void CreateRefHandle_17e4b0(std::uint32_t* outHandle, Actor_5c6f60* target);
void InitParam_5c7680(Param38_5c6f60* outParam, Actor_5c6f60* target, Controller_5c6f60* controller, std::uint32_t flags);

inline std::uint32_t GetHandle_5c6f60(Actor_5c6f60* target)
{
    if ((target->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_nullHandle_5c6f60;
    }
    std::uint32_t handle;
    CreateRefHandle_17e4b0(&handle, target);
    return handle;
}

struct ActiveEffect_5c6f60 {
    EffectSetting_5c6f60* GetBaseObject_5bb090();
    void StartValueModifier_5e72b0();
    void Dispel_5bb3b0(bool force);

    std::uint8_t unk00[0x34];
    ActorHandle_5c6f60 casterHandle34;
    std::uint8_t unk38[0x50];
    std::uint32_t sourceKind88;
    std::uint8_t unk8C[0x14];
    ActorHandle_5c6f60 targetHandleA0;
};
static_assert(offsetof(ActiveEffect_5c6f60, casterHandle34) == 0x34, "casterHandle34 offset");
static_assert(offsetof(ActiveEffect_5c6f60, sourceKind88) == 0x88, "sourceKind88 offset");
static_assert(offsetof(ActiveEffect_5c6f60, targetHandleA0) == 0xA0, "targetHandleA0 offset");

void Function5c6f60(ActiveEffect_5c6f60* self);  // compared: 0x5c6f60
