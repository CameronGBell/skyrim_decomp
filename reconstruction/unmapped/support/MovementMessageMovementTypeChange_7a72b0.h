// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageMovementTypeChange, its constructor: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// unk0C, direction, type: GUESS(low)
// MovementMessage: EXE_RTTI STANDIN; the base the type descriptor lists
// MovementMessage::MovementMessage: GUESS(low)
// MovementMessage::Slot01: GUESS(low); a virtual slot whose name is unknown
// MovementMessage::Func2, MovementMessage::Func3: CRASHLOGGER_PDB(59818@2026.10.24); named after the overrides at 0x121aa00 and 0x121aa70, without their old-build address suffixes
// BSPathingStreamRead, BSPathingStreamWrite, a_stream: GUESS(low); the parameter types of those overrides
// BSIntrusiveRefCounted, Movement::MaxSpeeds, Movement::TypeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, Movement, Movement::SPEED_DIRECTIONS, Movement::SPEED_DIRECTIONS::kTotal, Movement::MaxSpeeds::kWalk, Movement::MaxSpeeds::kRun, Movement::MaxSpeeds::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::MaxSpeeds::speeds, Movement::MaxSpeeds::rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::TypeData::typeName, Movement::TypeData::defaultData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// directional, movementSpeed, rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of these three floats in its Movement::TypeData
// Movement::MovementSpeeds, Movement::TypeData::speeds: STANDIN GUESS(low); CommonLibSSE-NG lists the three floats directly in TypeData, and the merged skyrim/ai/ActorProcess_700020.h groups them under this name
// Movement::MaxSpeeds::MaxSpeeds, Movement::MovementSpeeds::MovementSpeeds, Movement::TypeData::TypeData: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// prevType, nextType: GUESS(low); named as in the merged constructor at 0x7a7340
#pragma once

#include "../../bscore/BSFixedString.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum : std::uint32_t
        {
            kTotal = 5
        };
    };

    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,
            kTotal
        };

        // Starts with every speed at zero.
        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t type = 0; type < kTotal; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");

    // The last three values of a movement type, grouped because they are set together.
    struct MovementSpeeds
    {
        // Starts with every value at the largest float.
        MovementSpeeds() :
            directional(FLT_MAX),
            movementSpeed(FLT_MAX),
            rotationSpeed(FLT_MAX)
        {}

        float directional;    // 00
        float movementSpeed;  // 04
        float rotationSpeed;  // 08
    };
    static_assert(sizeof(MovementSpeeds) == 0xC, "MovementSpeeds size");

    struct TypeData
    {
        // Starts unnamed; the members set their own defaults.
        TypeData() {}

        BSFixedString  typeName;     // 00
        MaxSpeeds      defaultData;  // 08
        MovementSpeeds speeds;       // 34
    };
    static_assert(offsetof(TypeData, defaultData) == 0x08, "TypeData::defaultData offset");
    static_assert(offsetof(TypeData, speeds) == 0x34, "TypeData::speeds offset");
    static_assert(sizeof(TypeData) == 0x40, "TypeData size");
}

class BSPathingStreamRead;
class BSPathingStreamWrite;

// The reference count the messages carry after their vftable pointer.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount{ 0 };  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    // Starts without holders.
    MovementMessage() {}
    virtual ~MovementMessage();                                // 00
    virtual void Slot01() const;                               // 01
    virtual void Func2(BSPathingStreamWrite& a_stream) const;  // 02
    virtual void Func3(BSPathingStreamRead& a_stream);         // 03


    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// Presumably tells the movement system that an actor changes from one movement type to another.
class MovementMessageMovementTypeChange : public MovementMessage
{
public:
    // Both movement types start in their default state.
    MovementMessageMovementTypeChange();  // compared: 0x7a72b0

    Movement::TypeData prevType;  // 10
    Movement::TypeData nextType;  // 50
};
static_assert(offsetof(MovementMessageMovementTypeChange, prevType) == 0x10, "MovementMessageMovementTypeChange::prevType offset");
static_assert(offsetof(MovementMessageMovementTypeChange, nextType) == 0x50, "MovementMessageMovementTypeChange::nextType offset");
static_assert(sizeof(MovementMessageMovementTypeChange) == 0x90, "MovementMessageMovementTypeChange size");
