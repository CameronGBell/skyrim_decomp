// Source exposure: mixed (community declarations through skyrim/ai/movement/IMovementInterface.h; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations; slot places come from the virtual tables and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// MovementAgent, IMovementState, IMovementInterface, BSPathingStreamRead, BSPathingStreamWrite: EXE_RTTI
// refCount, movementState, SaveGame, LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadString, ReadFloat, SlotNN, unk0C, a_*: GUESS(low)
#pragma once

#include "IMovementInterface.h"

#include <cstddef>
#include <cstdint>

class BSFixedString;
class BSPathingStreamWrite;
class IMovementState;

// Reads pathing objects; only the first two slots are declared.
class BSPathingStreamRead
{
public:
    virtual bool ReadString(BSFixedString& a_value);  // 00
    virtual bool ReadFloat(float& a_value);           // 01
};

// The movement agent base exposes the save and load slots.
class MovementAgent
{
public:
    MovementAgent();           // callee at 0x1220020
    virtual ~MovementAgent();  // 00; callee at 0x12200c0
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
    virtual void Slot05();     // 05
    virtual void Slot06();     // 06
    virtual void Slot07();     // 07
    virtual void Slot08();     // 08
    virtual void Slot09();     // 09
    virtual void Slot0A();     // 0A
    virtual void SaveGame(BSPathingStreamWrite& a_stream);  // 0B
    virtual void LoadGame(BSPathingStreamRead& a_stream);   // 0C

    std::uint32_t   refCount;       // 08
    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");
