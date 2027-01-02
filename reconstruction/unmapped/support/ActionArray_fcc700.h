// Source exposure: mixed (Fallout 4 sibling source; CrashLogger PDB names; community headers; merged units; compared function from the pinned image).
// Code origin: unwit1's declarations and adaptations at 5456e3ebe3 (#6457), checked against the public Fallout 4 source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSCurrent::Action::Action from the inline constructor beside ActionArray::Add in momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:566 (Action::Action)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_8_o2.cpp:1579 (similar out-of-line Action::Action, consulted for this provenance correction only)
// ActionArray, ActionArray::bufferSize, ActionArray::effectiveSize, ActionArray::count: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCurrent, BSCurrent::Action, BSCurrent::Action::TYPE, kDefault, kSphere, kCapsule, kPlane, ActionArray::Add, Action::PlaneVsPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActionArray::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Action::paramA, a_linear, a_angular, a_value0, a_value1, a_type, a_velocities, a_point, a_result: GUESS(low)
// Merged units with the same entries under provisional names: Objfcb910_fcb910.h (Objfcb910), Objfcc5a0_fcc8a0.h (Objfcc5a0).
#pragma once

#include <cstddef>
#include <new>

#include "Objfcc5a0_fcc8a0.h"
#include "Point_fcb870.h"

namespace BSCurrent
{
// One current. Its type is kept in the last lane of the first parameter vector and decides how many follow.
struct Action : Velocities
{
    enum TYPE : int
    {
        kDefault = 0,
        kSphere = 1,
        kCapsule = 2,
        kPlane = 3
    };

    Action(const Velocities& a_velocities, const __m128& a_value0, const __m128& a_value1, TYPE a_type) :
        Velocities(a_velocities)
    {
        switch (a_type) {
        case kDefault:
            paramA[0] = gVectorZero;
            break;
        case kSphere:
            paramA[0] = a_value0;
            break;
        case kCapsule:
            paramA[0] = a_value0;
            paramA[1] = a_value1;
            break;
        case kPlane:
            paramA[0] = a_value0;
            paramA[1] = a_value1;
            break;
        }
        paramA[0] = SetVectorW(paramA[0], LoadInt(a_type));
    }

    // Tells whether a plane action reaches the point, and how strongly and in which direction it acts there.
    bool PlaneVsPoint(const Point& a_point, __m128& a_result) const;  // compared: 0xfcc110

    // A plane keeps its origin in the first vector, and its normal (x, y, z) and range (w) in the second.
    // The entry of a default action or a sphere ends after the first vector; the second one is not touched there.
    __m128 paramA[2];  // 20
};
static_assert(sizeof(Action) == 0x40, "Action size with both parameters");

// Actions of different sizes, one behind the other. Sizes are counted in vectors.
class ActionArray
{
public:
    Action* Add(const __m128& a_linear, const __m128& a_angular, const __m128& a_value0, const __m128& a_value1, Action::TYPE a_type);  // compared: 0xfcc700

    __m128*       buffer;         // 00
    std::uint32_t bufferSize;     // 08
    std::uint32_t effectiveSize;  // 0C
    std::uint32_t count;          // 10
};
static_assert(sizeof(ActionArray) == 0x18, "ActionArray size");
static_assert(offsetof(ActionArray, effectiveSize) == 0x0C, "ActionArray::effectiveSize offset");
}
