// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerAgentLoadedAreaMonitor, MovementPathManagerAgent, IMovementPathManagerAgent, MovementHandlerAgentLargeDeltaIdle, MovementHandlerAgent, IMovementHandlerAgent, BSIntrusiveRefCounted: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// MovementAgent, movementState, IMovementState, refCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, only the destructor slot is declared
// Slot00, unk20, unk28, a_size: GUESS(low)
// refCounted: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class IMovementState;

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementAgent
{
public:
    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~MovementAgent();  // 00

    BSIntrusiveRefCounted refCounted;     // 08
    IMovementState*       movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPathManagerAgent
{
    virtual void Slot00();
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
public:
    MovementPathManagerAgent();  // callee at 0x11d30f0
};
static_assert(sizeof(MovementPathManagerAgent) == 0x20, "MovementPathManagerAgent size");

class MovementPathManagerAgentLoadedAreaMonitor : public MovementPathManagerAgent
{
public:
    // Starts with both fields clear.
    MovementPathManagerAgentLoadedAreaMonitor() :
        unk20(0),
        unk28(nullptr)
    {
    }

    std::uint32_t unk20;  // 20
    void*         unk28;  // 28
};
static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor) == 0x30, "the allocation size the creator requests");

struct IMovementHandlerAgent
{
    virtual void Slot00();
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
public:
    MovementHandlerAgent();  // callee at 0x1223f10
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent size");

class MovementHandlerAgentLargeDeltaIdle : public MovementHandlerAgent
{
public:
    // Starts with both fields clear.
    MovementHandlerAgentLargeDeltaIdle() :
        unk20(nullptr),
        unk28(0)
    {
    }

    void*         unk20;  // 20
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(MovementHandlerAgentLargeDeltaIdle) == 0x30, "the allocation size the creator requests");
