// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; merged units of this project; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementInterface, IMovementState: EXE_RTTI
// Unk_01, Unk_02, Unk_03, Unk_04, DoGetMovementSpeed, DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement, SPEED_DIRECTIONS, SPEED_DIRECTION, kLeft, kRight, kForward, kBack, kRotations, kTotal, Movement::MaxSpeeds, kWalk, kRun, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoGetCurrentMaxSpeeds, arSpeeds: from skyrim/ai/movement/IMovementState_122cb80.h, labelled there
// DoGetEulerAngles, arAngles, apState, arWalkPercent, arRunPercent: GUESS(low); after GetEulerAngles, self, walkPercent and runPercent of the sibling
// GetMovementSpeedPercents, direction, speed, kTwoPi, kQuarterPi, kThreeQuarterPi, kFiveQuarterPi, kSevenQuarterPi: GUESS(low); names chosen here
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

namespace Movement
{
    // The directions that an actor has speeds for.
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

    // The highest speeds of an actor in every direction.
    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,

            kTotal
        };

        // Starts without any speed.
        MaxSpeeds()
        {
            for (std::uint32_t direction = 0; direction < SPEED_DIRECTIONS::kTotal; ++direction) {
                for (std::uint32_t speed = 0; speed < kTotal; ++speed) {
                    speeds[direction][speed] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }
        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");
}

// The base of the movement interfaces.
struct IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// How an actor moves right now; the virtual functions after slot 08 are left out.
struct IMovementState : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;                                                  // 01
    virtual void Unk_02() = 0;                                                  // 02
    virtual void Unk_03() = 0;                                                  // 03
    virtual void Unk_04() = 0;                                                  // 04
    virtual float DoGetMovementSpeed() = 0;                                     // 05
    virtual float DoGetRotationSpeed() = 0;                                     // 06
    virtual void DoGetEulerAngles(NiPoint3& arAngles) = 0;                      // 07
    virtual bool DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& arSpeeds) const = 0;  // 08
};

// The angles that the movement directions are told apart by.
constexpr float kTwoPi = 6.2831855f;
constexpr float kQuarterPi = 0.7853982f;         // where forward ends on the right and, negated, on the left
constexpr float kThreeQuarterPi = 2.3561945f;    // where right ends
constexpr float kFiveQuarterPi = 3.926991f;      // where back ends
constexpr float kSevenQuarterPi = 5.4977875f;    // where left ends and forward begins again

// The speed of the movement as a share of the walk and run speeds of its direction; false when the speeds are unknown.
bool GetMovementSpeedPercents(IMovementState* apState, float& arWalkPercent, float& arRunPercent);  // compared: 0x11d6800
