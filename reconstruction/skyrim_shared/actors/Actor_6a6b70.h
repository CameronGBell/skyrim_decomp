// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names, RTTI).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// ActorMover::Function790970 Actor::GetActorMover: GUESS(low)
// Actor::SetLookAtTarget: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"
class ActorMover
{
public:
    void Function790970(float x, float y, float z, float w);
};
