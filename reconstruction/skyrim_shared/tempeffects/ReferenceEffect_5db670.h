// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect: EXE_RTTI
// ReferenceEffect::GetTargetActor, ReferenceEffect::target: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// TargetHandleManager17ebe0, TargetHandleManager17ebe0::value_type, TargetHandleManager17ebe0::GetSmartPointer, TargetActorPointer, ReferenceEffect::unk00: GUESS(low); the image looks the target up through 0x17ebe0, not the 0x17ed00 lookup of the shared header's manager
// TESObjectREFR::AsActor: GUESS(low)
// TESForm, FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../actors/Actor_6d32c0.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

#include <cstddef>
#include <cstdint>

static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm type offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The lookup the image calls for this handle; the shared smart pointer takes it as its manager.
class TargetHandleManager17ebe0
{
public:
    using value_type = TESObjectREFR;

    static bool GetSmartPointer(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_smartPointerOut);  // 0x17ebe0
};

using TargetActorPointer = BSPointerHandleSmartPointer<TargetHandleManager17ebe0>;

class ReferenceEffect
{
public:
    Actor* GetTargetActor();

    std::uint8_t    unk00[0x38];  // 00
    ObjectRefHandle target;       // 38
};
static_assert(offsetof(ReferenceEffect, target) == 0x38, "ReferenceEffect target offset");
