// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::PlayerFlags, PlayerFlags::sleeping, Actor, Actor::currentProcess, BGSSaveLoadManager, TESObjectREFR, ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function741370, Function623160, Function725300, Function6d6c50, Function646020, Function76dfb0, GetScriptEventSourceHolder, AIProcess741370, ExtraData741370, Calendar741370, WaitEvent741370, WaitEventSource741370, g_unk20bc790, g_saveLoadManager3223e60, g_unk3244c85, g_calendar21a05d0, g_waitScale186a100, unk*, a_*: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class BGSSaveLoadManager
{
public:
    void Function623160();
};

extern std::uint8_t        g_unk20bc790;
extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern bool                g_unk3244c85;

class Calendar741370
{
public:
    float Function646020();
};

extern Calendar741370* g_calendar21a05d0;
extern float           g_waitScale186a100;

struct WaitEvent741370
{
    float startTime;  // 00
    float endTime;    // 04
};
static_assert(sizeof(WaitEvent741370) == 0x8, "WaitEvent741370 size");

class WaitEventSource741370
{
public:
    void Function76dfb0(const WaitEvent741370& a_event);
};

class ScriptEventSourceHolder
{
public:
    std::uint8_t          unk00[0xD68];  // 00
    WaitEventSource741370 waitSource;    // D68
};
static_assert(offsetof(ScriptEventSourceHolder, waitSource) == 0xD68, "ScriptEventSourceHolder::waitSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

struct ExtraData741370
{
    std::uint8_t unk00[0xE8];  // 00
    void*        unkE8;        // E8
};
static_assert(offsetof(ExtraData741370, unkE8) == 0xE8, "ExtraData741370::unkE8 offset");

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t     unk30[0x10];  // 30
    ExtraData741370* unk40;        // 40
};
static_assert(offsetof(TESObjectREFR, unk40) == 0x40, "TESObjectREFR::unk40 offset");

class AIProcess741370
{
public:
    BSPointerHandle<TESObjectREFR>* Function725300(BSPointerHandle<TESObjectREFR>& a_out);
};

class Actor
{
public:
    void Function6d6c50(void* a_arg1, Actor* a_arg2, ExtraData741370* a_arg3);

    std::uint8_t     unk00[0xF8];     // 00
    AIProcess741370* currentProcess;  // F8
    std::uint8_t     unk100[0x1B0];   // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class PlayerCharacter : public Actor
{
public:
    struct PlayerFlags
    {
        std::uint8_t unk0;
        std::uint8_t unk1_0 : 1;
        std::uint8_t unk1_1 : 1;
        std::uint8_t sleeping : 1;  // 1:2 (0xBE9 bit 2)
        std::uint8_t unk1_3 : 5;
        std::uint8_t unk2[6];
    };
    static_assert(sizeof(PlayerFlags) == 0x8, "PlayerFlags size");

    void Function741370(std::int32_t a_hours);  // compared: 0x741370

    std::uint8_t unk2B0[0x644];  // 2B0
    std::int32_t waitSeconds;    // 8F4
    std::uint8_t unk8F8[0x2F0];  // 8F8
    PlayerFlags  playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, waitSeconds) == 0x8F4, "PlayerCharacter::waitSeconds offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");
