// Source exposure: mixed (CrashLogger PDB names; merged units of this project: unmapped/support/AIProcess_6f9370.h, labelled there, and skyrim/ai/ActorProcess_6f1190.h; the pinned image listing).
// Code origin: declarations; addresses come from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// AnimationFileManagerSingleton: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again with the one callee used here, as in the merged skyrim/ai/ActorProcess_6f1190.h
// Functionbe7920, g_unk31e0b30, a_request: GUESS(low); as in the merged skyrim/ai/ActorProcess_6f1190.h
// Function71f500, a_actor, a_arg2, a_leftType, a_rightType, a_set, a_callback, a_data: GUESS(low)
// Actor, Clear, GetEquippedItemTypeId, IAnimationSetCallbackFunctor, MiddleHighProcessData, TESForm, WeaponAnimationLoadedCallback, animationSetLock, animationSets, kWeaponSet, leftWeaponType, object, objects, rightWeaponType, weaponSetCallback: from unmapped/support/AIProcess_6f9370.h, labelled there
// Every other name comes from the included header and is labelled there.
#pragma once

#include <cstdint>

#include "unmapped/support/AIProcess_6f9370.h"

class AnimationFileManagerSingleton
{
public:
    void Functionbe7920(void* a_request);  // callee at 0xbe7920
};

extern AnimationFileManagerSingleton* g_unk31e0b30;  // rva: 0x31e0b30

// Asks for the animations of an actor's weapons; returns the request, or null when there is nothing to wait for.
void* Function71f500(
    Actor* a_actor, bool a_arg2, std::uint16_t a_leftType, std::uint16_t a_rightType, const std::uint32_t& a_set,
    IAnimationSetCallbackFunctor* a_callback, MiddleHighProcessData* a_data);  // callee at 0x71f500
