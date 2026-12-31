// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementStateFollowPath, MovementStateTweener, MovementAgent, IMovementState: EXE_RTTI; IMovementState is the base at 18, the bases without members are left out
// BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSPathingLocation::Function11b6bf0, IMovementState::Slot01, IMovementState::GetLocation, IMovementState::GetPoint, MovementAgent::unk08, MovementAgent::source10, a_location, a_point: GUESS(low)
// MovementSource_1234250, MovementSource_1234250::Slot00, MovementSource_1234250::Slot01, MovementSource_1234250::GetLocation: GUESS(low) STANDIN; the object a movement agent asks for its location
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSPathingLocation
{
public:
    void Function11b6bf0(const NiPoint3& a_point);  // callee at 0x11b6bf0
};

class MovementSource_1234250
{
public:
    virtual void Slot00();                                    // 00
    virtual void Slot01();                                    // 01
    virtual void GetLocation(BSPathingLocation& a_location);  // 02
};

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t           unk08;     // 08
    MovementSource_1234250* source10;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class IMovementState
{
public:
    virtual ~IMovementState();                                // 00
    virtual void Slot01();                                    // 01
    virtual void GetLocation(BSPathingLocation& a_location);  // 02
    virtual void GetPoint(NiPoint3& a_point);                // 03
};

class MovementStateFollowPath : public MovementAgent, public IMovementState
{
public:
    void GetLocation(BSPathingLocation& a_location) override;  // compared: 0x1234250
};

class MovementStateTweener : public MovementAgent, public IMovementState
{
public:
    void GetLocation(BSPathingLocation& a_location) override;  // compared: 0x1233400
};
