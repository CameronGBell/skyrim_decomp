// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsPC1stPerson: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsPC1stPerson
// PlayerCamera, TESCameraState, VATS, BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// VATS::VATSMode, PlayerCamera::currentState, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, CameraStates, CameraStates::CameraState, CameraStates::kFirstPerson, CameraStates::kVATS, CameraStates::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Is3rdPersonVisible in vtable slot 0x71, VATSMode at 0x20, currentState at 0x28, tempReturnStates at 0x40, cameraStates at 0xB8 (RE/T/TESObjectREFR.h, RE/V/VATS.h, RE/P/PlayerCamera.h, RE/T/TESCamera.h)
// BSTSmallArray::capacityBits, BSTSmallArray::local, BSTSmallArray::heap, BSTSmallArray::inlineItems, BSTSmallArray::count, BSTSmallArray::Find: GUESS(low); a small array holding its items in place or on the heap, after the NG BSTSmallArray layout
// g_vats31a5720, g_playerCamera31a5478, g_player3230778: GUESS(low); the spellings of the merged units skyrim/ai/ActorProcess_724450.h, skyrim/controls/PlayerControls_7b0790.h and bsscript/Actor_6abc00.h
// PlayerCamera::gap00, PlayerCamera::gap30, VATS::unk00, a_param1, a_param2, a_param3, a_result, a_item, camera, firstPerson, index, i, value, kNotFound: GUESS(low)
// TESObjectREFR::Is3rdPersonVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TESCameraState;

namespace CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kVATS = 2,
        kTotal = 13
    };
}

// A small array that keeps up to N items in place and more on the heap.
template <class T, std::uint32_t N>
struct BSTSmallArray
{
    // The value a failed search returns.
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the index of the first item equal to the one given, or kNotFound.
    std::uint32_t Find(T a_item) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if ((local ? inlineItems : heap)[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    std::uint32_t capacityBits : 31;  // 00
    std::uint32_t local : 1;          // 00
    union
    {
        T* heap;
        T  inlineItems[N];
    };                                // 08
    std::uint32_t count;              // 08 + 8 * N
};

class PlayerCamera
{
public:
    std::uint8_t                                         gap00[0x28];                        // 00
    TESCameraState*                                      currentState;                       // 28
    std::uint8_t                                         gap30[0x10];                        // 30
    BSTSmallArray<TESCameraState*, CameraStates::kTotal> tempReturnStates;                   // 40
    TESCameraState*                                      cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera::currentState offset");
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, tempReturnStates) + offsetof(decltype(PlayerCamera::tempReturnStates), count) == 0xB0, "PlayerCamera::tempReturnStates count offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

class VATS
{
public:
    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t VATSMode;     // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS*            g_vats31a5720;
extern PlayerCamera*    g_playerCamera31a5478;

class ConditionFunctions
{
public:
    static bool IsPC1stPerson(TESObjectREFR* a_param1, void* a_param2, void* a_param3, double& a_result);
};
