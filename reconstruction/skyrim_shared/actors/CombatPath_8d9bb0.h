// Source exposure: mixed (community declarations; sibling source; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the body shaped after the Fallout 4 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatPath.h and its includes, which state that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_o2.cpp:703
// Adapted bodies: CombatPath::CalculateSpeed, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_o2.cpp:703 (CC0-1.0); the flow and the names of the speed pieces are taken from it, the layout and callees from the Skyrim listing.
// CombatPath::CalculateSpeed, CombatPath, Actor, ActorState: declared in skyrim/ai/combat/CombatPath.h and its includes, labelled there
// Movement::MaxSpeeds, Movement::SPEED_DIRECTIONS, Movement::SPEED_DIRECTION, kLeft, kRight, kForward, kBack, kRotations, kTotal, kWalk, kRun, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout as in RE/M/Movement.h
// IMovementState, IMovementState::DoGetCurrentMaxSpeeds, MovementUtils::CanStrafe: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// s_speedValues, s_speedDirectionIndex: GUESS(low); names for the two tables read from the listing
// IMovementState::Unk_01 to IMovementState::Unk_07, IMovementInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the movement state base at 0xC0 as IMovementState, the slot names of RE/I/IMovementState.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim/ai/combat/CombatPath.h"

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,

            kTotal
        };
    };
    using SPEED_DIRECTION = SPEED_DIRECTIONS::SPEED_DIRECTION;

    // The fastest walk and run for each of the five ways an actor can move.
    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,

            kTotal
        };

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28

        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t pace = 0; pace < kTotal; ++pace) {
                    speeds[direction][pace] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }
    };
}
static_assert(sizeof(Movement::MaxSpeeds) == 0x2C, "Movement::MaxSpeeds size");

// The setting of each speed the path can use, walking to sprinting. rva: 0x20b9f58
extern Setting* s_speedValues[5];
// The speed row of each of the four path directions. rva: 0x20b9f80
extern const std::int32_t s_speedDirectionIndex[4];

namespace MovementUtils
{
    // Whether both strafe directions have a speed.
    bool CanStrafe(const Movement::MaxSpeeds& a_speeds);  // callee at 0x120eb60
}

// Maps a normalized speed onto the range of a speed row: the segment up to 1 reaches the walk
// value and the segment up to 2 the run value.
float Function8f1c10(float a_value, float a_zero, float a_one, float a_two, float a_zeroOut, float a_walk, float a_run);  // callee at 0x8f1c10

// The movement-state base at 0xC0 of the actor. Its slot 08 fills the maximum speeds; the shared
// ActorState declaration in CombatController.h has only a parameterless Unk008 in that slot, so
// the base is viewed as IMovementState here.
class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual bool DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& a_speeds) = 0;  // 08
};

