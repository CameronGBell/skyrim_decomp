// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance, ahkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// owner, RemoveConstraint, MarkForWrite, UnmarkForWrite, CharacterState, unk00, constraint, CharacterControl, RemoveFromWorld: GUESS(low); offsets and sizes are from the listing
// Bases left out: ahkpWorld (hkpWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpConstraintInstance : public hkReferencedObject
{
public:
    void* owner;  // 10
};
class ahkpWorld
{
public:
    void   MarkForWrite();                                       // callee at 0xb58b50
    hkBool RemoveConstraint(hkpConstraintInstance* a_constraint);  // callee at 0xb55a60
    void   UnmarkForWrite();                     // callee at 0xb58b80
};
struct CharacterState
{
    std::uint8_t           unk00[0x70];  // 00
    hkpConstraintInstance* constraint;   // 70
};
class CharacterControl
{
public:
    void RemoveFromWorld(ahkpWorld* a_world, CharacterState& a_state) const;
};
