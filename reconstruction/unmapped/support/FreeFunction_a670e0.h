// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona670e0, Event_a670e0, WordInfo_a670e0, Form_a670e0, MainState_a670e0, UiState_a670e0, Player_a670e0, EquipMgr_a670e0, Handler_a670e0, LookupForm_1e5860, g_main_a670e0, g_ui_a670e0, g_player_a670e0, g_equipMgr_a670e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long strtoul(const char* a_str, char** a_endPtr, int a_radix);

struct Event_a670e0
{
    void Complete_98e7b0(bool a_handled);  // callee at 0x98e7b0

    std::uint64_t unk00;   // 00
    const char*   text08;  // 08
};
static_assert(offsetof(Event_a670e0, text08) == 0x08, "Event_a670e0::text08 offset");

struct WordInfo_a670e0
{
    std::uint8_t unk00[0x12];  // 00
    std::uint8_t flags12;      // 12
};
static_assert(offsetof(WordInfo_a670e0, flags12) == 0x12, "WordInfo_a670e0::flags12 offset");

struct Form_a670e0
{
    std::int32_t GetMaxLevel_387df0();  // callee at 0x387df0

    std::uint8_t     unk00[0x1A];  // 00
    std::uint8_t     formType1A;   // 1A
    std::uint8_t     unk1B[0x45];  // 1B
    WordInfo_a670e0* wordInfo60;   // 60
};
static_assert(offsetof(Form_a670e0, formType1A) == 0x1A, "Form_a670e0::formType1A offset");
static_assert(offsetof(Form_a670e0, wordInfo60) == 0x60, "Form_a670e0::wordInfo60 offset");

struct MainState_a670e0
{
    std::uint8_t  unk000[0x120];  // 000
    std::uint32_t flags120;       // 120
};
static_assert(offsetof(MainState_a670e0, flags120) == 0x120, "MainState_a670e0::flags120 offset");

struct UiState_a670e0
{
    std::uint8_t unk00[0x81];  // 00
    bool         blocked81;    // 81
};
static_assert(offsetof(UiState_a670e0, blocked81) == 0x81, "UiState_a670e0::blocked81 offset");

struct Player_a670e0
{
    std::int32_t GetState_6d9250();                                                  // callee at 0x6d9250
    void*        GetEquipped_6d7070();                                               // callee at 0x6d7070
    void*        GetFallback_6d7090();                                               // callee at 0x6d7090
    void         CastShout_6d8df0(Form_a670e0* a_shout, std::int32_t a_level, std::int32_t a_unk);  // callee at 0x6d8df0
};

struct EquipMgr_a670e0
{
    void EquipShout_6dc5d0(Player_a670e0* a_player, Form_a670e0* a_shout);  // callee at 0x6dc5d0
};

struct Handler_a670e0
{
    std::uint8_t unk00[0x30];  // 00
    Form_a670e0* shout30;      // 30
    void*        prevShout38;  // 38
};
static_assert(offsetof(Handler_a670e0, shout30) == 0x30, "Handler_a670e0::shout30 offset");
static_assert(offsetof(Handler_a670e0, prevShout38) == 0x38, "Handler_a670e0::prevShout38 offset");

Form_a670e0* LookupForm_1e5860(std::uint32_t a_formId);  // callee at 0x1e5860

extern MainState_a670e0* g_main_a670e0;      // global at 0x31a5690
extern UiState_a670e0*   g_ui_a670e0;        // global at 0x31dfd78
extern Player_a670e0*    g_player_a670e0;    // global at 0x3230778
extern EquipMgr_a670e0*  g_equipMgr_a670e0;  // global at 0x31a42f8

void Functiona670e0(Handler_a670e0* a_handler, Event_a670e0* a_event);  // compared: 0xa670e0
