// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; names from a sibling source, through a merged unit).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DiveBombSpeedController_8ae960: STANDIN EXE_RTTI; the merged class DiveBombSpeedController with the virtual slot 5 its declaration leaves out
// DiveBombSpeedController, DiveBombSpeedController::targetHandle, RefrPointer18ff80, TESObjectREFR: from the merged header DiveBombSpeedController_8ae830.h, labelled there
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatUtilities, CombatUtilities::CalculateDistanceSquared: SIBLING(fo4-private@1b765c70, author-permission); from the merged unit skyrim_shared/actors/CombatUtilities_86a730.h, whose own TESObjectREFR is a second definition of the one used here
// CombatPath::Function8d95e0, a_speed: GUESS(low); as in the merged unit skyrim_shared/actors/Character_8ed500.h
// DiveBombSpeedController_8ae960::UpdateSpeed, CombatPath::unk00, CombatPath::actorHandle, ActorRefPtr, g_diveBombRange20a2740, a_path, a_ref1, a_ref2: GUESS(low)
#pragma once

#include "DiveBombSpeedController_8ae830.h"

#include <cstddef>
#include <cstdint>

class Actor : public TESObjectREFR
{
};

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// A distance from the game settings.
extern float g_diveBombRange20a2740;

class CombatUtilities
{
public:
    static float CalculateDistanceSquared(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2);  // compared callee: 0x86a730
};

class CombatPath
{
public:
    void Function8d95e0(std::uint32_t a_speed);  // compared callee: 0x8d95e0

    std::uint8_t unk00[0x10];   // 00
    ActorHandle  actorHandle;  // 10
};
static_assert(offsetof(CombatPath, actorHandle) == 0x10, "CombatPath::actorHandle offset");

class DiveBombSpeedController_8ae960 : public DiveBombSpeedController
{
public:
    virtual void UpdateSpeed(CombatPath* a_path);  // 05; compared: 0x8ae960
};
