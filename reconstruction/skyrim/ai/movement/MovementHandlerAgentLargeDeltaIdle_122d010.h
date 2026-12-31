// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; through the included headers, community declarations, CrashLogger PDB names and layouts).
// Code origin: GetVector is adapted from the cited sibling helper; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_4_f2_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:198 (DirectionSpeed::GetVector; the names of the interfaces and of the namespaces)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_4_f2_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:218 resembles the start of UpdateSmallDelta (PlayLargeDelta asks for the idle interface and whether it is blocked in the same way; CC0-1.0)
// Adapted bodies: GetVector, from DirectionSpeed::GetVector of the sibling source above (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:114 resembles GetVector (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementHandlerAgentLargeDeltaIdle, IMovementSelectIdle, IMovementControllerRegisterInterface: EXE_RTTI; partial views
// GetVector, IMovementSelectIdle::QIdleBlocked, IMovementControllerRegisterInterface::QueryInterface, MovementUtils, ComputeDirectionFromEulerAngles, MovementSelectIdleUtils: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementHandlerAgentLargeDeltaIdle::holder, state: GUESS(low); as in the merged MovementHandlerAgentLargeDeltaIdle_122cef0.h
// g_selectIdleName3350a30: GUESS(low); as in the merged MovementAgentPathFollowerStandard_11d0d60.h
// g_zeroPoint331c458: GUESS(low); as in the merged gamebryo/nimain/NiPoint3_331c458.h
// Function1235090, IdleState, kIdleNone, kIdlePlaying, a_translation, a_vector, a_name, a_state, a_selectIdle, a_rotation, a_velocity, Slot*, selectIdle, velocity: GUESS(low)
// MovementAgent, IMovementHandlerAgent, IMovementHandlerAgent::UpdateSmallDelta, MovementHandlerAgentUpdateDataSmallDelta, MovementVector, IMovementState, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementAgent_122cb80.h"

class BSFixedString;

// The part of a movement controller that picks idle animations.
class IMovementSelectIdle
{
public:
    virtual void Slot00();        // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual bool QIdleBlocked();  // 05
};

// Gives out the parts of a movement controller by name.
class IMovementControllerRegisterInterface
{
public:
    virtual void                 Slot00();                                     // 00
    virtual void                 Slot01();                                     // 01
    virtual void                 Slot02();                                     // 02
    virtual IMovementSelectIdle* QueryInterface(const BSFixedString& a_name);  // 03
};

extern const BSFixedString g_selectIdleName3350a30;  // data at 0x3350a30
extern const NiPoint3      g_zeroPoint331c458;       // data at 0x331c458

namespace MovementUtils
{
    void ComputeDirectionFromEulerAngles(const NiPoint3& a_angles, NiPoint3& a_direction);  // callee at 0x120e310
}

namespace MovementSelectIdleUtils
{
    // Picks an idle for the movement and starts it; tells whether there was one.
    bool Function1235090(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const NiPoint3& a_rotation, const NiPoint3& a_velocity);  // callee at 0x1235090
}

// Turns a movement from angles and a speed into a velocity.
inline void GetVector(const MovementVector& a_translation, NiPoint3& a_vector)
{
    if (a_translation.fSpeed > 0.0f) {
        MovementUtils::ComputeDirectionFromEulerAngles(a_translation.Angle, a_vector);
        a_vector *= a_translation.fSpeed;
    } else {
        a_vector = g_zeroPoint331c458;
    }
}

// Lets an actor play idles that move it.
class MovementHandlerAgentLargeDeltaIdle :
    public MovementAgent,         // 00
    public IMovementHandlerAgent  // 18
{
public:
    // What the agent does with idles.
    enum IdleState : std::uint32_t
    {
        kIdleNone = 0,
        kIdlePlaying = 1
    };

    void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) override;  // 02, compared: 0x122d010

    IMovementControllerRegisterInterface* holder;  // 20
    IdleState                             state;   // 28
};
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, holder) == 0x20, "holder offset");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, state) == 0x28, "state offset");
