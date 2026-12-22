// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::Update3DPosition_1405D4660, Actor::currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::posX, Actor::posY, Actor::posZ, Actor::unk00, Actor::unk60, Actor::Function2dfd50, ActorProcess::Function722110, CharacterController677920, CharacterController677920::Slot00 to CharacterController677920::Slot02, CharacterController677920::SetPosition, HavokVec4, HavokVec4::x, HavokVec4::y, HavokVec4::z, HavokVec4::w, kPositionScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HavokVec4
{
    float x;
    float y;
    float z;
    float w;
};

class CharacterController677920
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void SetPosition(const HavokVec4& a_pos, bool a_arg2, bool a_arg3);
};

class ActorProcess
{
public:
    // Returns the active character controller for this process, or null if absent.
    CharacterController677920* Function722110();
};

class Actor
{
public:
    // Updates the base reference 3D position after synchronizing the character controller.
    void Function2dfd50(bool a_warp);

    // Synchronizes the character controller position and updates the 3D representation.
    void Update3DPosition_1405D4660(bool a_warp);

    std::uint8_t  unk00[0x54];
    float         posX;
    float         posY;
    float         posZ;
    std::uint8_t  unk60[0x98];
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, posX) == 0x54, "Actor::posX offset");
static_assert(offsetof(Actor, posY) == 0x58, "Actor::posY offset");
static_assert(offsetof(Actor, posZ) == 0x5C, "Actor::posZ offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
