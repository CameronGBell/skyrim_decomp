// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; merged units; momusdigital fnv_decomp, f3_decomp and f4_decomp resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, TESForm, TESRace, bhkCharacterController: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// Actor::IsInMidair, Actor::currentProcess, Actor::race, ActorState::DoGetMovementSpeed, ActorState::actorState1, ActorState::actorState2, ActorState::Unk_01, ActorState::Unk_02, ActorState::Unk_03, ActorState::Unk_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// ActorState::DoGetMoveModeBits, ActorProcess, ActorProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// RACE_DATA, RACE_DATA::flags, RACE_DATA::raceSize, RACE_SIZE, RACE_SIZE::kMedium, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// NiPoint3, NiPoint3::operator[], NiPoint3::operator+, NiPoint3::operator*=, NiPoint3::Length, x, y, z, hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterContext, hkpCharacterStateType, hkpCharacterStateType::kInAir, bhkCharacterController::context, bhkCharacterController::outVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Character, Character::Function41d480: GUESS(low); named as in the merged unit skyrim_shared/actors/Character_41d480.h
// ActorState::Function11d5f80, ActorState::Function11d67b0: GUESS(low); named as in the merged units skyrim_shared/actors/ActorState_11d5f80.h and skyrim_shared/actors/ActorState.h
// Actor::ApplyWaterVelocity, Actor::GetCharacterController, Actor::IsFallingFast, bhkCharacterController::IsFallingFast, hkpCharacterContext::GetState, bhkCharacterController::PushVelocity1065f50, g_waterKnockdownVelocity209f108, g_knockdownFallSpeed20d1980, kHavokToGame: GUESS(low)
// TestBit, kSwimsBit, kFliesBit, kWalksBit, kSwimMode, GetLengthSquared3, ToNiPoint3: GUESS(low); the race bits after kSwims, kFlies and kWalks in the community headers
// GetLane, kLane, lane: GUESS(low); named and written as in the merged unit bshavok/CinfoTransform.h
// a_dt, a_vel, a_vector, a_scale, a_flags, a_bit, a_bits, a_raceSize, a_out, a_relative, a_axis, a_point, squares, xy, point, controller, ExtraDataList::head, ExtraDataList::presence, ExtraDataList::lockOwner, ExtraDataList::lockCount, unk*: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator[] (src/RE/N/NiPoint3.cpp:6), NiPoint3::operator+ (src/RE/N/NiPoint3.cpp:28), NiPoint3::operator*= (src/RE/N/NiPoint3.cpp:90), NiPoint3::Length (src/RE/N/NiPoint3.cpp:129) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Setting::Data::f, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/combat/Setting.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "TESForm_2b67f0.h"
#include "../../declarations/NiRefObject.h"
#include "../../skyrim/ai/combat/Setting.h"

constexpr float kHavokToGame = 69.99125f;  // game units in one unit of the physics world

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float&       operator[](int a_axis) { return (&x)[a_axis]; }
    const float& operator[](int a_axis) const { return (&x)[a_axis]; }

    NiPoint3 operator+(const NiPoint3& a_point) const { return NiPoint3(x + a_point.x, y + a_point.y, z + a_point.z); }

    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    float Length() const { return sqrtf(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct hkVector4
{
    __m128 quad;  // 00
};

// One lane of a packed vector as a scalar.
template <int kLane>
inline float GetLane(const __m128& a_vector)
{
    float lane;
    // the lane is moved to the lowest place, the only one that is stored
    _mm_store_ss(&lane, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(kLane, kLane, kLane, kLane)));
    return lane;
}

// The squared length of the first three lanes.
inline float GetLengthSquared3(const hkVector4& a_vector)
{
    // the vector is a packed four-lane value
    const __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);
    // the second lane is added to the first
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 1, 1, 1)), squares);
    // the third lane completes the sum
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(2, 2, 2, 2)), xy));
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetLane<0>(quad) * a_scale;
    point.y = GetLane<1>(quad) * a_scale;
    point.z = GetLane<2>(quad) * a_scale;
    return point;
}

static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_waterKnockdownVelocity209f108;  // data at 0x209f108
extern float   g_knockdownFallSpeed20d1980;      // data at 0x20d1980, 700 in the image

enum RACE_SIZE : std::int32_t
{
    kMedium = 1
};

class Character
{
public:
    static float Function41d480(std::int32_t a_raceSize);  // callee at 0x41d480, the setting for a race size
};

struct RACE_DATA
{
    static constexpr std::uint32_t kSwimsBit = 6;
    static constexpr std::uint32_t kFliesBit = 7;
    static constexpr std::uint32_t kWalksBit = 8;

    std::uint64_t unk00[4];  // 00
    std::uint32_t flags;     // 20
    std::uint32_t unk24[7];  // 24
    RACE_SIZE     raceSize;  // 40
};
static_assert(offsetof(RACE_DATA, raceSize) == 0x40, "RACE_DATA::raceSize offset");

class TESRace : public TESForm
{
public:
    std::uint64_t unk20[25];  // 20
    RACE_DATA     data;       // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

enum class hkpCharacterStateType : std::uint32_t
{
    kInAir = 2
};

class hkpCharacterContext
{
public:
    hkpCharacterStateType GetState() const;  // callee at 0xb97880
};

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class bhkCharacterController : public NiRefObject
{
public:
    // Whether the character is in the air and drops faster than the speed from which water knocks it down.
    bool IsFallingFast() const
    {
        return context.GetState() == hkpCharacterStateType::kInAir &&
               ToNiPoint3(outVelocity, kHavokToGame).z < -g_knockdownFallSpeed20d1980;
    }

    void PushVelocity1065f50(const NiPoint3& a_vel, float a_dt);  // callee at 0x1065f50

    std::uint64_t       unk010[16];   // 010
    hkVector4           outVelocity;  // 090
    std::uint64_t       unk0A0[40];   // 0A0
    hkpCharacterContext context;      // 1E0
};
static_assert(offsetof(bhkCharacterController, outVelocity) == 0x90, "bhkCharacterController::outVelocity offset");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");

// The AI state of an actor. No data members: partial view.
class ActorProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0() const;  // callee at 0x722110
};

struct ExtraDataList
{
    void*         head;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    std::uint64_t unk20;         // 20
    std::uint64_t unk28;         // 28
    std::uint64_t unk30;         // 30
    std::uint64_t unk38;         // 38
    OBJ_REFR      data;          // 40
    void*         parentCell;    // 60
    void*         loadedData;    // 68
    ExtraDataList extraList;     // 70
    std::uint64_t unk88;         // 88
    std::uint16_t refScale;      // 90
    std::uint8_t  modelState;    // 92
    bool          preDestroyed;  // 93
    std::uint32_t unk94;         // 94
    std::uint64_t unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class ActorState
{
public:
    static constexpr std::uint16_t kSwimMode = 0x400;

    virtual ~ActorState();               // 00
    virtual void  Unk_01();              // 01
    virtual void  Unk_02();              // 02
    virtual void  Unk_03();              // 03
    virtual void  Unk_04();              // 04
    virtual float DoGetMovementSpeed();  // 05

    bool  DoGetMoveModeBits(std::uint16_t a_bits) const;         // callee at 0x6e1530
    void  Function11d5f80(NiPoint3& a_out, bool a_relative);     // callee at 0x11d5f80, the direction of movement
    float Function11d67b0();                                     // callee at 0x11d67b0, the highest speed

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    bool ApplyWaterVelocity(float a_dt, const hkVector4& a_vel);  // compared: 0x696d20

    bool IsInMidair();  // callee at 0x6747f0

    // The controller that moves the actor in the physics world, if there is one.
    bhkCharacterController* GetCharacterController() const
    {
        return currentProcess ? currentProcess->GetCharacterController_14067BDF0() : nullptr;
    }

    // Whether the actor has a controller and that controller falls fast.
    bool IsFallingFast() const
    {
        const bhkCharacterController* const controller = GetCharacterController();
        return controller && controller->IsFallingFast();
    }

    std::uint64_t unk0D0[5];       // 0D0
    ActorProcess* currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
