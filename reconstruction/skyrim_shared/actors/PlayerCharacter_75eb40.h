// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, MenuOpenCloseEvent, BSEventNotifyControl, menuName, opening, kContinue, kStop: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function75eb40, MenuOpenCloseSink, TESForm75eb40, ActorProcess75eb40, InterfaceStrings75eb40, PlayerCamera75eb40, ControlMap75eb40, UI75eb40, PlayerOwner75eb40, ActorPointer18ff80, HandleManager18ff80, GetTarget75eb40, Function687cd0, Function700d80, SetAllowAutoVanityMode, Functioncefaa0, Slot00-SlotB2, g_player3230778, g_interfaceStrings21a05c8, g_playerCamera31a5478, g_controlMap31a5690, g_ui219e5c0, unk00, unk08, unk98, unkA0, unkCC, unkD0, unkE8, unkF0, unkF8, unk100, unk130, unk138, unk160, unk180, unk2C0, unk8A4, unk8A8, unkBE8, unkBE9, unkBEC, currentProcess, a_event, a_arg1, a_arg2, a_arg3, ref, target, sitState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/HandleManager18ff80.h"

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
};

struct MenuOpenCloseEvent
{
    const char*  menuName;  // 00
    bool         opening;   // 08
};
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "MenuOpenCloseEvent::opening offset");

class TESForm75eb40
{
public:
    virtual ~TESForm75eb40();  // 00
    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm75eb40) == 0x20, "TESForm75eb40 size");

class Actor : public TESForm75eb40, public BSHandleRefObject
{
public:
    void Function687cd0(bool a_arg1);
};

class ActorProcess75eb40
{
public:
    void Function700d80(bool a_arg1);
};

class InterfaceStrings75eb40
{
public:
    std::uint8_t unk00[0x98];   // 00
    const char*  unk98;         // 98
    std::uint8_t unkA0[0x48];   // A0
    const char*  unkE8;         // E8
    const char*  unkF0;         // F0
    std::uint8_t unkF8[0x38];   // F8
    const char*  unk130;        // 130
    std::uint8_t unk138[0x48];  // 138
    const char*  unk180;        // 180
};
static_assert(offsetof(InterfaceStrings75eb40, unk98) == 0x98, "unk98 offset");
static_assert(offsetof(InterfaceStrings75eb40, unkE8) == 0xE8, "unkE8 offset");
static_assert(offsetof(InterfaceStrings75eb40, unkF0) == 0xF0, "unkF0 offset");
static_assert(offsetof(InterfaceStrings75eb40, unk130) == 0x130, "unk130 offset");
static_assert(offsetof(InterfaceStrings75eb40, unk180) == 0x180, "unk180 offset");

class PlayerCamera75eb40
{
public:
    void SetAllowAutoVanityMode(bool a_arg1);
};

class ControlMap75eb40
{
public:
    void Functioncefaa0(std::uint32_t a_arg1, bool a_arg2, bool a_arg3);
};

class UI75eb40
{
public:
    std::uint8_t  unk00[0x160];  // 00
    std::uint32_t unk160;        // 160
};
static_assert(offsetof(UI75eb40, unk160) == 0x160, "unk160 offset");

class PlayerOwner75eb40
{
public:
    virtual void Slot00();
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
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2(bool a_arg1);  // offset 0x590

    std::uint8_t            unk08[0xC4];          // 08
    std::uint32_t           unkCC;                // CC
    std::uint8_t            unkD0[0x28];          // D0
    ActorProcess75eb40*     currentProcess;       // F8
    std::uint8_t            unk100[0x1B8];        // 100
};
static_assert(offsetof(PlayerOwner75eb40, unkCC) == 0xCC, "unkCC offset");
static_assert(offsetof(PlayerOwner75eb40, currentProcess) == 0xF8, "currentProcess offset");
static_assert(sizeof(PlayerOwner75eb40) == 0x2B8, "PlayerOwner75eb40 size");

class MenuOpenCloseSink
{
public:
    virtual ~MenuOpenCloseSink() = default;
    virtual BSEventNotifyControl Function75eb40(const MenuOpenCloseEvent* a_event);
};

class PlayerCharacter : public PlayerOwner75eb40, public MenuOpenCloseSink
{
public:
    BSEventNotifyControl Function75eb40(const MenuOpenCloseEvent* a_event) override;  // compared: 0x75eb40

    std::uint8_t            unk2C0[0x5E4];        // 2C0
    BSPointerHandle<Actor>  unk8A4;               // 8A4
    std::uint8_t            unk8A8[0x340];        // 8A8
    std::uint8_t            unkBE8;               // BE8
    std::uint8_t            unkBE9[0x03];         // BE9
    std::uint8_t            unkBEC;               // BEC
};
static_assert(offsetof(PlayerCharacter, unk8A4) == 0x8A4, "unk8A4 offset");
static_assert(offsetof(PlayerCharacter, unkBE8) == 0xBE8, "unkBE8 offset");
static_assert(offsetof(PlayerCharacter, unkBEC) == 0xBEC, "unkBEC offset");

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

extern PlayerCharacter* g_player3230778;
extern InterfaceStrings75eb40* g_interfaceStrings21a05c8;
extern PlayerCamera75eb40* g_playerCamera31a5478;
extern ControlMap75eb40* g_controlMap31a5690;
extern UI75eb40* g_ui219e5c0;
