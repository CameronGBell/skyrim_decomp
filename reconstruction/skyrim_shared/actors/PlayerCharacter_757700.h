// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; this project's shared handle header and merged units; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the handle smart pointer copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, with a lookup that clears a stale handle; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::PickCrosshairReference, Actor::GetCollisionFilterInfo, TESObjectREFR::GetLock, TESObjectREFR::IsAnOwner, CrosshairPickData::Pick: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::GetFirstPersonNodePosition: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name without its address suffix
// PlayerCharacter, Actor, TESObjectREFR, TESForm, TESBoundObject, TESObjectCELL, PlayerCamera, TESCamera, TESCameraState, NiCamera, PlayerControls: EXE_RTTI
// CrosshairPickData, UI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI::numPausesGame, UI::numDontHideCursorWhenTopmost, PlayerCharacter::PlayerFlags, PlayerCharacter::playerFlags, PlayerCharacter::PlayerFlags::shouldUpdateCrosshair, PlayerCharacter::PlayerFlags::dragonRideTargetLocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CrosshairPickData::target, CrosshairPickData::targetActor, CrosshairPickData::grabPickRef, CrosshairPickData::collisionPoint, CrosshairPickData::targetCollider, CrosshairPickData::pickCollider, CrosshairPickData::collisionInfo, CrosshairPickData::unk34, CrosshairPickData::unk35, CrosshairPickData::unk36: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled, PlayerCamera::cameraTarget, PlayerCamera::cameraStates, TESCameraState::id, TESCameraState::camera, CameraStates, CameraState, kFirstPerson, kThirdPerson, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::GetBaseObject, OBJ_REFR, OBJ_REFR::objectReference, TESObjectCELL::GetbhkWorld, bhkWorld, TESKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK, REFR_LOCK::baseLevel, REFR_LOCK::key, REFR_LOCK::flags, REFR_LOCK::kLocked, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiCamera::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CrosshairPickData, REFR_LOCK, UI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only the members this function reads, with their offsets
// TESCamera, PlayerCamera, NiCamera, TESObjectREFR, Actor, PlayerCharacter: STANDIN EXE_RTTI; partial copies holding only the members this function reads, with their offsets
// PlayerCharacter::Function756d20, Actor::CreateHandle687400, CrosshairPickData::SetCollisionInfo40b170, Function1e0bf0, Function934f90, FormType, FormType::kActivator, FormType::kContainer, FormType::kDoor, FormType::kNPC: GUESS(low)
// PlayerCamera::Function8fb2a0, PlayerCamera::Function8f89b0, PlayerCamera::Function8f9030, PlayerControls::Function7ae170, Actor::Function3ccaa0, CrosshairPickData::Clear: GUESS(low); the names the merged units skyrim/camera/PlayerCamera_8f8c70.h, skyrim/controls/PlayerControls_7ae170.h, skyrim_shared/actors/Actor_3ccaa0.h and unmapped/support/CrossHairPickData40b310.h give these callees
// PlayerCamera::IsInFirstPersonState, PlayerCamera::IsInThirdPersonState, NiMatrix3::GetCol: GUESS(low)
// UI::GetSingleton, PlayerCamera::GetSingleton, PlayerControls::GetSingleton, CrosshairPickData::GetSingleton, NiPoint3::operator+=, PlayerCharacter::PlayerFlags::unk4_2, PlayerCharacter::PlayerFlags::unk4_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here each accessor reads a global pointer
// CrosshairPickData::unk00, CrosshairPickData::unk1C, TESForm::unk1B, TESForm::unk1C, REFR_LOCK::unk01, REFR_LOCK::unk02, REFR_LOCK::unk04, PlayerCharacter::PlayerFlags::unk6: GUESS(low)
// PlayerCamera::unk38, PlayerCamera::unk40, TESCameraState::refCount, TESCameraState::unk0C, UI::unk000, UI::unk164, NiCamera::unk00, TESObjectREFR::unk30, OBJ_REFR::unk08, PlayerCharacter::unk068: GUESS(low)
// PlayerCharacter::PlayerFlags::unk0, PlayerCharacter::PlayerFlags::unk1, PlayerCharacter::PlayerFlags::unk2, PlayerCharacter::PlayerFlags::unk3, PlayerCharacter::PlayerFlags::unk4_0, PlayerCharacter::PlayerFlags::unk4_3, PlayerCharacter::PlayerFlags::unk4_4, PlayerCharacter::PlayerFlags::unk4_5, PlayerCharacter::PlayerFlags::unk4_6: GUESS(low)
// PlayerCharacter::PlayerFlags::unk5_0, PlayerCharacter::PlayerFlags::unk5_1, PlayerCharacter::PlayerFlags::unk5_3, PlayerCharacter::PlayerFlags::unk5_4, PlayerCharacter::PlayerFlags::unk5_5, PlayerCharacter::PlayerFlags::unk5_6, PlayerCharacter::PlayerFlags::unk5_7: GUESS(low)
// CameraOwner3230740, CameraOwner3230740::unk000, CameraOwner3230740::camera128, g_cameraOwner3230740: GUESS(low); declared as in the merged unit bsscript/ConsoleFunctions_370110.h
// g_ui219e5c0, g_playerCamera31a5478, g_playerControls31a5698, g_crosshairPickData31e0b70, g_zeroPoint331c458, g_crosshairText20aee40, g_lastGrabPickRef32452b0, kNullHandle, kEmptyString: GUESS(low)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// RefrPointer17ebe0: STANDIN GUESS(low); a smart pointer filled through the 0x17ebe0 lookup below
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/BSHandleRefObject.h
// NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declarations of the shared header skyrim_shared/refs/BSPointerHandleLookup.h, copied into this unit
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup: STANDIN GUESS(low); the names of the same shared header
// BSPointerHandleSmartPointer, HandleManager17ebe0: STANDIN GUESS(low); the names the same shared header gives these lookups
// HandleManager17ebe0::ResolveHandle: GUESS(low); the shared header's GetSmartPointer, renamed here because this copy also clears a stale handle
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82358 resembles NiMatrix3::GetCol (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_b_f2.cpp:60 resembles NiMatrix3::GetCol (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315bb0.cpp:79 resembles REFR_LOCK::IsLocked (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The header's NiPoint3::operator+= follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:57 (MIT); that body was not opened. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with a stale handle cleared. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36, NiPoint3::operator+= as similar to momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 and momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16, and NiMatrix3::GetCol as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82358 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them; BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// 0x757700 PlayerCharacter::PickCrosshairReference
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>
#include "../refs/BSHandleRefObject.h"

static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "reference count follows the vtable pointer");

// The handle smart pointer below is this unit's own copy of the shared header
// skyrim_shared/refs/BSPointerHandleLookup.h.

// One slot of the global handle table.
struct HandleEntry
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint32_t unk04;
    // 08
    BSHandleRefObject* ptr;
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

extern std::uint32_t kNullHandle;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(kNullHandle) {}

    bool operator==(const BSPointerHandle& other) const { return handle == other.handle; }
    bool operator!=(const BSPointerHandle& other) const { return handle != other.handle; }
    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale;
// a stale handle is cleared. Not compared; the body follows the shared header's lookup.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(BSPointerHandle<T>& handleIn, NiPointer<T>& out)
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
                handleIn.handle = 0;
                out.reset();
            }
        } else {
            out.reset();
        }
        return static_cast<bool>(out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0, a copy of the lookup that clears a stale handle; the image calls it out of line
    __declspec(noinline) static bool ResolveHandle(BSPointerHandle<T>& handle, NiPointer<T>& pointerOut)
    {
        return BSPointerHandleLookup::Lookup(handle, pointerOut);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& handleIn)
    {
        Manager::ResolveHandle(handleIn, *this);
    }
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}

    NiPoint3& operator+=(const NiPoint3& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(0xC == sizeof(NiPoint3), "three floats");

struct NiMatrix3
{
    // Copies one column of the matrix.
    void GetCol(int col, NiPoint3& out) const
    {
        out.x = entry[0][col];
        out.y = entry[1][col];
        out.z = entry[2][col];
    }

    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiCamera
{
public:
    // 00
    std::uint8_t unk00[0x7C];
    // 7C
    NiTransform world;
};
static_assert(offsetof(NiCamera, world) == 0x7C, "the camera node's world transform");

struct CameraOwner3230740
{
    std::uint8_t unk000[0x128];
    // 128
    NiCamera* camera128;
};

extern CameraOwner3230740* g_cameraOwner3230740;
extern const NiPoint3      g_zeroPoint331c458;

class UI
{
public:
    static UI* GetSingleton();

    // 000
    std::uint8_t unk000[0x160];
    // 160
    std::uint32_t numPausesGame;
    // 164
    std::uint32_t unk164[0x3];
    // 170
    std::uint32_t numDontHideCursorWhenTopmost;
};
static_assert(offsetof(UI, numDontHideCursorWhenTopmost) == 0x170, "cursor menu counter offset");

extern UI* g_ui219e5c0;

inline UI* UI::GetSingleton()
{
    return g_ui219e5c0;
}

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kThirdPerson = 9,
        kTotal = 13
    };
};
using CameraState = CameraStates::CameraState;

class TESCameraState
{
public:
    virtual ~TESCameraState();

    // 08
    std::uint32_t refCount;
    // 0C
    std::uint32_t unk0C;
    // 10
    void* camera;
    // 18
    CameraState id;
};
static_assert(offsetof(TESCameraState, id) == 0x18, "camera state id offset");

class Actor;
class TESObjectREFR;

class TESCamera
{
public:
    virtual ~TESCamera();

    // 08
    float rotationInput[0x2];
    // 10
    float translationInput[0x3];
    // 1C
    float zoomInput;
    // 20
    void* cameraRoot;
    // 28; the held pointer of the state smart pointer
    TESCameraState* currentState;
    // 30
    bool enabled;
};
static_assert(offsetof(TESCamera, currentState) == 0x28, "the active state follows the camera root");

class PlayerCamera : public TESCamera
{
public:
    static PlayerCamera* GetSingleton();

    // True while the active state is the first-person one.
    bool IsInFirstPersonState() const { return currentState == cameraStates[CameraStates::kFirstPerson]; }

    // True while a state from the third-person one onwards is active.
    bool IsInThirdPersonState() const
    {
        const TESCameraState* const state = currentState;
        return state ? state->id >= CameraStates::kThirdPerson : false;
    }

    bool Function8fb2a0() const;
    void Function8f89b0(NiPoint3& origin);
    void GetFirstPersonNodePosition(NiPoint3& out) const;
    void Function8f9030(NiPoint3& result, bool configured);

    // 38
    std::uint32_t unk38;
    // 3C
    BSPointerHandle<Actor> cameraTarget;
    // 40
    std::uint8_t unk40[0x78];
    // B8; the held pointers of the state smart pointers
    TESCameraState* cameraStates[CameraStates::kTotal];
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "camera target offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "camera state table offset");

extern PlayerCamera* g_playerCamera31a5478;

inline PlayerCamera* PlayerCamera::GetSingleton()
{
    return g_playerCamera31a5478;
}

class PlayerControls
{
public:
    static PlayerControls* GetSingleton();

    bool Function7ae170() const;
};

extern PlayerControls* g_playerControls31a5698;

inline PlayerControls* PlayerControls::GetSingleton()
{
    return g_playerControls31a5698;
}

class bhkWorld;

class CrosshairPickData
{
public:
    static CrosshairPickData* GetSingleton();

    void Pick(bhkWorld* world, NiPoint3& origin, NiPoint3& direction);
    void SetCollisionInfo40b170(std::uint32_t layer);
    void Clear();

    // 00
    std::uint32_t unk00;
    // 04
    BSPointerHandle<TESObjectREFR> target;
    // 08
    BSPointerHandle<Actor> targetActor;
    // 0C
    BSPointerHandle<TESObjectREFR> grabPickRef;
    // 10
    NiPoint3 collisionPoint;
    // 1C
    std::uint32_t unk1C;
    // 20
    void* targetCollider;
    // 28
    void* pickCollider;
    // 30
    std::uint32_t collisionInfo;
    // 34
    std::uint8_t unk34;
    // 35
    std::uint8_t unk35;
    // 36
    std::uint16_t unk36;
};
static_assert(offsetof(CrosshairPickData, collisionInfo) == 0x30, "collision info offset");

extern CrosshairPickData* g_crosshairPickData31e0b70;

inline CrosshairPickData* CrosshairPickData::GetSingleton()
{
    return g_crosshairPickData31e0b70;
}

enum class FormType : std::uint8_t
{
    kActivator = 0x18,
    kContainer = 0x1C,
    kDoor = 0x1D,
    kNPC = 0x2B,
};

bool Function1e0bf0(FormType formType);

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class TESBoundObject : public TESForm
{
};

class TESKey;

struct REFR_LOCK
{
    static constexpr std::uint8_t kLocked = 1 << 0;

    bool IsLocked() const { return (flags & kLocked) != 0; }

    // 00
    std::int8_t baseLevel;
    // 01
    std::uint8_t unk01;
    // 02
    std::uint16_t unk02;
    // 04
    std::uint32_t unk04;
    // 08
    TESKey* key;
    // 10
    std::uint8_t flags;
};
static_assert(offsetof(REFR_LOCK, flags) == 0x10, "the lock flag byte follows the key");

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    REFR_LOCK* GetLock() const;
    bool       IsAnOwner(const Actor* actor, bool useFaction, bool requiresOwner) const;

    // 30
    std::uint8_t unk30[0x10];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");

class Actor : public TESObjectREFR
{
public:
    BSPointerHandle<Actor> CreateHandle687400();
    std::uint32_t&         GetCollisionFilterInfo(std::uint32_t& out);
    bool                   Function3ccaa0() const;
};

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const char  kEmptyString[];
extern const char* g_crosshairText20aee40;
extern std::uint32_t g_lastGrabPickRef32452b0;

void Function934f90(bool show, const char* text, const std::uint32_t& arg, bool flag);

class PlayerCharacter : public Actor
{
public:
    struct PlayerFlags
    {
        // 0
        std::uint8_t unk0;
        // 1
        std::uint8_t unk1;
        // 2
        std::uint8_t unk2;
        // 3
        std::uint8_t unk3;
        // 4
        bool unk4_0 : 1;
        bool shouldUpdateCrosshair : 1;
        bool unk4_2 : 1;
        bool unk4_3 : 1;
        bool unk4_4 : 1;
        bool unk4_5 : 1;
        bool unk4_6 : 1;
        bool unk4_7 : 1;
        // 5
        bool unk5_0 : 1;
        bool unk5_1 : 1;
        bool dragonRideTargetLocked : 1;
        bool unk5_3 : 1;
        bool unk5_4 : 1;
        bool unk5_5 : 1;
        bool unk5_6 : 1;
        bool unk5_7 : 1;
        // 6
        std::uint8_t unk6[0x2];
    };

    void PickCrosshairReference();
    void Function756d20(std::int32_t kind, TESObjectREFR* ref);

    static PlayerCharacter* singleton;

    // 68
    std::uint8_t unk068[0xBE8 - 0x68];
    // BE8
    PlayerFlags playerFlags;
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "player flags offset");
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter spans 0xBF0 bytes");
