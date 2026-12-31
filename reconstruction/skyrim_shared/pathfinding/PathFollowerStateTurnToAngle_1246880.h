// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathFollowerStateTurnToAngle, IPathFollowerState: EXE_RTTI
// unk08, unk0C, unk18, unk1C: GUESS(low); the members are named by offset
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// g_point20ced88: GUESS(low)
// FLT_MAX: the C standard library
#pragma once

#include <cstddef>
#include <cfloat>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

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
