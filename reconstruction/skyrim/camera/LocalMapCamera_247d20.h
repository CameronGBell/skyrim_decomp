// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger names; the public Fallout 4 sibling; the pinned image listing).
// Code origin: LocalMapCamera::LocalMapCamera and DefaultState::DefaultState adapted from the cited sibling body, corrected to the pinned image listing; LocalMapCamera::SetNorthRotation has the steps of the merged unmapped/support/LocalMapCamera_248170.cpp; the rest drafted from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:138
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_o2.cpp:694 resembles LocalMapCamera::SetNorthRotation (nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState, TESCamera, camera, id, cameraRoot, currentState, enabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, SetCameraRoot, a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocalMapCamera, LocalMapCamera::DefaultState, initialPosition, translation, zoom, minFrustumHalfWidth, minFrustumHalfHeight, maxExtent, minExtent, defaultState, zRotation, a_northRotation, a_root, a_nextState, a_rotation, a_translation, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocalMapCamera::SetNorthRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::SetState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveFormBuffer, BGSLoadFormBuffer, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSIntrusiveRefCounted, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its constructor and operator new as in the merged skyrim/camera/ThirdPersonState_8fd210.h
// g_zeroPoint331c458: GUESS(low); the name merged units give the data at 0x331c458
// a_camera, a_id, a_size, unk08, unk1C, unk31: GUESS(low)
// NiCamera, NiNode, NiAVObject, NiUpdateData, NiMatrix3, NiPoint3, NiPointer, MemoryManager: from gamebryo/nimain/BSSceneGraph_ff46b0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nimain/BSSceneGraph_ff46b0.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESCamera;
struct NiQuaternion;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// RULE-EXCEPTION: R1, the merged declarations of BSIntrusiveRefCounted and of the camera classes TESCameraState and TESCamera have no constructors or come with another NiPoint3.
// Counts who holds the object.
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : _refCount(0) {}

    // Counted objects live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t _refCount;  // 0
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// What a camera does while it is in one of its modes.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    TESCameraState(TESCamera* a_camera, std::uint32_t a_id) : camera(a_camera), id(a_id) {}
    virtual ~TESCameraState();                                         // 00
    virtual void Begin();                                              // 01
    virtual void End();                                                // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                // 04
    virtual void GetTranslation(NiPoint3& a_translation);              // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                   // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                   // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                     // 08

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// A camera that one of its states moves.
class TESCamera
{
public:
    TESCamera();                                             // callee at 0x558c80
    virtual ~TESCamera();                                    // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                   // 02

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint8_t                    unk08[0x18];   // 08
    NiPointer<NiNode>               cameraRoot;    // 20
    BSTSmartPointer<TESCameraState> currentState;  // 28
    bool                            enabled;       // 30
    std::uint8_t                    unk31[7];      // 31
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// The camera that looks down on the local map.
class LocalMapCamera : public TESCamera
{
public:
    // The only mode of this camera.
    class DefaultState : public TESCameraState
    {
    public:
        explicit DefaultState(TESCamera* a_camera) :
            TESCameraState(a_camera, 0),
            initialPosition(g_zeroPoint331c458),
            translation(g_zeroPoint331c458),
            zoom(1.0f),
            minFrustumHalfWidth(0.0f),
            minFrustumHalfHeight(0.0f)
        {}
        ~DefaultState() override;                                            // 00
        void Begin() override;                                               // 01
        void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03

        NiPoint3 initialPosition;       // 20
        NiPoint3 translation;           // 2C
        float    zoom;                  // 38
        float    minFrustumHalfWidth;   // 3C
        float    minFrustumHalfHeight;  // 40
    };

    LocalMapCamera();            // compared: 0x247d20
    ~LocalMapCamera() override;  // 00

    void SetNorthRotation(float a_northRotation);  // also at 0x248170

    NiPoint3                      maxExtent;     // 38
    NiPoint3                      minExtent;     // 44
    BSTSmartPointer<DefaultState> defaultState;  // 50
    NiPointer<NiCamera>           camera;        // 58
    float                         zRotation;     // 60
};
static_assert(sizeof(LocalMapCamera::DefaultState) == 0x48, "LocalMapCamera::DefaultState size");
static_assert(offsetof(LocalMapCamera, zRotation) == 0x60, "LocalMapCamera::zRotation offset");
static_assert(sizeof(LocalMapCamera) == 0x68, "LocalMapCamera size");
