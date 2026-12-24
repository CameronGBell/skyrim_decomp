// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTSmartPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessage, MovementMessageDoor, MovementMessageApproachingDoor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MovementMessage::unk08, MovementMessageDoor::unk10: GUESS(low); offsets from the image, purposes unknown
// MovementMessageApproachingDoor::~MovementMessageApproachingDoor: GUESS(medium); 0x1217170 and 0x1217370 hold the same code, and the second lies beside the approaching-door vftable functions
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTSmartPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

class MovementMessage
{
public:
    virtual ~MovementMessage();  // callee at 0x1236d50

    std::uint64_t unk08;  // 08
};

class MovementMessageDoor : public MovementMessage
{
public:
    virtual ~MovementMessageDoor();

    BSTSmartPointer<CountedObject> unk10;  // 10
};
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");

class MovementMessageApproachingDoor : public MovementMessageDoor
{
public:
    virtual ~MovementMessageApproachingDoor();
};
static_assert(sizeof(MovementMessageApproachingDoor) == 0x18, "MovementMessageApproachingDoor size");
