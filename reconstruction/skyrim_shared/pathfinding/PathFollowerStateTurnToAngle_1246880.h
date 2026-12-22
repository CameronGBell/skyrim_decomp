// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathFollowerStateTurnToAngle, IPathFollowerState: EXE_RTTI
// unk08, unk0C, unk18, unk1C: GUESS(low); the members are named by offset
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_point20ced88: GUESS(low)
// a_rhs: GUESS(low); the community class leaves this copy to the compiler
// FLT_MAX: the C standard library
#pragma once

#include <cstddef>
#include <cfloat>
#include <cstdint>

// A point, copied as three floats; it has a constructor of its own.
struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The point this state starts from.
extern const NiPoint3 g_point20ced88;

// The base; its own layout is not spelled out.
class IPathFollowerState
{
public:
    IPathFollowerState();
    virtual ~IPathFollowerState();

};
static_assert(sizeof(IPathFollowerState) == 0x8, "IPathFollowerState size");

// A state of a path follower.
class PathFollowerStateTurnToAngle : public IPathFollowerState
{
public:
    PathFollowerStateTurnToAngle();
    ~PathFollowerStateTurnToAngle() override;

    std::uint32_t unk08;  // 08
    NiPoint3      unk0C;  // 0C
    std::uint32_t unk18;  // 18
    float         unk1C;  // 1C
};
