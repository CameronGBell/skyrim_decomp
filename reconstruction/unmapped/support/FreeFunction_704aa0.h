// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function704aa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AIForm_704aa0
{
    bool          HasAnAggroRadius();                     // target: 0x1dede0
    std::uint32_t GetAggroRadius(std::uint32_t a_index);  // target: 0x1dee20
};

struct ActorBase_704aa0
{
    std::uint8_t  unk00[0xB0];  // 00
    AIForm_704aa0 aiFormB0;     // B0
};
static_assert(offsetof(ActorBase_704aa0, aiFormB0) == 0xB0, "ActorBase_704aa0::aiFormB0");

struct SoundEvent_704aa0
{
    std::uint32_t unk00;   // 00
    float         posX04;  // 04
    float         posY08;  // 08
    float         posZ0C;  // 0C
    float         time10;  // 10
};
static_assert(offsetof(SoundEvent_704aa0, posX04) == 0x04, "SoundEvent_704aa0::posX04");
static_assert(offsetof(SoundEvent_704aa0, posY08) == 0x08, "SoundEvent_704aa0::posY08");
static_assert(offsetof(SoundEvent_704aa0, posZ0C) == 0x0C, "SoundEvent_704aa0::posZ0C");
static_assert(offsetof(SoundEvent_704aa0, time10) == 0x10, "SoundEvent_704aa0::time10");

struct HighProcess_704aa0
{
    std::uint8_t       unk000[0x3D8];  // 000
    SoundEvent_704aa0* soundEvent3D8;  // 3D8
};
static_assert(offsetof(HighProcess_704aa0, soundEvent3D8) == 0x3D8, "HighProcess_704aa0::soundEvent3D8");

struct PlayerProcess_704aa0
{
    std::uint8_t        unk00[0x10];  // 00
    HighProcess_704aa0* high10;       // 10
};
static_assert(offsetof(PlayerProcess_704aa0, high10) == 0x10, "PlayerProcess_704aa0::high10");

struct Actor_704aa0
{
    std::uint8_t          unk00[0x40];  // 00
    ActorBase_704aa0*     base40;       // 40
    std::uint8_t          unk48[0x0C];  // 48
    float                 posX54;       // 54
    float                 posY58;       // 58
    float                 posZ5C;       // 5C
    std::uint8_t          unk60[0x98];  // 60
    PlayerProcess_704aa0* processF8;    // F8

    bool         IsCombatTarget(Actor_704aa0* a_target);             // target: 0x6c9f60
    bool         CheckHostile(Actor_704aa0* a_target, bool a_flag);  // target: 0x68c110
    std::int32_t GetStateA();                                        // target: 0x69d160
    std::int32_t GetStateB();                                        // target: 0x69d1c0
};
static_assert(offsetof(Actor_704aa0, base40) == 0x40, "Actor_704aa0::base40");
static_assert(offsetof(Actor_704aa0, posX54) == 0x54, "Actor_704aa0::posX54");
static_assert(offsetof(Actor_704aa0, posY58) == 0x58, "Actor_704aa0::posY58");
static_assert(offsetof(Actor_704aa0, posZ5C) == 0x5C, "Actor_704aa0::posZ5C");
static_assert(offsetof(Actor_704aa0, processF8) == 0xF8, "Actor_704aa0::processF8");

struct ActorProcess_704aa0
{
    void OnAggroA(Actor_704aa0* a_actor, Actor_704aa0* a_player);                         // target: 0x6f5730
    void OnAggroB(Actor_704aa0* a_actor, Actor_704aa0* a_player, std::uint32_t a_flags);  // target: 0x6f5520
};

extern Actor_704aa0* g_player_704aa0;     // target: 0x3230778
extern float         g_gameTime_704aa0;   // target: 0x324430c
extern const float   g_timeLimit_704aa0;  // target: 0x1b5bde4

void Function704aa0(ActorProcess_704aa0* a_self, Actor_704aa0* a_actor);  // compared: 0x704aa0
