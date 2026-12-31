// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3deaf0, Ref_3deaf0, Actor_3deaf0, ConditionList_3deaf0, Calendar_3deaf0, TimeBudget_3deaf0, Visitor_3deaf0: GUESS(low) STANDIN
// g_player_3deaf0, g_calendar_21a05d0, IsReserved_3d5810, ReadTimerTicks_ce43d0, PassesFilters, Slot00 to Slot98, and all members: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

class Actor_3deaf0;

class Ref_3deaf0 {
public:
    virtual void Slot00();

    bool IsDeleted() const { return ((formFlags10 >> 5) & 1) != 0; }
    bool IsDisabled() const { return ((formFlags10 >> 11) & 1) != 0; }
    bool IsIgnored() const { return ((formFlags10 >> 23) & 1) != 0; }
    bool IsMarkedForDelete() const { return (inGameFormFlags18 & 1) != 0; }

    Actor_3deaf0* AsActor();

    std::uint32_t* CreateRefHandle_2f60c0(std::uint32_t* a_out);  // callee at 0x2f60c0

    std::uint64_t unk08;
    std::uint32_t formFlags10;
    std::uint32_t formID14;
    std::uint16_t inGameFormFlags18;
    std::uint8_t  formType1A;
    std::uint8_t  unk1B[5];
};
static_assert(offsetof(Ref_3deaf0, formFlags10) == 0x10, "Ref_3deaf0::formFlags10 offset");
static_assert(offsetof(Ref_3deaf0, formID14) == 0x14, "Ref_3deaf0::formID14 offset");
static_assert(offsetof(Ref_3deaf0, inGameFormFlags18) == 0x18, "Ref_3deaf0::inGameFormFlags18 offset");
static_assert(offsetof(Ref_3deaf0, formType1A) == 0x1A, "Ref_3deaf0::formType1A offset");

class Actor_3deaf0 : public Ref_3deaf0 {
public:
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
    virtual bool IsDead(bool a_notEssential) const;  // slot 99 (0x4C8)

    bool CheckFlag_2f3830() const;                                       // callee at 0x2f3830
    bool CheckCorpse_6a0e40(std::uint32_t a_hours, bool a_flag) const;   // callee at 0x6a0e40
};

inline Actor_3deaf0* Ref_3deaf0::AsActor()
{
    return formType1A == 0x3Eu ? static_cast<Actor_3deaf0*>(this) : nullptr;
}

struct Visitor_3deaf0;

struct ConditionList_3deaf0 {
    bool Run_4a6e70(Visitor_3deaf0* a_context) const;  // callee at 0x4a6e70
};

struct Calendar_3deaf0 {
    std::uint32_t GetHoursPassed_646040() const;  // callee at 0x646040
};

std::int64_t ReadTimerTicks_ce43d0();                    // callee at 0xce43d0

struct TimeBudget_3deaf0 {
    bool HasExpired()
    {
        if (++counter10 >= 5) {
            counter10 = 0;
            if (ReadTimerTicks_ce43d0() - startTick00 > maxTicks08) {
                return true;
            }
        }
        return false;
    }

    std::int64_t  startTick00;
    std::int64_t  maxTicks08;
    std::uint32_t counter10;
};
static_assert(offsetof(TimeBudget_3deaf0, counter10) == 0x10, "TimeBudget_3deaf0::counter10 offset");

struct Visitor_3deaf0 {
    Ref_3deaf0*                                      currentRef00;
    std::uint8_t                                     unk08[0x30];
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>*  outHandles38;
    TimeBudget_3deaf0*                               budget40;
    ConditionList_3deaf0*                            conditions48;
    std::uint32_t                                    resumeFormID50;
    std::uint32_t                                    unk54;
    Ref_3deaf0*                                      resumeRef58;
    bool                                             allowDead60;
    bool                                             allowDisabled61;
    bool                                             allowReserved62;
    bool                                             allowIgnored63;
    bool                                             resumed64;
};
static_assert(offsetof(Visitor_3deaf0, outHandles38) == 0x38, "Visitor_3deaf0::outHandles38 offset");
static_assert(offsetof(Visitor_3deaf0, conditions48) == 0x48, "Visitor_3deaf0::conditions48 offset");
static_assert(offsetof(Visitor_3deaf0, resumeRef58) == 0x58, "Visitor_3deaf0::resumeRef58 offset");
static_assert(offsetof(Visitor_3deaf0, resumed64) == 0x64, "Visitor_3deaf0::resumed64 offset");

extern Ref_3deaf0*      g_player_3deaf0;
extern Calendar_3deaf0* g_calendar_21a05d0;

bool         IsReserved_3d5810(std::uint32_t a_formID);  // callee at 0x3d5810

std::uint32_t Function3deaf0(Visitor_3deaf0* a_self, Ref_3deaf0* a_ref);  // compared: 0x3deaf0
