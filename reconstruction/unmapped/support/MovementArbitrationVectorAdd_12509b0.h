// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h, unmapped/support/FreeFunction_120e310.h, labelled there; the pinned image listing and its run-time type information).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MovementArbitrationVectorAdd::Arbitrate, from src/f4staging/f4blk_142560000_a_f2.cpp (0x14256a320) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_a_f2.cpp:8
// MovementArbitrationVectorAdd: EXE_RTTI
// Arbitrate, WeightedModifierVisitor_12509b0, MovementVector_12509b0, WeightedModifier_12509b0, angles, fSpeed, fWeight, Value, GetFirst, GetNext, aVisitor, aRetValue, direction, modifier, delta, horizontal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Point_12509b0, x, y, z, sum, Unk_00, Function1250bf0, hasSpeed, aModifier: GUESS(low)
// g_unk331c458, g_unk331c45c, g_unk331c460: from gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h, labelled there
// Function120e310, Vec3_120e310, x00, y04, z08: from unmapped/support/FreeFunction_120e310.h, labelled there
#pragma once

#include "gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h"
#include "unmapped/support/FreeFunction_120e310.h"

#include <cmath>
#include <cstdint>

// A point of three floats that starts as the values held in g_unk331c458, g_unk331c45c and g_unk331c460.
struct Point_12509b0
{
    // Starts as those three values.
    Point_12509b0() : x(g_unk331c458), y(g_unk331c45c), z(g_unk331c460) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Direction angles and a speed.
struct MovementVector_12509b0
{
    // Starts at that point with no speed.
    MovementVector_12509b0() : fSpeed(0.0f) {}

    Point_12509b0 angles;  // 00
    float         fSpeed;  // 0C
};
static_assert(sizeof(MovementVector_12509b0) == 0x10, "MovementVector_12509b0 size");

// One movement vector with its weight.
struct WeightedModifier_12509b0
{
    // Starts with no weight.
    WeightedModifier_12509b0() : fWeight(0.0f) {}

    float                  fWeight;  // 00
    MovementVector_12509b0 Value;    // 04
};
static_assert(sizeof(WeightedModifier_12509b0) == 0x14, "WeightedModifier_12509b0 size");

// Gives the weighted modifiers one by one.
class WeightedModifierVisitor_12509b0
{
public:
    virtual void Unk_00();                                       // 00
    virtual bool GetFirst(WeightedModifier_12509b0& aModifier);  // 01
    virtual bool GetNext(WeightedModifier_12509b0& aModifier);   // 02
};

// Not reconstructed here; guess: the result for the case where the weighted movements add up to nothing.
bool Function1250bf0(WeightedModifierVisitor_12509b0& aVisitor, MovementVector_12509b0& aRetValue);  // callee at 0x1250bf0

// The arbitration that adds the movement vectors.
class MovementArbitrationVectorAdd
{
public:
    virtual void Unk_00();  // 00
    // Adds up the weighted movements and writes the angles and speed of the sum; when the sum equals the values in g_unk331c458 to g_unk331c460, hands over to the other function.
    virtual bool Arbitrate(WeightedModifierVisitor_12509b0& aVisitor, MovementVector_12509b0& aRetValue);  // 01
};
