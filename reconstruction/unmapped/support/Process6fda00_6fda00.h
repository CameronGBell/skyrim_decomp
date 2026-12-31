// Source exposure: mixed (names of community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Process6fda00, Process6fda00::StartIdle, Process6fda00::SetupSpecialIdle6f0a20, Process6fda00::Report6f45c0, Actor6fda00, Cell6fda00, Cell6fda00::GetOwner2be530, Form6fda00, State6fda00, g_player3230778, g_idleOwner_tls_0x658, unk00, unk000, state, isStarting, a_actor, a_action, a_idle, a_unk4, a_unk5, a_unk6, a_target, a_unk2, a_unk3, a_player, a_unk7, a_unk8, a_unk9: GUESS(low) STANDIN; original names are unknown
// PlayerCharacter, PlayerCharacter::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

class Actor6fda00;
class Form6fda00;

struct Cell6fda00
{
    Form6fda00* GetOwner2be530();  // callee at 0x2be530
};

// The player; only the cell is needed here.
class PlayerCharacter
{
public:
    std::uint8_t unk00[0x60];  // 00
    Cell6fda00*  parentCell;   // 60
};
static_assert(offsetof(PlayerCharacter, parentCell) == 0x60, "PlayerCharacter::parentCell offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The owner that the conditions of an idle are tested with, while one is set up.
extern __declspec(thread) Form6fda00* g_idleOwner_tls_0x658;

struct State6fda00
{
    std::uint8_t unk000[0x455];  // 000
    bool         isStarting;     // 455
};
static_assert(offsetof(State6fda00, isStarting) == 0x455, "State6fda00::isStarting offset");

class Process6fda00
{
public:
    void StartIdle(Actor6fda00* a_actor);  // compared: 0x6fda00

    bool SetupSpecialIdle6f0a20(Actor6fda00* a_actor, std::uint32_t a_action, void* a_idle, bool a_unk4, bool a_unk5, void* a_target);  // callee at 0x6f0a20
    void Report6f45c0(Actor6fda00* a_actor, std::uint32_t a_unk2, std::uint32_t a_unk3, PlayerCharacter* a_player, void* a_unk5, bool a_unk6, bool a_unk7,
                      bool a_unk8, bool a_unk9);  // callee at 0x6f45c0

    std::uint8_t unk00[0x10];  // 00
    State6fda00* state;        // 10
};
static_assert(offsetof(Process6fda00, state) == 0x10, "Process6fda00::state offset");
