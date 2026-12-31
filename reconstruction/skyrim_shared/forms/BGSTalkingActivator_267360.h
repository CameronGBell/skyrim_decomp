// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTalkingActivator, BGSTalkingActivator::Activate, TESBoundObject, a_targetRef, a_activatorRef, a_arg3, a_targetCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Activate is slot 37 of RE/T/TESObjectACTI.h, SetDialogueWithPlayer slot 41 of RE/T/TESObjectREFR.h
// a_object: STANDIN GUESS(low)
// g_invalidHandle219e55c, g_actor31df300: GUESS(low); the merged units bsscript/GlobalRefs3d8900_3d8900.h and skyrim/magic/VampireLordEffect_5c7ba0.h use the same names
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorRefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// TESObjectREFR::SetDialogueWithPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// HandleManager17ebe0: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

extern const ActorHandle g_invalidHandle219e55c;
extern Actor*            g_actor31df300;

class TESBoundObject : public TESForm
{
public:
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
};

class BGSTalkingActivator : public TESBoundObject
{
public:
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37
};
