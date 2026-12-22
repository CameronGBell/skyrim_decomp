// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original bodies from the pinned image listing; the hierarchy follows the unit MovementStateTweener_1233dc0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementStateTweener, IMovementState: EXE_RTTI
// IMovementInterface: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the destructor slot is declared
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementInterfaceProvider, MovementOffsetInterface, InterfaceName, QueryInterface, ReleaseInterface, GetOffset, provider, GetMovementStateInterfaceName, gOffsetInterfaceName, gOffsetOrigin: GUESS(low)
// IMovementState::Unk_01, IMovementState::Unk_02, IMovementState::Unk_03, IMovementState::Unk_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Unk_05, IMovementState::Unk_06, MovementStateTweener::Unk_06, MovementInterfaceProvider::Unk_00, MovementInterfaceProvider::Unk_01, MovementInterfaceProvider::Unk_02, MovementOffsetInterface::Unk_00, MovementOffsetInterface::Unk_01: GUESS(low); unused or unnamed virtual slots
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_1232b80.h"
#include "MovementAgent.h"

// The name under which an interface is registered.
struct InterfaceName;

const InterfaceName& GetMovementStateInterfaceName();  // callee at 0x1233270

extern const InterfaceName gOffsetInterfaceName;
extern const NiPoint3 gOffsetOrigin;

// Hands out interfaces by name and takes them back.
class MovementInterfaceProvider
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void* QueryInterface(const InterfaceName& name);          // 03
    virtual void ReleaseInterface(const InterfaceName& name);         // 04
};

// The interface that reports how much of a value to take off.
class MovementOffsetInterface
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void GetOffset(const NiPoint3& point, float& offset);  // 02
};

// The base of the movement interfaces.
class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// The movement state that each state agent implements and wraps.
class IMovementState : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementState() override {}

    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03(NiPoint3& point);  // 03
    virtual void Unk_04();
    virtual void Unk_05();
    virtual float Unk_06();  // 06
};

// A movement agent that wraps another movement state.
class MovementStateTweener : public MovementAgent, public IMovementState
{
public:
    ~MovementStateTweener() override;  // compared: 0x12331d0

    float Unk_06() override;  // compared: 0x1233a40

    MovementInterfaceProvider* provider;  // 20
};
static_assert(offsetof(MovementStateTweener, provider) == 0x20, "provider offset");
