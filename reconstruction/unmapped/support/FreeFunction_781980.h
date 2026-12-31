// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSTArray_ce0980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
// Function781980, FormBase_781980, Actor_781980, ProcessLists_781980, g_player_781980: GUESS(low) STANDIN
// Slot01, Slot99, Check69ff80, Check6ae010, Check6a00c0, Call6a61f0, Call687080, GetState675520, Call6846b0, Call693c70, unk08, unk30, flags206, unk00, lists90, a_flag, a_other, a_a, a_b, a_c, a_self, a_target, a_altTarget: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_781980
{
    virtual ~FormBase_781980();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool Slot99(bool a_flag);  // 99 (+0x4C8)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_781980) == 0x20, "FormBase_781980 size");

struct Actor_781980 : public FormBase_781980, public BSHandleRefObject
{
    bool          Check69ff80(Actor_781980* a_other);  // external: 0x69ff80
    bool          Check6ae010(Actor_781980* a_other);  // external: 0x6ae010
    bool          Check6a00c0();                       // external: 0x6a00c0
    void          Call6a61f0();                        // external: 0x6a61f0
    void          Call687080(bool a_flag);             // external: 0x687080
    std::uint32_t GetState675520();                    // external: 0x675520
    void          Call6846b0(Actor_781980* a_target, std::uint32_t a_a, std::uint32_t a_b, bool a_c);  // external: 0x6846b0
    void          Call693c70(bool a_flag);             // external: 0x693c70

    std::uint8_t unk30[0x1D6];  // 030
    std::uint8_t flags206;      // 206
};
static_assert(offsetof(Actor_781980, flags206) == 0x206, "Actor_781980::flags206 offset");

struct ProcessLists_781980
{
    std::uint8_t                               unk00[0x90];  // 00
    BSTArray<BSPointerHandle<Actor_781980>>*   lists90[4];   // 90
};
static_assert(offsetof(ProcessLists_781980, lists90) == 0x90, "ProcessLists_781980::lists90 offset");

extern Actor_781980* g_player_781980;

void Function781980(ProcessLists_781980* a_self, Actor_781980* a_target, bool a_flag, Actor_781980* a_altTarget);  // compared: 0x781980
