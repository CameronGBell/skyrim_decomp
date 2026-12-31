// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetSneaking, ActorState::DoSetMoveModeBits, ActorState::DoClearMoveModeBits, Actor::sub_140632180, IAnimationGraphManagerHolder::SetGraphVariable: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState, IAnimationGraphManagerHolder, Actor::a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// Actor, graphHolder, actorState, Function38cff0, Text_191c218, a_sneaking, a_out: GUESS(low); actorState at 0xC0 and graphHolder at 0x38 from the pinned field accesses
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../unmapped/support/FreeFunction_549640.h"

extern const char Text_191c218[];

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    bool SetGraphVariable(const BSFixedString& a_name, std::int32_t a_value);
};

class ActorState
{
public:
    void DoSetMoveModeBits(std::uint32_t a_bits);
    void DoClearMoveModeBits(std::uint32_t a_bits);
    void SetMoveModeBits(bool a_set, std::uint32_t a_bits)
    {
        if (a_set) {
            DoSetMoveModeBits(a_bits);
        } else {
            DoClearMoveModeBits(a_bits);
        }
    }

    std::uint32_t actorState1;
    std::uint32_t actorState2;
};

class Actor
{
public:
    bool SetSneaking(bool a_sneaking);
    void sub_140632180(void* a_spell, Actor* a_target, std::uint32_t a_arg);

    std::uint8_t               unk00[0x38];
    IAnimationGraphManagerHolder graphHolder;
    std::uint8_t               unk40[0x80];
    ActorState                 actorState;
};
static_assert(offsetof(Actor, graphHolder) == 0x38, "Actor::graphHolder offset");
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");

void Function38cff0(std::uint32_t a_entryPoint, Actor* a_actor, void** a_out);
