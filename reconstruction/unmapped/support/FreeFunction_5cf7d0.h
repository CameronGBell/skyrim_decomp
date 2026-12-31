// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorTargetCheck: EXE_RTTI STANDIN; a partial view
// target, caster, unk18, Function5cf7d0, System219e570, Function787d30, g_system219e570, kSmallestRadius, check, radius: GUESS(low)
// a_caster, a_origin, a_target, a_radius, a_scaled, a_unk18, a_check: GUESS(low)
// MagicCaster, MagicTarget, NiPoint3, Actor, g_valueScale20aac88: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include <math.h>

#include "Owner_5cf880.h"

// Says for each actor near a place whether the caster's effect may reach it.
class ActorTargetCheck
{
public:
    // Keeps the values as they are.
    ActorTargetCheck(MagicTarget* a_target, Actor* a_caster, bool a_unk18) : target(a_target), caster(a_caster), unk18(a_unk18) {}
    virtual ~ActorTargetCheck() {}

    MagicTarget* target;  // 08
    Actor*       caster;  // 10
    bool         unk18;   // 18
};
static_assert(offsetof(ActorTargetCheck, unk18) == 0x18, "ActorTargetCheck::unk18 offset");

class System219e570
{
public:
    // guess: runs the check on every actor within the radius.
    void Function787d30(MagicTarget* a_target, float a_radius, const NiPoint3* a_origin, ActorTargetCheck& a_check, bool);  // callee at 0x787d30
};
extern System219e570* g_system219e570;

// A radius up to this counts as none.
constexpr float kSmallestRadius = 0.0001f;

void Function5cf7d0(MagicCaster* a_caster, const NiPoint3* a_origin, MagicTarget* a_target, float a_radius, bool a_scaled, bool a_unk18);  // compared: 0x5cf7d0
