// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerAgentNodeFollower, MovementTweenerAgent, MovementAgent, IMovementTweenerAgent, ITweenerNodeFollowerSetup, IMovementInterface: EXE_RTTI
// FollowerKey, g_followerKey, FollowerTarget, FollowerTarget::Unregister: GUESS(low); as in the merged unit MovementTweenerAgentNodeFollower_7ab5f0.h
// FollowerTarget::Slot00 to Slot03, RefCounted7ab480, RefCounted7ab480::DeleteThis, RefCounted7ab480::refCount, RefPointer7ab480, ptr, target, held, unk00, unk08, unk30, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct FollowerKey
{
    std::int32_t unk00;  // 00
};
extern const FollowerKey g_followerKey;  // data at 0x324fe98

// What the agent follows. The agent signs itself on and off there under its key.
class FollowerTarget
{
public:
    virtual void Slot00();                               // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Unregister(const FollowerKey* a_key);  // 04
};

// An object that is deleted when its last holder lets go.
class RefCounted7ab480
{
public:
    virtual ~RefCounted7ab480();  // 00
    virtual void DeleteThis();    // 01

    long refCount;  // 08
};

// Holds one reference to its object.
class RefPointer7ab480
{
public:
    ~RefPointer7ab480()
    {
        RefCounted7ab480* const held = ptr;
        if (held) {
            // the count is shared across threads
            const long remaining = _InterlockedDecrement(&held->refCount);
            if (remaining == 0) {
                held->DeleteThis();
            }
        }
    }

    RefCounted7ab480* ptr;  // 00
};

class MovementAgent
{
public:
    virtual ~MovementAgent();

    std::uint8_t unk08[0x10];  // 08
};

class IMovementTweenerAgent
{
public:
    virtual ~IMovementTweenerAgent();
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
public:
    ~MovementTweenerAgent() override;  // compared callee: 0x1232950
};
static_assert(sizeof(MovementTweenerAgent) == 0x20, "MovementTweenerAgent size");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // compared callee: 0x1215fa0
};

class ITweenerNodeFollowerSetup : public IMovementInterface
{
public:
    ~ITweenerNodeFollowerSetup() override {}
};

class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    ~MovementTweenerAgentNodeFollower() override;  // compared: 0x7ab480

    FollowerTarget*  target;  // 28
    std::uint64_t    unk30;   // 30
    RefPointer7ab480 held;    // 38
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, target) == 0x28, "MovementTweenerAgentNodeFollower::target offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, held) == 0x38, "MovementTweenerAgentNodeFollower::held offset");
