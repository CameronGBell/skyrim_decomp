// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the merged bscore/BSTSmallArray_19aa30.h for the small array storage; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the small array storage follows the merged bscore/BSTSmallArray_19aa30.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 resembles BSTSmallArrayHeapAllocator::GetData (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_c_f4.cpp:242 resembles BSTSmallArray::clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 resembles ActorHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData and the element release loop of BSTSmallArray::clear follow the merged bscore/BSTSmallArray_19aa30.h (MIT); nothing else is known to be adapted. The origin check reports BSTSmartPointer::~BSTSmartPointer as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 (CC0-1.0), BSTSmallArrayHeapAllocator::GetData as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 (CC0-1.0), BSTSmallArray::clear as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_c_f4.cpp:242 (CC0-1.0), and ActorHandle::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// TESCamera, TESCameraState, PlayerCamera, PlayerCharacter, TESObjectREFR: EXE_RTTI; partial views
// TESCamera::SetState, TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, BSTSmartPointer::get, BSHandleRefObject::kRefCountMask, a_state, CameraState, CameraStates, kFirstPerson, kAutoVanity, kVATS, kFree, kIronSights, kFurniture, kPCTransition, kTween, kAnimated, kThirdPerson, kMount, kBleedout, kDragon, kTotal, PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, PlayerCamera::unk120, PlayerCamera::rigidBody, PlayerCamera::objectFadeHandle, PlayerCamera::lock, PlayerCamera::worldFOV, PlayerCamera::firstPersonFOV, PlayerCamera::pos, PlayerCamera::idleTimer, PlayerCamera::yaw, PlayerCamera::unk158, PlayerCamera::unk15C, PlayerCamera::allowAutoVanityMode, PlayerCamera::bowZoomedIn, PlayerCamera::isWeapSheathed, PlayerCamera::isProcessed, PlayerCamera::unk164, PlayerCamera::unk165, BSTSmartPointer, BSTSmallArray, BSTSmallArrayHeapAllocator, BGSLoadFormBuffer, BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// PlayerCamera::Revert8fbf00, BSTSmallArray::clear, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::ptr, TESCameraState::refCount, ActorHandle, ActorHandle::native, BSTSmartPointer::object, PlayerCamera::GetState, PlayerCamera::lockOwner, kCameraStateCount, BSTSmallArrayHeapAllocator::Free, BSTSmallArrayHeapAllocator::GetData, CreateRefHandle17e4b0, GetHandle8fbf00, g_invalidHandle219e55c, g_player3230778, g_disableAutoVanity20ba3f0, g_defaultWorldFOV20cf9e0, g_defaultFirstPersonFOV20cf9f8, a_buffer, a_ref, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiNode;
class bhkRigidBody;

// The states the player camera can be in.
enum class CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kAutoVanity,
    kVATS,
    kFree,
    kIronSights,
    kFurniture,
    kPCTransition,
    kTween,
    kAnimated,
    kThirdPerson,
    kMount,
    kBleedout,
    kDragon,

    kTotal
};
constexpr std::size_t kCameraStateCount = static_cast<std::size_t>(CameraState::kTotal);

// One way the camera can behave.
class TESCameraState
{
public:
    virtual ~TESCameraState();                         // 00
    virtual void Begin();                              // 01
    virtual void End();                                // 02
    virtual void Update();                             // 03
    virtual void GetRotation();                        // 04
    virtual void GetTranslation();                     // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 07
    virtual void Revert(BGSLoadFormBuffer* a_buffer);    // 08

    long refCount;  // 08
};

// A counted reference to a camera state.
template <class T>
class BSTSmartPointer
{
public:
    // Lets go of the state; the last reference deletes it.
    ~BSTSmartPointer()
    {
        T* const object = ptr;
        // the count is shared between threads, so it drops with one locked decrement
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    void* GetData() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array whose elements have destructors. Count elements fit inline.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>
{
public:
    // Destroys the elements in order and gives the storage back.
    void clear()
    {
        if (this->GetData() != nullptr) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(this->GetData());
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            this->Free();
            size = 0;
        }
    }

    std::uint32_t size;  // after the storage
};
static_assert(sizeof(BSTSmallArray<BSTSmartPointer<TESCameraState>, kCameraStateCount>) == 0x78, "tempReturnStates size");

extern std::uint32_t g_invalidHandle219e55c;

// A placed reference. Partial view: the form part is modelled by the bytes it takes.
class TESObjectREFR
{
public:
    std::uint8_t      unk00[0x20];      // 00, the form base
    BSHandleRefObject handleRefObject;  // 20
};

class PlayerCharacter : public TESObjectREFR
{
};

extern PlayerCharacter* g_player3230778;

// A handle to an actor.
class ActorHandle
{
public:
    // Names nothing.
    ActorHandle() : native(g_invalidHandle219e55c) {}
    ActorHandle(const ActorHandle& a_rhs) : native(a_rhs.native) {}

    ActorHandle& operator=(const ActorHandle& a_rhs)
    {
        native = a_rhs.native;
        return *this;
    }

    std::uint32_t native;  // 00
};

ActorHandle CreateRefHandle17e4b0(TESObjectREFR* a_ref);  // callee at 0x17e4b0

// The handle of a reference, or none when nothing references it.
inline ActorHandle GetHandle8fbf00(TESObjectREFR* a_ref)
{
    if ((a_ref->handleRefObject.refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ActorHandle();
    }
    return CreateRefHandle17e4b0(a_ref);
}

// A camera: its inputs, scene root and current state.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00
    virtual void SetCameraRoot();  // 01
    virtual void Update();  // 02

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    float                           rotationInput[2];     // 08
    float                           translationInput[3];  // 10
    float                           zoomInput;            // 1C
    NiNode*                         cameraRoot;           // 20
    BSTSmartPointer<TESCameraState> currentState;         // 28
    bool                            enabled;              // 30
    std::uint8_t                    pad31[0x7];           // 31
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

extern bool  g_disableAutoVanity20ba3f0;
extern float g_defaultWorldFOV20cf9e0;
extern float g_defaultFirstPersonFOV20cf9f8;

// The player's camera.
class PlayerCamera : public TESCamera
{
public:
    // Puts the camera back to its starting state for a new game: default fields of view, every state reverted, the player as target, first person.
    void Revert8fbf00(BGSLoadFormBuffer* a_buffer);  // compared: 0x8fbf00

    TESCameraState* GetState(CameraState a_state) const { return cameraStates[static_cast<std::size_t>(a_state)].get(); }

    std::uint32_t                                                       unk38;                             // 38
    ActorHandle                                                         cameraTarget;                      // 3C
    BSTSmallArray<BSTSmartPointer<TESCameraState>, kCameraStateCount> tempReturnStates;                  // 40
    BSTSmartPointer<TESCameraState>                                     cameraStates[kCameraStateCount];  // B8
    void*                                                               unk120;                            // 120
    bhkRigidBody*                                                       rigidBody;                         // 128
    std::uint32_t                                                       objectFadeHandle;                  // 130
    std::uint32_t                                                       lock;                              // 134
    std::uint32_t                                                       lockOwner;                         // 138
    float                                                               worldFOV;                          // 13C
    float                                                               firstPersonFOV;                    // 140
    float                                                               pos[3];                            // 144
    float                                                               idleTimer;                         // 150
    float                                                               yaw;                               // 154
    std::uint32_t                                                       unk158;                            // 158
    std::uint32_t                                                       unk15C;                            // 15C
    bool                                                                allowAutoVanityMode;               // 160
    bool                                                                bowZoomedIn;                       // 161
    bool                                                                isWeapSheathed;                    // 162
    bool                                                                isProcessed;                       // 163
    bool                                                                unk164;                            // 164
    bool                                                                unk165;                            // 165
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");
static_assert(offsetof(PlayerCamera, unk165) == 0x165, "PlayerCamera::unk165 offset");
