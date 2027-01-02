// Source exposure: mixed (names and one body from the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing; community headers; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f4.cpp:237
// ActorMover, BSPathingRequest, IMovementQueryPathingState: EXE_RTTI STANDIN; partial views
// ActorMover::GetCurrentRequest, aspRetPathingRequest, pActor, IMovementQueryPathingState::GetCurrentRequest (of IMovementQueryPathingRequest there): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TypeString, arspRequest: GUESS(low); as in the merged skyrim/ai/movement/ActorMover_791210.h
// Unk_01, Unk_02, Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MovementControllerNPC, BSFixedString, BSIntrusiveRefCounted, BSTSmartPointer, IMovementInterface: from the included headers, labelled there
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "skyrim/ai/movement/IMovementInterface.h"
#include "skyrim/ai/movement/MovementControllerNPC_795350.h"

// What an actor asks of the path search. The members behind the count are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// Tells what a movement controller does about its path. The later virtual functions are left out.
class IMovementQueryPathingState : public IMovementInterface
{
public:
    // Hands out the request that is being worked on; false when there is none.
    virtual bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;  // 01

    static const BSFixedString TypeString;  // rva: 0x3350988, the name that a controller keeps this part under
};

// Sends an actor's wishes to the movement system.
class ActorMover
{
public:
    virtual ~ActorMover();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03

    // Hands out the path request that the actor's movement controller is working on; false when there is none.
    bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& aspRetPathingRequest) const;  // compared: 0x792040

    Actor* pActor;  // 08
};
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
