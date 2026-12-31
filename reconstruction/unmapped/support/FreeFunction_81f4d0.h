// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through the included header, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing; handle lookups come from skyrim/ai/BSPointerHandleManagerInterface.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateGroupThreat_81f4d0, CombatGroup_81f4d0, CombatTarget_81f4d0, CombatMember_81f4d0, CombatState_81f4d0, CombatController_81f4d0, Actor_81f4d0, FormBase_81f4d0, Timer_81f4d0, ActorHandle_81f4d0, ActorPtr_81f4d0, g_aiClock_81f4d0, g_player_81f4d0, g_updateInterval_81f4d0, IsFleeing, GetStrength, GetThreat, CheckState_691aa0, IsExpired, Start, targets, members, threatTimer, totalMemberThreat, avgMemberStrength, totalTargetThreat, avgTargetThreat, handle, groupStrength, threatValue, state, strength78, threat74, combatController, aiTimer, timer, unk*, a_*: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

extern float g_aiClock_81f4d0;         // data at 0x324430c
extern float g_updateInterval_81f4d0;  // data at 0x20a51b0

class FormBase_81f4d0
{
public:
    virtual ~FormBase_81f4d0();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_81f4d0) == 0x20, "FormBase_81f4d0 size");

struct CombatState_81f4d0
{
    std::uint8_t unk00[0x74];  // 00
    float threat74;            // 74
    float strength78;          // 78
};
static_assert(offsetof(CombatState_81f4d0, threat74) == 0x74, "CombatState_81f4d0::threat74 offset");
static_assert(offsetof(CombatState_81f4d0, strength78) == 0x78, "CombatState_81f4d0::strength78 offset");

struct CombatController_81f4d0
{
    bool IsFleeing() const;  // callee at 0x561300

    inline float GetStrength() const { return state->strength78; }
    inline float GetThreat() const { return state->threat74; }

    std::uint64_t unk00;        // 00
    CombatState_81f4d0* state;  // 08
};
static_assert(offsetof(CombatController_81f4d0, state) == 0x08, "CombatController_81f4d0::state offset");

class Actor_81f4d0 : public FormBase_81f4d0, public BSHandleRefObject
{
public:
    float GetStrength();             // callee at 0x68c020
    bool CheckState_691aa0();        // callee at 0x691aa0
    float GetThreat(float a_value);  // callee at 0x6c9130

    std::uint8_t unk30[0x130];                  // 30
    CombatController_81f4d0* combatController;  // 160
};
static_assert(offsetof(Actor_81f4d0, combatController) == 0x160, "Actor_81f4d0::combatController offset");

extern Actor_81f4d0* g_player_81f4d0;  // data at 0x3230778

using ActorHandle_81f4d0 = BSPointerHandle<Actor_81f4d0>;
using ActorPtr_81f4d0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81f4d0>>;

struct Timer_81f4d0
{
    inline bool IsExpired() const { return g_aiClock_81f4d0 - aiTimer > timer; }
    inline void Start(float a_duration)
    {
        aiTimer = g_aiClock_81f4d0;
        timer = a_duration;
    }

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(Timer_81f4d0) == 0x8, "Timer_81f4d0 size");

struct CombatTarget_81f4d0
{
    ActorHandle_81f4d0 handle;  // 00
    std::uint8_t unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget_81f4d0) == 0xA8, "CombatTarget_81f4d0 size");

struct CombatMember_81f4d0
{
    ActorHandle_81f4d0 handle;  // 00
    float groupStrength;        // 04
    float threatValue;          // 08
};
static_assert(sizeof(CombatMember_81f4d0) == 0xC, "CombatMember_81f4d0 size");

struct CombatGroup_81f4d0
{
    std::uint64_t unk00;                                          // 00
    BSTArray<CombatTarget_81f4d0, BSTArrayHeapAllocator> targets; // 08
    BSTArray<CombatMember_81f4d0, BSTArrayHeapAllocator> members; // 20
    std::uint8_t unk38[0x18];                                     // 38
    Timer_81f4d0 threatTimer;                                     // 50
    std::uint8_t unk58[0x70];                                     // 58
    float totalMemberThreat;                                      // C8
    float avgMemberStrength;                                      // CC
    float totalTargetThreat;                                      // D0
    float avgTargetThreat;                                        // D4
};
static_assert(offsetof(CombatGroup_81f4d0, targets) == 0x08, "targets offset");
static_assert(offsetof(CombatGroup_81f4d0, members) == 0x20, "members offset");
static_assert(offsetof(CombatGroup_81f4d0, threatTimer) == 0x50, "threatTimer offset");
static_assert(offsetof(CombatGroup_81f4d0, totalMemberThreat) == 0xC8, "totalMemberThreat offset");
static_assert(offsetof(CombatGroup_81f4d0, totalTargetThreat) == 0xD0, "totalTargetThreat offset");

// Recomputes aggregate member and target threat ratings for a combat group when its refresh timer expires.
void UpdateGroupThreat_81f4d0(CombatGroup_81f4d0* a_self);  // compared: 0x81f4d0
