// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: IMovementState is folded into the vtable pointer of this standalone view.
// ActorState, ActorState::sub_14063C5F0, ActorState::~ActorState, ActorState::Unk_01, ActorState::Unk_02, ActorState::Unk_03, ActorState::Unk_04, ActorState::DoGetMovementSpeed, ActorState::DoGetRotationSpeed, ActorState::Unk_07, ActorState::Unk_08, ActorState::Unk_14, ActorState::Unk_15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::sub_14063C5F0: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState2::talkingToPlayer, ActorState2::forceRun, ActorState2::forceSneak, ActorState2::headTracking, ActorState2::reanimating, ActorState2::weaponState, ActorState2::wantBlocking, ActorState2::flightBlocked, ActorState2::recoil, ActorState2::allowFlying, ActorState2::staggered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorState1::unk00, ActorState2::unk14: GUESS(low)
#pragma once

#include <cstdint>

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 14;
        std::uint32_t sitSleepState : 4;
        std::uint32_t flyState : 3;
        std::uint32_t lifeState : 4;
        std::uint32_t knockState : 3;
        std::uint32_t meleeAttackState : 4;
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;
        std::uint32_t forceRun : 1;
        std::uint32_t forceSneak : 1;
        std::uint32_t headTracking : 1;
        std::uint32_t reanimating : 1;
        std::uint32_t weaponState : 3;
        std::uint32_t wantBlocking : 1;
        std::uint32_t flightBlocked : 1;
        std::uint32_t recoil : 2;
        std::uint32_t allowFlying : 1;
        std::uint32_t staggered : 1;
        std::uint32_t unk14 : 18;
    };

    virtual ~ActorState();  // 00
    virtual void Unk_01(void);  // 01
    virtual void Unk_02(void);  // 02
    virtual void Unk_03(void);  // 03
    virtual void Unk_04(void);  // 04
    virtual float DoGetMovementSpeed();  // 05
    virtual float DoGetRotationSpeed();  // 06
    virtual void Unk_07(void);  // 07
    virtual void Unk_08(void);  // 08
    virtual void Unk_14(void);  // 14
    virtual void Unk_15(void);  // 15
    void SaveGame(class BGSSaveGameBuffer* a_buffer);       // compared: 0x6e1550
    void sub_14063C5F0(class BGSLoadGameBuffer* a_buffer);  // compared: 0x6e17f0

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0c
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
