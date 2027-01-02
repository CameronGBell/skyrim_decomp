// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling game code).
// Code origin: PlayerCamera::SaveGame is adapted from sibling code, named below, and checked against the pinned image listing; the array and the counted pointer are the merged ones of bscore/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlayerCamera::SaveGame, PlayerCamera::IsCurrentState and TESCamera::SetCurrentState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_f4.cpp:293
// PlayerCamera, TESCamera, TESCameraState: EXE_RTTI
// SaveGame, LoadGame, Revert, Begin, End, Update, GetRotation, GetTranslation, SetCameraRoot, a_nextState, a_rotation, a_translation, a_buf, currentState, cameraStates, worldFOV, firstPersonFOV, allowAutoVanityMode, isWeapSheathed, tempReturnStates, camera, id, kTotal, unk<offset>: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSLoadFormBuffer, NiPoint3, NiQuaternion, CameraState, NiNode, a_state, a_root, kFirstPerson, kAutoVanity, kVATS, kFree, kIronSights, kFurniture, kPCTransition, kTween, kAnimated, kThirdPerson, kMount, kBleedout, kDragon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PopParentCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// SetCurrentState, IsCurrentState, PushState, CameraStatePtr, ReturnStates, firstAutoVanity, firstTween, secondAutoVanity, secondTween, state, count, it: GUESS(low); the unk members that the library does not have are guesses too
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class BGSLoadFormBuffer;
class NiNode;
class NiPoint3;
struct NiQuaternion;
class TESCamera;

// A save being written. Partial view: its own members are left out.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

// One way the camera can behave.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
};
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState::id offset");

using CameraStatePtr = BSTSmartPointer<TESCameraState>;

class TESCamera
{
public:
    virtual ~TESCamera();                        // 00
    virtual void SetCameraRoot(NiNode* a_root);  // 01
    virtual void Update();                       // 02

    // Takes another state without telling the old or the new one.
    void SetCurrentState(TESCameraState* a_state) { currentState.Set(a_state); }

    std::uint64_t  unk08;         // 08
    std::uint64_t  unk10;         // 10
    std::uint64_t  unk18;         // 18
    std::uint64_t  unk20;         // 20
    CameraStatePtr currentState;  // 28
    std::uint64_t  unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

enum CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kAutoVanity = 1,
    kVATS = 2,
    kFree = 3,
    kIronSights = 4,
    kFurniture = 5,
    kPCTransition = 6,
    kTween = 7,
    kAnimated = 8,
    kThirdPerson = 9,
    kMount = 10,
    kBleedout = 11,
    kDragon = 12,

    kTotal = 13
};

// The states to go back to, kept in a small array.
using ReturnStates = BSTArray<CameraStatePtr, BSTSmallArrayHeapAllocator<kTotal * sizeof(void*)>>;
static_assert(sizeof(ReturnStates) == 0x78, "ReturnStates size");

// noinline: the target calls this append at 0x8fc730 out of line; it is compared in unmapped/support/ReturnStateArray_8fc730.cpp.
extern template std::uint32_t ReturnStates::Add(const CameraStatePtr&);  // callee at 0x8fc730

class PlayerCamera : public TESCamera
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);  // compared: 0x8fb7d0

    // Takes the last state off the states to go back to.
    TESCameraState* PopParentCameraState();  // callee at 0x8fc8a0

    // Whether the camera is in a state.
    bool IsCurrentState(CameraState a_state) const { return currentState.get() == cameraStates[a_state].get(); }

    // Switches to a state and remembers the current one.
    void PushState(CameraState a_state)
    {
        TESCameraState* const state = cameraStates[a_state].get();
        tempReturnStates.Add(currentState);
        SetCurrentState(state);
    }

    std::uint64_t  unk38;                 // 38
    ReturnStates   tempReturnStates;      // 40
    CameraStatePtr cameraStates[kTotal];  // B8
    std::uint64_t  unk120;                // 120
    std::uint64_t  unk128;                // 128
    std::uint64_t  unk130;                // 130
    std::uint32_t  unk138;                // 138
    float          worldFOV;              // 13C
    float          firstPersonFOV;        // 140
    std::uint32_t  unk144;                // 144
    std::uint64_t  unk148;                // 148
    std::uint64_t  unk150;                // 150
    std::uint32_t  unk158;                // 158
    std::uint32_t  unk15C;                // 15C
    bool           allowAutoVanityMode;   // 160
    bool           unk161;                // 161
    bool           isWeapSheathed;        // 162
    bool           unk163;                // 163
    std::uint8_t   unk164;                // 164
};
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, unk164) == 0x164, "PlayerCamera::unk164 offset");
