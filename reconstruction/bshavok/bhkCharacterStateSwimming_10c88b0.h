// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations and its hkVector4 source; sibling symbol map; F3 and F4 sibling resemblances noted below; merged units of this project).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the copy constructor of hkVector4 follows CommonLibSSE-NG@b93280e include/RE/H/hkVector4.h (MIT), and its operator=, operator+ and operator* follow src/RE/H/hkVector4.cpp of the same revision (MIT), operator* with a number in place of the second vector; GetReal, GetX, GetY and GetZ are the same as in bshavok/bhkCharacterStateOnGround_10c82d0.h.
// bhkCharacterStateSwimming: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterStateSwimming::Update: SYMBOLS(tesv-2013-map); that this slot is that method is a guess
// bhkCharacterState, hkpCharacterState, hkReferencedObject: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::~hkReferencedObject, GetClassType, CalcContentStatistics, GetType, EnterState, LeaveState, hkpCharacterState::Update, Change, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_collector, a_class, a_context, a_input, a_output, a_prevState, a_nextState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkClass, hkStatisticsCollector, hkpCharacterContext, hkpCharacterInput, hkpCharacterOutput, hkTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// bhkCharacterController: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, its event source is left as unknown storage
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// GetPositionImpl, SetPositionImpl, GetTransformImpl, SetTransformImpl, GetLinearVelocityImpl, SetLinearVelocityImpl, GetCollisionFilterInfo, CheckSupportImpl, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pos, a_applyCenterOffset, a_forceWarp, a_velocity, a_collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldImpl: SYMBOLS(tesv-2013-map); as in bshavok/bhkCharacterController.h
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, surfaceInfo, flags, wantState, waterHeight, gravity, swimFloatHeight, actorHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSurfaceInfo, surfaceVelocity: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CHARACTER_FLAGS, kSupport, kHasPotentialSupportManifold, kCanJump, kShouldersUnderWater, kSwimAtWaterSurface: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the flags used here are declared
// hkpCharacterStateType, kOnGround, kJumping, kInAir: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the first three states are declared
// hkVector4, quad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); quad is declared as the SSE type NG's hkQuadReal names
// Scalar_10c88b0, lanes: GUESS(low); one number kept in all four lanes, as the vector code of the physics library takes its factors
// bhkWorld: STANDIN EXE_RTTI; only the one method called here
// MovementInput_10c88b0, MovementInput_10c88b0::up, MovementInput_10c88b0::surfaceVelocity, forward, surfaceNormal, currentVelocity, desiredVelocity, gain, maxVelocityDelta: GUESS(low); what the ground movement routine reads
// GetReal, real, GetX, GetY, GetZ, GetScalar, HasFlag, SetFlag, ApplyWantedState, ApplyInitialVelocity, GetGravityVector, CalculateMovement_11033f0, g_up3337700: GUESS(low); named here from what they do
// unk010, unk120, unk1E0, unk220, unk23C, unk24C, unk264, unk00, unk30: GUESS(low)
// a_controller, a_velocityOut, a_vector, a_value, a_scale, a_index, a_flag, a_transform: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../declarations/NiRefObject.h"

class hkTransform;

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// One number in all four lanes, ready to scale a vector.
struct Scalar_10c88b0
{
    // Spreads the number over the lanes.
    Scalar_10c88b0(float a_value) : lanes(_mm_set1_ps(a_value)) {}

    // The number itself, which every lane holds.
    operator float() const { return _mm_cvtss_f32(lanes); }

    __m128 lanes;  // 00
};
static_assert(sizeof(Scalar_10c88b0) == 0x10, "scalar size");

// Four floats in one register: x, y, z, w.
class hkVector4
{
public:
    hkVector4() {}
    hkVector4(const hkVector4& a_vector) : quad(a_vector.quad) {}
    explicit hkVector4(const __m128& a_vector) : quad(a_vector) {}
    hkVector4& operator=(const hkVector4& a_vector)
    {
        quad = a_vector.quad;
        return *this;
    }

    // The sum, lane by lane.
    hkVector4 operator+(const hkVector4& a_vector) const { return hkVector4(_mm_add_ps(quad, a_vector.quad)); }
    // All four lanes times one number.
    hkVector4 operator*(const Scalar_10c88b0& a_scale) const { return hkVector4(_mm_mul_ps(quad, a_scale.lanes)); }

    // The first lane needs no move.
    float GetX() const { return GetReal(quad); }
    // The second lane is moved to the first one.
    float GetY() const { return GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }
    // The third lane is moved to the first one.
    float GetZ() const { return GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }

    // One part of the vector, in the form that scales another vector.
    Scalar_10c88b0 GetScalar(int a_index) const { return Scalar_10c88b0(quad.m128_f32[a_index]); }

    // One part of the vector in its place.
    float&       operator[](int a_index) { return quad.m128_f32[a_index]; }
    const float& operator[](int a_index) const { return quad.m128_f32[a_index]; }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "vector size");

extern const hkVector4 g_up3337700;  // data at 0x3337700, the up direction

enum class hkpCharacterStateType : std::int32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2
};

enum class CHARACTER_FLAGS : std::uint32_t
{
    kSupport = 1u << 8,
    kHasPotentialSupportManifold = 1u << 9,
    kCanJump = 1u << 10,
    kShouldersUnderWater = 1u << 23,
    kSwimAtWaterSurface = 1u << 31
};

// What the movement routine needs to turn a wanted velocity into a new one.
struct MovementInput_10c88b0
{
    hkVector4 forward;           // 00
    hkVector4 up;                // 10
    hkVector4 surfaceNormal;     // 20
    hkVector4 currentVelocity;   // 30
    hkVector4 desiredVelocity;   // 40, in the frame of the surface: forward, then sideways
    hkVector4 surfaceVelocity;   // 50
    float     gain;              // 60
    float     maxVelocityDelta;  // 64
};
static_assert(offsetof(MovementInput_10c88b0, maxVelocityDelta) == 0x64, "maxVelocityDelta offset");
static_assert(sizeof(MovementInput_10c88b0) == 0x70, "movement input size");

// Moves the velocity towards the desired one, within the gain and the largest change; callee at 0x11033f0
void CalculateMovement_11033f0(const MovementInput_10c88b0& a_input, hkVector4& a_velocityOut);

class bhkWorld
{
public:
    const hkVector4* GetGravityVector();  // callee at 0x1049b50
};

class hkStepInfo
{
public:
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};
static_assert(sizeof(hkStepInfo) == 0x10, "step info size");

// What the surface under a character does.
struct hkpSurfaceInfo
{
    std::uint64_t unk00[4];         // 00
    hkVector4     surfaceVelocity;  // 20
    std::uint64_t unk30[2];         // 30
};
static_assert(sizeof(hkpSurfaceInfo) == 0x40, "surface info size");

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class bhkCharacterController : public NiRefObject
{
public:
    virtual void      GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                    // 02
    virtual void      SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void      GetTransformImpl(hkTransform& a_transform) const = 0;                                     // 04
    virtual void      SetTransformImpl(const hkTransform& a_transform) = 0;                                     // 05
    virtual void      GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;                                   // 06
    virtual void      SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;                                   // 07
    virtual void      GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;                   // 08
    virtual void      Unk_09() = 0;                                                                             // 09
    virtual void      Unk_0A() = 0;                                                                             // 0A
    virtual void      Unk_0B() = 0;                                                                             // 0B
    virtual void      Unk_0C() = 0;                                                                             // 0C
    virtual void      CheckSupportImpl() = 0;                                                                   // 0D
    virtual void      Unk_0E() = 0;                                                                             // 0E
    virtual bhkWorld* GetWorldImpl() const = 0;                                                                 // 0F

    bool HasFlag(CHARACTER_FLAGS a_flag) const { return (flags & static_cast<std::uint32_t>(a_flag)) != 0; }
    void SetFlag(CHARACTER_FLAGS a_flag) { flags |= static_cast<std::uint32_t>(a_flag); }

    void ApplyWantedState();      // callee at 0x1065f00
    void ApplyInitialVelocity();  // callee at 0x1066020

    std::uint64_t         unk010[12];        // 010
    hkVector4             forwardVec;        // 070
    hkStepInfo            stepInfo;          // 080
    hkVector4             outVelocity;       // 090
    hkVector4             initialVelocity;   // 0A0
    hkVector4             velocityMod;       // 0B0
    hkVector4             direction;         // 0C0
    hkVector4             rotCenter;         // 0D0
    hkVector4             pushDelta;         // 0E0
    hkVector4             fakeSupportStart;  // 0F0
    hkVector4             up;                // 100
    hkVector4             supportNorm;       // 110
    std::uint64_t         unk120[16];        // 120
    hkpSurfaceInfo        surfaceInfo;       // 1A0
    std::uint64_t         unk1E0[7];         // 1E0
    std::uint32_t         flags;             // 218
    hkpCharacterStateType wantState;         // 21C
    std::uint32_t         unk220[6];         // 220
    float                 waterHeight;       // 238
    std::uint32_t         unk23C[3];         // 23C
    float                 gravity;           // 248
    std::uint32_t         unk24C[4];         // 24C
    float                 swimFloatHeight;   // 25C
    float                 actorHeight;       // 260
    std::uint32_t         unk264[51];        // 264
};
static_assert(offsetof(bhkCharacterController, supportNorm) == 0x110, "supportNorm offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "flags offset");
static_assert(offsetof(bhkCharacterController, waterHeight) == 0x238, "waterHeight offset");
static_assert(offsetof(bhkCharacterController, gravity) == 0x248, "gravity offset");
static_assert(offsetof(bhkCharacterController, swimFloatHeight) == 0x25C, "swimFloatHeight offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "controller size");

class hkClass;
class hkStatisticsCollector;
class hkpCharacterContext;
struct hkpCharacterInput;
struct hkpCharacterOutput;

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();                                                                         // 00
    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpCharacterState : public hkReferencedObject
{
public:
    virtual hkpCharacterStateType GetType() const = 0;                                                                                                                            // 03
    virtual void                  EnterState(hkpCharacterContext& a_context, hkpCharacterStateType a_prevState, const hkpCharacterInput& a_input, hkpCharacterOutput& a_output);  // 04
    virtual void                  LeaveState(hkpCharacterContext& a_context, hkpCharacterStateType a_nextState, const hkpCharacterInput& a_input, hkpCharacterOutput& a_output);  // 05
    virtual void                  Update(hkpCharacterContext& a_context, const hkpCharacterInput& a_input, hkpCharacterOutput& a_output) = 0;                                     // 06
    virtual void                  Change(hkpCharacterContext& a_context, const hkpCharacterInput& a_input, hkpCharacterOutput& a_output) = 0;                                     // 07
};

class bhkCharacterState : public hkpCharacterState
{
public:
    using hkpCharacterState::Update;
    virtual void Update(bhkCharacterController* a_controller) = 0;  // 08, the update of the game's own controller
};

// The state of a character that swims.
class bhkCharacterStateSwimming : public bhkCharacterState
{
public:
    hkpCharacterStateType GetType() const override;              // 03
    void Update(bhkCharacterController* a_controller) override;  // 08, compared: 0x10c88b0
};
static_assert(sizeof(bhkCharacterStateSwimming) == 0x10, "state size");
