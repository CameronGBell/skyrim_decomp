// Source exposure: mixed (pinned image listing; shared headers leaves/SimpleListDeletingDtor.h and skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: written from the pinned image listing; list and smart pointer from included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function782900, FullNameBase_782900, Faction_782900, ActorBase_782900, Actor_782900, Crime_782900, ProcessLists_782900: GUESS(low)
// kNoneText17e3be0, kFormatText192d5d8, g_lastWitnessKilled20af9e0, g_crimeGoldRemoved20af9f8, FormatString_782900, ShowNotification_782900: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/SimpleListDeletingDtor.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FullNameBase_782900
{
    virtual void        Slot00();              // 00
    virtual void        Slot01();              // 08
    virtual void        Slot02();              // 10
    virtual void        Slot03();              // 18
    virtual void        Slot04();              // 20
    virtual const char* GetFullName() const;   // 28
};

struct Faction_782900
{
    std::uint8_t        unk00[0x20];  // 00
    FullNameBase_782900 fullName;     // 20
};
static_assert(offsetof(Faction_782900, fullName) == 0x20, "Faction_782900::fullName offset");

struct ActorBase_782900
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83();
    virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3();
    virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6();
    virtual void RemoveCrimeGoldValue(Faction_782900* a_faction, bool a_violent, std::int32_t a_amount);  // B7 (0x5B8)

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase_782900) == 0x20, "ActorBase_782900 size");

struct Actor_782900 : public ActorBase_782900, public BSHandleRefObject
{
};

struct Crime_782900
{
    ~Crime_782900();               // 0x7b6e80
    void ClearWitnesses();         // 0x7b73d0
    bool HasNoWitnesses() const;   // 0x7b7550
    bool IsViolent() const;        // 0x7b7810

    std::uint32_t                 unk00;           // 00
    std::uint32_t                 crimeType;       // 04
    std::uint32_t                 unk08;           // 08
    BSPointerHandle<Actor_782900> criminalHandle;  // 0C
    std::uint8_t                  unk10[0x28];     // 10
    std::uint32_t                 numWitnesses;    // 38
    std::uint8_t                  unk3C[0x1C];     // 3C
    std::uint32_t                 stealValue;      // 58
    std::uint32_t                 unk5C;           // 5C
    Faction_782900*               crimeFaction;    // 60
    std::uint8_t                  unk68[0x10];     // 68
};
static_assert(sizeof(Crime_782900) == 0x78, "Crime_782900 size");

struct ProcessLists_782900
{
    std::uint8_t                   unk00[0x14];  // 00
    float                          unk14;        // 14
    std::uint8_t                   unk18[0x98];  // 18
    BSSimpleList<Crime_782900*>*   crimes[7];    // B0
};
static_assert(offsetof(ProcessLists_782900, crimes) == 0xB0, "ProcessLists_782900::crimes offset");

extern const char  kNoneText17e3be0[];          // 0x17e3be0
extern const char  kFormatText192d5d8[];        // 0x192d5d8
extern const char* g_lastWitnessKilled20af9e0;  // 0x20af9e0
extern const char* g_crimeGoldRemoved20af9f8;   // 0x20af9f8

int  FormatString_782900(char* a_dst, std::size_t a_size, const char* a_fmt, ...);              // 0x118990
void ShowNotification_782900(const char* a_msg, const char* a_sound, bool a_cancelIfQueued);    // 0x991a30

void Function782900(ProcessLists_782900* a_self);  // compared: 0x782900
