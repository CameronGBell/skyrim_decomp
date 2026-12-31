// Source exposure: mixed (pinned image and cited public declarations, community declarations, RTTI).
// Code origin: original implementations from the pinned listings and partial declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSourceActorState, Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor, ActorState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class TESActionData
{
public:
    ActorState* GetSourceActorState() const;
    void Process();

private:
    std::uint8_t padding00[8];
    TESObjectREFR* source;
};
