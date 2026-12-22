// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations follow CommonLibSSE-NG and the units Character_685cd0 and Character_6af050; bodies original from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::IsRunning, TESObjectREFR, MagicTarget, ActorState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts this unit needs
// Actor::movementController, MovementControllerNPC, IMovementControllerRegisterInterface, IMovementInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's member is at 0x148, this build reads 0x150
// Movement, Movement::SPEED_DIRECTIONS, kForward, kWalk, kRun, kTotal, Movement::MaxSpeeds, MaxSpeeds::speeds, MaxSpeeds::rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::SpeedPair, SpeedPair::walk, SpeedPair::run, IMovementSpeedInterface, IMovementSpeedInterface::GetSpeed, ActorState::GetMaxSpeeds685cd0, IMovementControllerRegisterInterface::QueryInterface, Obj17b6b40::g_unk3350af0, Slot*, unk*: GUESS(low)
// fJogInterpolationBetweenWalkAndRun: EXE_RTTI; setting name as the image's setting table spells it
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "Obj17b6b40.h"
#include "ActorValueOwner_41faf0.h"

// How far from walking speed towards running speed a jog counts as running.
extern float fJogInterpolationBetweenWalkAndRun;

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,
            kTotal
        };
    };

    // The walking and running speed in one direction.
    struct SpeedPair
    {
        // 00
        float walk;
        // 04
        float run;
    };

    struct MaxSpeeds
    {
        // Everything starts at zero.
        MaxSpeeds()
        {
            for (SpeedPair& pair : speeds) {
                std::memset(&pair, 0, sizeof(pair));
            }
            rotateWhileMovingRun = 0.0f;
        }

        // 00
        SpeedPair speeds[SPEED_DIRECTIONS::kTotal];
        // 28
        float rotateWhileMovingRun;
    };
    static_assert(0x2C == sizeof(MaxSpeeds), "five speed pairs and one rotation value");
}

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// The interface that reports the current movement speed.
class IMovementSpeedInterface : public IMovementInterface
{
public:
    virtual float GetSpeed();  // 01
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                        // 00
    virtual void                Slot01();                                   // 01
    virtual void                Slot02();                                   // 02
    virtual IMovementInterface* QueryInterface(const BSFixedString& name);  // 03
};

class MovementControllerNPC : public IMovementControllerRegisterInterface
{
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // 08
    std::uint8_t unk08[0x98];
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    // 08
    std::uint8_t unk08[0x10];
};

class ActorState
{
public:
    virtual ~ActorState();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    // Fills the current maximum speeds; false when there are none.
    virtual bool GetMaxSpeeds685cd0(Movement::MaxSpeeds& speeds) const;  // 08

    // 08
    std::uint8_t unk08[0x8];
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    // True when the actor moves at least as fast as the point between walking and running.
    bool IsRunning() const;  // compared: 0x6742a0

    // 0D0
    std::uint8_t unkD0[0x80];
    // 150
    MovementControllerNPC* movementController;
};
static_assert(offsetof(Actor, movementController) == 0x150, "movement controller offset");
