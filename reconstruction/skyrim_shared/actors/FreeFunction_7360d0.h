// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDefaultObjectManager_7360d0: GUESS(low) STANDIN; a view of BGSDefaultObjectManager
// TESCamera, TESCamera::Function8f9e40: STANDIN GUESS(low); partial view, as in the merged unit skyrim/camera/TESCamera_8f9e40.h
// BGSAction, TESActionData, TESObjectREFR: from bsscript/ConsoleFunctions_376450.h, labelled there
// Function7360d0, Function1c8530, unk000, action378, unk380, flagC2B, g_reference31df300, g_camera31a5478, kActionType7360d0, a_source, action, manager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ConsoleFunctions_376450.h"

// The merged view in PlayerCharacter_69fa60.h names another action of the same object.
class BGSDefaultObjectManager_7360d0
{
public:
    std::uint8_t unk000[0x378];          // 000
    BGSAction*   action378;              // 378
    std::uint8_t unk380[0xC2B - 0x380];  // 380
    std::uint8_t flagC2B;                // C2B, set when action378 is valid
};
static_assert(offsetof(BGSDefaultObjectManager_7360d0, action378) == 0x378, "action378 offset");
static_assert(offsetof(BGSDefaultObjectManager_7360d0, flagC2B) == 0xC2B, "flagC2B offset");

BGSDefaultObjectManager_7360d0* Function1c8530();  // callee at 0x1c8530

class TESCamera
{
public:
    void Function8f9e40();  // callee at 0x8f9e40
};

extern TESObjectREFR* g_reference31df300;
extern TESCamera*     g_camera31a5478;

constexpr std::uint32_t kActionType7360d0 = 2;

void Function7360d0(TESObjectREFR* a_source);
