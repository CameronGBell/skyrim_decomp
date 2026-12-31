// Source exposure: mixed (the pinned image listing; through BSPointerHandleLookup.h, community declarations and sibling sources; through SortedPointerArray951ab0.h, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from skyrim_shared/refs/BSPointerHandleLookup.h and sorted pointer array from bscore/SortedPointerArray951ab0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9132f0, FormBase_9132f0, ExtraList_9132f0, RefObj_9132f0, Context_9132f0, g_playerHandle_9132f0, AsActor, GetBaseForm, Function1665f0, Function1667d0, Function913480, Slot01 to Slot98, Slot99, unk08, formType1A, unk1B, unk30, baseForm40, unk48, extraList70, unk00, set60, a_out, a_ref, a_flag, a_ctx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/SortedPointerArray951ab0.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class RefObj_9132f0;

class FormBase_9132f0
{
public:
    virtual ~FormBase_9132f0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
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
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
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
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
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
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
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
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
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
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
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
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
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
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool Slot99(bool a_flag);  // 99 (+0x4C8)

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(FormBase_9132f0, formType1A) == 0x1A, "FormBase_9132f0::formType1A offset");
static_assert(sizeof(FormBase_9132f0) == 0x20, "FormBase_9132f0 size");

class ExtraList_9132f0
{
public:
    void Function1665f0(NiPointer<RefObj_9132f0>& a_out);  // external: 0x1665f0
    void Function1667d0(NiPointer<RefObj_9132f0>& a_out);  // external: 0x1667d0
};

class RefObj_9132f0 : public FormBase_9132f0, public BSHandleRefObject
{
public:
    RefObj_9132f0* AsActor() { return formType1A == 0x3E ? this : nullptr; }
    Item914640*    GetBaseForm() const { return baseForm40; }

    std::uint64_t    unk30[2];     // 30
    Item914640*      baseForm40;   // 40
    std::uint8_t     unk48[0x28];  // 48
    ExtraList_9132f0 extraList70;  // 70
};
static_assert(offsetof(RefObj_9132f0, refCount) == 0x28, "RefObj_9132f0::refCount offset");
static_assert(offsetof(RefObj_9132f0, baseForm40) == 0x40, "RefObj_9132f0::baseForm40 offset");
static_assert(offsetof(RefObj_9132f0, extraList70) == 0x70, "RefObj_9132f0::extraList70 offset");

class Context_9132f0
{
public:
    void Function913480(const NiPointer<RefObj_9132f0>& a_ref);  // external: 0x913480

    std::uint8_t                         unk00[0x60];  // 00
    SortedPointerArray951ab0<Item914640> set60;        // 60
};
static_assert(offsetof(Context_9132f0, set60) == 0x60, "Context_9132f0::set60 offset");

extern BSPointerHandle<RefObj_9132f0> g_playerHandle_9132f0;  // data at 0x3256180

void Function9132f0(Context_9132f0* a_ctx);  // compared: 0x9132f0
