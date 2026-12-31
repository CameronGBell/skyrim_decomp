// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI and setting names; the pinned image listing; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera, TESCamera, TESCameraState, ThirdPersonState, FirstPersonState, PlayerControls, PlayerCharacter, Actor, TESObjectREFR, AIProcess: EXE_RTTI
// TESCamera::Update, TESCamera::SetState, TESCamera::SetCameraRoot, TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates, PlayerCamera::unk120, PlayerCamera::rigidBody, PlayerCamera::objectFadeHandle, PlayerCamera::lock, PlayerCamera::worldFOV, PlayerCamera::firstPersonFOV, PlayerCamera::pos, PlayerCamera::idleTimer, PlayerCamera::yaw: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::allowAutoVanityMode, PlayerCamera::bowZoomedIn, PlayerCamera::isWeapSheathed, PlayerCamera::isProcessed, CameraStates, CameraState, kFirstPerson, kAutoVanity, kPCTransition, kTween, kThirdPerson, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera, TESCameraState::id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::GetFreeRotationMode, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::freeRotation, FirstPersonState::sittingRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::Data, Setting::data, Setting::name, Setting::GetBool, Setting::GetFloat, b, f, BSSpinLock, BSSpinLock::_owningThread, BSSpinLock::_lockCount, BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetHeading, Actor::currentProcess, NiPoint2::x, NiPoint2, NiTransform::translate, NiAVObject::world, NiNode, bhkRigidBody, BSHandleRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// PlayerCamera::PopParentCameraState, PlayerCamera::SetCameraState, PlayerControls::IsCamSwitchControlsEnabled, PlayerControlsData, PlayerControlsData::moveInputVec, PlayerControlsData::lookInputVec, PlayerControlsData::prevMoveVec, PlayerControlsData::prevLookVec, PlayerControlsData::unk20, PlayerControlsData::autoMove, PlayerControlsData::running, PlayerControlsData::unk26: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsOnFlyingMount, AIProcess::RandomlyPlaySpecialIdles: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// fAutoVanityModeDelay, bForceAutoVanityMode: OBSERVED; the name strings the two setting objects hold
// PlayerCamera::Function8fc170, ThirdPersonState::Function8fd9d0, bhkRigidBody::Function1059920, IsThirdPersonFamily, g_playerControls31a5698, g_secondsSinceLastFrame3275608, g_identityRotation20cf010: GUESS(low)
// NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::singletonStorage: GUESS(low); the storage of the singleton base
// PlayerCamera::unk158, PlayerCamera::unk15C, PlayerCamera::unk164, PlayerCamera::unk165: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraReturnStates, CameraReturnStates::capacity, CameraReturnStates::local, CameraReturnStates::storage, CameraReturnStates::size, TESCameraState::refCount, TESCameraState::unk0C, TESCameraState::unk1C, ThirdPersonState::gap20, FirstPersonState::gap20: GUESS(low)
// Actor::gap30, NiAVObject::gap00, PlayerControls::gap00, BSHandleRefObject::refCount, BSHandleRefObject::unk0C, HandleManager18ff80, HandleManager18ff80::GetSmartPointer, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, BSPointerHandle, BSPointerHandle::handle, BSPointerHandleLookup, BSPointerHandleLookup::Lookup: STANDIN GUESS(low); the names of the shared header skyrim_shared/refs/BSPointerHandleLookup.h and of the merged units that call 0x18ff80
// TESObjectREFR::SlotNN, Actor::SlotNN, ThirdPersonState::Slot09, ThirdPersonState::Slot0A: GUESS(low); virtual slots this unit does not call
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The handle smart pointer and its lookup body follow this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the release's decremented count named as in our unit skyrim/ai/AIProcess_6f0a20.h from PR #4558 (not accepted there, so not in the tree); BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT), through that unit, the NG body was not opened; the guard's destructor follows the merged unit unmapped/support/PersistentFormManager_63f130.h. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"

extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread and its hold count.
class BSSpinLock
{
public:
    std::uint32_t _owningThread;  // 00
    long          _lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "spin lock size");

// Holds a spin lock for its own lifetime.
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and sleeps, so it cannot throw (as declared in bscore/BSSpinLockGuard_199fa0.h)
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // compared elsewhere: 0x199fa0

    ~BSSpinLockGuard()
    {
        BSSpinLock* const held = _lock;
        if (held) {
            // load fence before the owner check
            _mm_lfence();
            if (held->_owningThread == GetCurrentThreadId()) {
                if (held->_lockCount == 1) {
                    held->_owningThread = 0;
                    // full fence: the cleared owner is visible before the count drops
                    _mm_mfence();
                    // atomic: the last hold releases the lock
                    _InterlockedCompareExchange(&held->_lockCount, 0, 1);
                } else {
                    // atomic: a nested hold of the owner
                    _InterlockedDecrement(&held->_lockCount);
                }
            }
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "guard size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // atomic: the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference; the object deletes itself once the counted bits reach zero.
    void DecRefCount()
    {
        // atomic: the count is shared across threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle object base size");

// One slot of the global handle table.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(0x10 == sizeof(HandleEntry), "a handle table slot spans 0x10 bytes");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* incoming)
    {
        T* const old = ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// Not compared here; the body is the shared header's, kept visible as there.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = handleIn.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(out.get()->refCount) >> kIndexShift) != index) {
                out.reset();
            }
        } else {
            out.reset();
        }
        return static_cast<bool>(out);
    }
};

template <class T>
class HandleManager18ff80
{
public:
    // noinline: own body at 0x18ff80, a third copy of the lookup; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        return BSPointerHandleLookup::Lookup(handleIn, out);
    }
};

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

static_assert(offsetof(NiTransform, translate) == 0x24, "translate offset");

class NiAVObject
{
public:
    std::uint8_t gap00[0x7C];  // 00
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world transform offset");

class NiNode : public NiAVObject
{
};

class bhkRigidBody
{
public:
    // Takes a world position and a rotation.
    void Function1059920(const NiPoint3& a_position, const NiQuaternion& a_rotation);  // external: 0x1059920
};

class Setting
{
public:
    union Data
    {
        bool  b;
        float f;
    };

    virtual ~Setting();  // 00

    bool  GetBool() const { return data.b; }
    float GetFloat() const { return data.f; }

    Data  data;  // 08
    char* name;  // 10
};

static_assert(sizeof(TESForm) == 0x20, "form base size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
};

class AIProcess;

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();
    virtual void SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    bool IsOnFlyingMount();  // external: 0x6abb10

    std::uint8_t gap30[0xF8 - 0x30];  // 30
    AIProcess*   currentProcess;      // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class AIProcess
{
public:
    void RandomlyPlaySpecialIdles(Actor* a_actor);  // external: 0x6f22f0
};

struct PlayerControlsData
{
    NiPoint2      moveInputVec;  // 00
    NiPoint2      lookInputVec;  // 08
    NiPoint2      prevMoveVec;   // 10
    NiPoint2      prevLookVec;   // 18
    std::uint32_t unk20;         // 20
    bool          autoMove;      // 24
    bool          running;       // 25
    bool          unk26;         // 26
};

class PlayerControls
{
public:
    bool IsCamSwitchControlsEnabled() const;  // external: 0x7ae030

    std::uint8_t       gap00[0x24];  // 00
    PlayerControlsData data;         // 24
};
static_assert(offsetof(PlayerControls, data) + offsetof(PlayerControlsData, unk26) == 0x4A, "control flag offset");

extern PlayerControls* g_playerControls31a5698;
extern float           g_secondsSinceLastFrame3275608;
extern Setting         fAutoVanityModeDelay;  // "fAutoVanityModeDelay:Camera"
extern Setting         bForceAutoVanityMode;  // "bForceAutoVanityMode:Camera"
extern NiQuaternion    g_identityRotation20cf010;

class TESCamera;

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kAutoVanity = 1,
        kPCTransition = 6,
        kTween = 7,
        kThirdPerson = 9,
        kTotal = 13
    };
};
using CameraState = CameraStates::CameraState;

class TESCameraState
{
public:
    virtual ~TESCameraState();             // 00
    virtual void Begin();                  // 01
    virtual void End();                    // 02
    virtual void Update(void* a_next);     // 03
    virtual void GetRotation(void* a_out);     // 04
    virtual void GetTranslation(void* a_out);  // 05
    virtual void SaveGame(void* a_buf);    // 06
    virtual void LoadGame(void* a_buf);    // 07
    virtual void Revert(void* a_buf);      // 08

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    TESCamera*    camera;    // 10
    CameraState   id;        // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "camera state base size");

// True for the states from third person on (third person, mount, bleedout, dragon).
inline bool IsThirdPersonFamily(const TESCameraState* a_state)
{
    return a_state ? a_state->id >= CameraStates::kThirdPerson : false;
}

class FirstPersonState : public TESCameraState
{
public:
    std::uint8_t gap20[0x68 - 0x20];  // 20
    float        sittingRotation;     // 68
};
static_assert(offsetof(FirstPersonState, sittingRotation) == 0x68, "sitting rotation offset");

class ThirdPersonState : public TESCameraState
{
public:
    virtual void Slot09();
    virtual void Slot0A();
    virtual void ProcessWeaponDrawnChange(bool a_drawn);      // 0B
    virtual bool GetFreeRotationMode() const;                 // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // 0D

    void Function8fd9d0();  // external: 0x8fd9d0

    std::uint8_t gap20[0xD4 - 0x20];  // 20
    NiPoint2     freeRotation;        // D4
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "free rotation offset");

class TESCamera
{
public:
    virtual ~TESCamera();                      // 00
    virtual void SetCameraRoot(NiNode* a_root);  // 01
    virtual void Update();                     // 02

    void SetState(TESCameraState* a_state);  // external: 0x558f90

    NiPoint2        rotationInput;     // 08
    NiPoint3        translationInput;  // 10
    float           zoomInput;         // 1C
    NiNode*         cameraRoot;        // 20
    TESCameraState* currentState;      // 28
    bool            enabled;           // 30
};
static_assert(sizeof(TESCamera) == 0x38, "camera base size");

// The saved states to return to: a small array with room for every state in place.
struct CameraReturnStates
{
    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;
    union
    {
        TESCameraState*  storage[CameraStates::kTotal];
        TESCameraState** heap;
    };                            // 08
    std::uint32_t size;           // 70
};
static_assert(sizeof(CameraReturnStates) == 0x78, "return state array size");

class PlayerCamera : public TESCamera
{
public:
    void Update() override;  // compared: 0x8f8680

    TESCameraState* SetCameraState(std::uint32_t stateId);  // external: 0x8fc920
    TESCameraState* PopParentCameraState();                 // external: 0x8fc8a0
    void            Function8fc170();                       // external: 0x8fc170; CrashLogger names it EnterAutoVanityState with an address suffix

    std::uint8_t            singletonStorage;                    // 38
    BSPointerHandle<Actor>  cameraTarget;                        // 3C
    CameraReturnStates      tempReturnStates;                    // 40
    TESCameraState*         cameraStates[CameraStates::kTotal];  // B8
    void*                   unk120;                              // 120
    bhkRigidBody*           rigidBody;                           // 128
    std::uint32_t           objectFadeHandle;                    // 130
    BSSpinLock              lock;                                // 134
    float                   worldFOV;                            // 13C
    float                   firstPersonFOV;                      // 140
    NiPoint3                pos;                                 // 144
    float                   idleTimer;                           // 150
    float                   yaw;                                 // 154
    std::uint32_t           unk158;                              // 158
    std::uint32_t           unk15C;                              // 15C
    bool                    allowAutoVanityMode;                 // 160
    bool                    bowZoomedIn;                         // 161
    bool                    isWeapSheathed;                      // 162
    bool                    isProcessed;                         // 163
    std::uint8_t            unk164;                              // 164
    std::uint8_t            unk165;                              // 165
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "camera target offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "camera state table offset");
static_assert(offsetof(PlayerCamera, lock) == 0x134, "lock offset");
static_assert(offsetof(PlayerCamera, idleTimer) == 0x150, "idle timer offset");
static_assert(offsetof(PlayerCamera, isProcessed) == 0x163, "processed flag offset");
static_assert(sizeof(PlayerCamera) == 0x168, "camera size");
