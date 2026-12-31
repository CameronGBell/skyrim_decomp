// Source exposure: mixed (community declarations; the pinned image listing; through AbsorbEffect_5b9f10.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect, ValueModifierEffect::ModifyOnUpdate, ActiveEffect::target, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor: GUESS(low); the name the merged ValueModifierEffect_5e7570.h uses
// ActiveEffect, ActiveEffect::GetMagnitude, ValueModifierEffect::ModifyActorValue, Actor, ActorValue: from AbsorbEffect_5b9f10.h, labelled there
// ValueModifierEffect_5e7340, unk38: STANDIN GUESS(low); a view of ValueModifierEffect: the merged class ends before the target
#pragma once

#include <cstddef>
#include <cstdint>

#include "AbsorbEffect_5b9f10.h"

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // callee at 0x5d26e0, declared only
};

class ValueModifierEffect_5e7340 : public ValueModifierEffect
{
public:
    void ModifyOnUpdate(float a_delta) override;  // 1D, compared: 0x5e7340

    std::uint8_t unk38[0x18];  // 38
    MagicTarget* target;       // 50
};
