// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: original bodies from the pinned image listing; the interfaces are shared with MovementStateTweener_12331d0.h.
// SPDX-License-Identifier: CC0-1.0
// MovementStateFollowPath: EXE_RTTI
// MovementPathInterface, GetFollowPathInterfaceName, gPathInterfaceName, TryGetPoint: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D: GUESS(low); unused or unnamed virtual slots
#pragma once

#include "MovementStateTweener_12331d0.h"

const InterfaceName& GetFollowPathInterfaceName();  // callee at 0x12340c0

extern const InterfaceName gPathInterfaceName;

// The interface of the path being followed, up to the slot used here.
class MovementPathInterface
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual bool TryGetPoint(const NiPoint3& from, float& scalar, NiPoint3& point, NiPoint3& other);  // 0E
};

// A movement agent that wraps another movement state and follows a path.
class MovementStateFollowPath : public MovementAgent, public IMovementState
{
public:
    ~MovementStateFollowPath() override;  // compared: 0x1234020

    void Unk_03(NiPoint3& point) override;  // compared: 0x12342b0
    float Unk_06() override;                // compared: 0x1234700

    MovementInterfaceProvider* provider;  // 20
};
static_assert(offsetof(MovementStateFollowPath, provider) == 0x20, "provider offset");
