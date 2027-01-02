// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations; CrashLogger PDB names; merged units; the New Vegas sibling decompilation; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbase.cpp:106
// MobIterOperator, Reset3DMobIterator: EXE_RTTI
// TESActorBase::Reset3DForLoadedActors: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); merged callers declare it as Function3b06b0. The unfinished body in main's TESNPC.cpp takes a bool and is a method of TESNPC; the callers and the sibling give it to the base class
// ProcessLists: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; no data members are declared
// MobIterOperator::Operate, a_actor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the merged unit of 0x77ece0 calls the slot Visit
// ProcessLists::VisitActors, MobIterOperator::level, a_operator, g_processLists219e570: GUESS(low); named as in the merged units of these addresses
// Reset3DMobIterator::actorBase, Reset3DMobIterator::flags, a_base, a_flags, iterator, process: GUESS(low)
// TESActorBase, PlayerCharacter, g_player3230778, Actor, ActorProcess, RESET_3D_FLAGS: from skyrim_shared/forms/TESActorBaseData_1dd3b0.h and its includes, labelled there
// Adapted bodies: TESActorBase::Reset3DForLoadedActors from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbase.cpp:106 (CC0-1.0)
#pragma once

#include <cstdint>

#include "../forms/TESActorBaseData_1dd3b0.h"

// What a pass over the actors does with each of them.
class MobIterOperator
{
public:
    virtual ~MobIterOperator() {}              // 00
    virtual void Operate(Actor* a_actor) = 0;  // 01

    std::uint32_t level;  // 08, the process level whose actors are visited
};

class ProcessLists
{
public:
    void VisitActors(MobIterOperator* a_operator);  // callee at 0x77ece0
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// Has the 3D of every actor with one base object rebuilt.
class Reset3DMobIterator : public MobIterOperator
{
public:
    Reset3DMobIterator(TESActorBase* a_base, std::uint8_t a_flags) : actorBase(a_base), flags(a_flags) {}

    void Operate(Actor* a_actor) override;  // 01, its body is at 0x3b0790

    TESActorBase* actorBase;  // 10
    std::uint8_t  flags;      // 18
};
static_assert(sizeof(Reset3DMobIterator) == 0x20, "Reset3DMobIterator size");
