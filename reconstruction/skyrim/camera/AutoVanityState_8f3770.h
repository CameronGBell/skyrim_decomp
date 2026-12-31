// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing; CrashLogger PDB names).
// Code origin: minimal layout declarations from the cited public sources and pinned local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// AutoVanityState, AutoVanityState::Begin: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCameraState, TESCameraState::camera, TESCameraState::Begin, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::GetHeading, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB corroborates the accessed layouts.
// AutoVanityState::rotation: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, NiRefObject::refCount, PlayerCamera::Function8fb240, Call747d10, Call935090, g_global747d10, g_global935090, target: GUESS(low)
// TESForm::unknown08, TESCameraState::unknown08, TESCameraState::unknown18, AutoVanityState::pad24: GUESS(low)
// AutoVanityState: GUESS(low); padding slots up to the compared call; TESForm::Unk_01..Unk_3A, TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_8f3770.h"

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
};

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();

    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
};

class AutoVanityState : public TESCameraState
{
public:
    void Begin() override;  // compared: 0x8f3770

    float rotation;
    std::uint32_t pad24;
};

class Global747d10;
extern Global747d10* g_global747d10;
void Call747d10(Global747d10* a_obj, int a_zero);
extern char g_global935090[];
void Call935090(char* a_obj);

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera pointer offset");
static_assert(offsetof(AutoVanityState, rotation) == 0x20, "rotation offset");
static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState size");
