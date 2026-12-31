// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map; merged units of this project; a location in the FNV sibling momusdigital/fnv_decomp, reported by the origin check and not opened).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: GetReal, ToNiPoint3 and GetGamePosition, from reconstruction/bshavok/bhkCharRigidBodyController_1099c20.h; HasSupport, the same body as in reconstruction/bshavok/bhkCharacterStateOnGround_10c82d0.h; hkSimdReal, GetBroadcast and Dot3, from reconstruction/bshavok/ConvexHullView_10f3d30.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00e40000_o2_gs_nogs_variant_rtm_variant.cpp:2985 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterStateInAir_10c7cc0: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); bhkCharacterStateInAir with its bases folded in, the function is in slot 8 of its vftable
// bhkCharacterController_10c7cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of bhkCharacterController with the members of the recorded layout
// hkpSurfaceInfo_10c7cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpSurfaceInfo
// bhkWorld_10c7cc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkWorld, only the called function is declared
// CountedObject_10c7cc0: STANDIN GUESS(low); the first base of the controller, the class NiRefObject
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, supportNorm, surfaceInfo, flags, wantState, velocityTime, rotMod, rotModTime, calculatePitchTimer, acrobatics, center, waterHeight, jumpHeight, fallStartHeight, fallTime, gravity, collisionFilterGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterController::up, unk31C, unk31D, unk31E, unk31F: CRASHLOGGER_PDB(59818@2026.10.24); that the last three are bool is a guess, they are recorded as bytes
// hkpCharacterStateType, kOnGround, kJumping, kInAir, kClimbing, kFlying, kSwimming, kUserState1, kUserState2, kUserState3, kUserState4, kUserState5, kTotal, CHARACTER_FLAGS, kHitDamage, kChaseBip, kFollowRagdoll: CRASHLOGGER_PDB(59818@2026.10.24)
// kSupportBit: GUESS(low); the bit number of the flag recorded as kSupport in CHARACTER_FLAGS
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime, UpdateFalling: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSurfaceInfo::supportedState, hkpSurfaceInfo::surfaceNormal, hkpSurfaceInfo::surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic: CRASHLOGGER_PDB(59818@2026.10.24); supportedState is recorded with an enumeration type
// bhkCharacterController::GetPositionImpl, bhkCharacterController::a_pos, bhkCharacterController::a_applyCenterOffset, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldImpl: SYMBOLS(tesv-2013-map); as in bshavok/bhkCharacterController.h
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
// GetReal, ToNiPoint3, GetGamePosition, g_havokToGame17f423c: GUESS(low); as in bshavok/bhkCharRigidBodyController_1099c20.h
// GetX, GetY, Scale, AddScaled: GUESS(low); named here from what they do
// hkSimdReal, GetBroadcast, real, Dot3: GUESS(low); as in bshavok/ConvexHullView_10f3d30.h
// MovementInput_10c7cc0, forward, MovementInput_10c7cc0::up, MovementInput_10c7cc0::surfaceNormal, velocity, desiredVelocity, MovementInput_10c7cc0::surfaceVelocity, gain, maxVelocityDelta, CalculateMovement: GUESS(low); from how the values are used, mostly as in bshavok/bhkCharacterStateOnGround_10c82d0.h
// g_upAxis3337700, g_zeroVector19ba4b0, g_airControlScale20d197c, g_airControlBase33376cc, g_descentGravityMult20d2558: GUESS(low); from how the values are used
// GetFallDistance: SYMBOLS(tesv-2013-map); that the callee is that method is a guess
// HasSupport, ApplyWantedState: GUESS(low); from what they do, as in bshavok/bhkCharacterStateOnGround_10c82d0.h
// GetGravity: SYMBOLS(tesv-2013-map); that the callee is that method is a guess: its result is used as an acceleration here, while unmapped/support/bhkWorld_1049b50.h guesses GetWorldBounds
// bhkCharacterStateInAir::Update: SYMBOLS(tesv-2013-map); that slot 8 is that method is a guess
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, refCount: GUESS(low)
// unk00C, unk010, unk120, unk1E0, unk24C, unk250, unk320, unk04, unk08, unk38: GUESS(low)
// a_controller, a_input, a_velocityOut, a_vector, a_scale, a_sum, a_value, a_left, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkVector4_b06940.h"

enum class hkpCharacterStateType : std::int32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2,
    kClimbing = 3,
    kFlying = 4,
    kSwimming = 5,
    kUserState1 = 6,
    kUserState2 = 7,
    kUserState3 = 8,
    kUserState4 = 9,
    kUserState5 = 10,
    kTotal = 11,  // no change of state is wanted
};

constexpr std::uint32_t kSupportBit = 8;  // the number of the flag bit for a supported character

enum CHARACTER_FLAGS : std::uint32_t
{
    kHitDamage = 1u << 7,
    kChaseBip = 1u << 11,
    kFollowRagdoll = 1u << 12,
};

struct NiPoint3
{
    NiPoint3() {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const float g_havokToGame17f423c;  // data at 0x17f423c, game units in one unit of the physics world

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

extern const hkVector4 g_zeroVector19ba4b0;         // data at 0x19ba4b0, four zeros
extern hkVector4       g_upAxis3337700;             // data at 0x3337700, the up direction of the physics world
extern float           g_airControlScale20d197c;    // data at 0x20d197c, factor on the acrobatics value of the character
extern float           g_airControlBase33376cc;     // data at 0x33376cc, the gain at an acrobatics value of zero
extern float           g_descentGravityMult20d2558;  // data at 0x20d2558, factor on the gravity of a character that is not above the height its fall started from

// The x part of a vector.
inline float GetX(const hkVector4& a_vector)
{
    return GetReal(a_vector.quad);
}

// The y part of a vector.
inline float GetY(const hkVector4& a_vector)
{
    // the second lane is moved to the first one
    return GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(1, 1, 1, 1)));
}

// A number of the vector unit; only its first lane counts.
struct hkSimdReal
{
    // The number in every lane.
    __m128 GetBroadcast() const { return _mm_shuffle_ps(real, real, _MM_SHUFFLE(0, 0, 0, 0)); }

    __m128 real;  // 00
};

// The opposite number.
inline hkSimdReal operator-(const hkSimdReal& a_value)
{
    hkSimdReal result;
    // zero minus the number, in all lanes at once
    result.real = _mm_sub_ps(g_zeroVector19ba4b0.quad, a_value.GetBroadcast());
    return result;
}

// The dot product of the first three lanes.
inline hkSimdReal Dot3(const hkVector4& a_left, const hkVector4& a_right)
{
    hkSimdReal result;
    // the products of the lanes, summed below
    const __m128 product = _mm_mul_ps(a_left.quad, a_right.quad);
    // adds the y lane to the x lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    // adds the z lane to that sum
    result.real = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy);
    return result;
}

// A vector times one factor.
inline hkVector4 Scale(const hkVector4& a_vector, float a_scale)
{
    hkVector4 result;
    // the factor applies to all four lanes
    result.quad = _mm_mul_ps(_mm_set1_ps(a_scale), a_vector.quad);
    return result;
}

// Adds a vector times one factor.
inline void AddScaled(hkVector4& a_sum, const hkVector4& a_vector, float a_scale)
{
    // the factor applies to all four lanes
    a_sum.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(a_scale), a_vector.quad), a_sum.quad);
}

// The same with a factor that is already in the vector unit.
inline void AddScaled(hkVector4& a_sum, const hkVector4& a_vector, const hkSimdReal& a_scale)
{
    // the factor applies to all four lanes
    a_sum.quad = _mm_add_ps(_mm_mul_ps(a_scale.GetBroadcast(), a_vector.quad), a_sum.quad);
}

struct hkStepInfo
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// What the surface under a character does.
struct hkpSurfaceInfo_10c7cc0
{
    std::uint32_t supportedState;         // 00
    std::uint32_t unk04;                  // 04
    std::uint64_t unk08;                  // 08
    hkVector4     surfaceNormal;          // 10
    hkVector4     surfaceVelocity;        // 20
    float         surfaceDistanceExcess;  // 30
    bool          surfaceIsDynamic;       // 34
    std::uint64_t unk38;                  // 38
};
static_assert(sizeof(hkpSurfaceInfo_10c7cc0) == 0x40, "hkpSurfaceInfo size");

// The input of the character movement calculation.
struct MovementInput_10c7cc0
{
    hkVector4 forward;           // 00
    hkVector4 up;                // 10
    hkVector4 surfaceNormal;     // 20
    hkVector4 velocity;          // 30
    hkVector4 desiredVelocity;   // 40, in the frame of the surface: forward, then sideways
    hkVector4 surfaceVelocity;   // 50
    float     gain;              // 60
    float     maxVelocityDelta;  // 64
};
static_assert(sizeof(MovementInput_10c7cc0) == 0x70, "movement input size");

// Moves the velocity towards the desired one, within the gain and the largest change.
void CalculateMovement(const MovementInput_10c7cc0& a_input, hkVector4& a_velocityOut);  // callee at 0x11033f0

class bhkWorld_10c7cc0
{
public:
    const hkVector4* GetGravity();  // callee at 0x1049b50
};

// The first base of the character controller: its count of holders.
class CountedObject_10c7cc0
{
public:
    virtual ~CountedObject_10c7cc0();  // 00
    virtual void Unk_01();             // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk00C;    // 0C
};

// Partial view of the character controller.
class bhkCharacterController_10c7cc0 : public CountedObject_10c7cc0
{
public:
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const;  // 02
    virtual void Unk_03();                                                             // 03
    virtual void Unk_04();                                                             // 04
    virtual void Unk_05();                                                             // 05
    virtual void Unk_06();                                                             // 06
    virtual void Unk_07();                                                             // 07
    virtual void Unk_08();                                                             // 08
    virtual void Unk_09();                                                             // 09
    virtual void Unk_0A();                                                             // 0A
    virtual void Unk_0B();                                                             // 0B
    virtual void Unk_0C();                                                             // 0C
    virtual void Unk_0D();                                                             // 0D
    virtual void Unk_0E();                                                             // 0E
    virtual bhkWorld_10c7cc0* GetWorldImpl() const;                                    // 0F

    float GetFallDistance() const;  // callee at 0x1064a70
    void  ApplyWantedState();       // callee at 0x1065f00
    void  UpdateFalling();          // callee at 0x1065f30

    bool HasSupport() const { return ((flags >> kSupportBit) & 1) != 0; }

    // The position in game units, with the offset of the center applied.
    NiPoint3 GetGamePosition() const
    {
        hkVector4 position;
        GetPositionImpl(position, true);
        return ToNiPoint3(position, g_havokToGame17f423c);
    }

    std::uint64_t          unk010[12];        // 010
    hkVector4              forwardVec;        // 070
    hkStepInfo             stepInfo;          // 080
    hkVector4              outVelocity;       // 090
    hkVector4              initialVelocity;   // 0A0
    hkVector4              velocityMod;       // 0B0
    hkVector4              direction;         // 0C0
    hkVector4              rotCenter;         // 0D0
    hkVector4              pushDelta;         // 0E0
    hkVector4              fakeSupportStart;  // 0F0
    hkVector4              up;                // 100
    hkVector4              supportNorm;       // 110
    std::uint64_t          unk120[16];        // 120
    hkpSurfaceInfo_10c7cc0 surfaceInfo;       // 1A0
    std::uint64_t          unk1E0[7];         // 1E0
    std::uint32_t          flags;             // 218
    hkpCharacterStateType  wantState;         // 21C
    float                  velocityTime;      // 220
    float                  rotMod;            // 224
    float                  rotModTime;        // 228
    float                  calculatePitchTimer;  // 22C
    float                  acrobatics;        // 230
    float                  center;            // 234
    float                  waterHeight;       // 238
    float                  jumpHeight;        // 23C
    float                  fallStartHeight;   // 240
    float                  fallTime;          // 244
    float                  gravity;           // 248
    std::uint32_t          unk24C;            // 24C
    std::uint64_t          unk250[25];        // 250
    std::uint32_t          collisionFilterGroup;  // 318
    bool                   unk31C;            // 31C
    bool                   unk31D;            // 31D
    bool                   unk31E;            // 31E
    bool                   unk31F;            // 31F
    std::uint64_t          unk320[2];         // 320
};
static_assert(offsetof(bhkCharacterController_10c7cc0, outVelocity) == 0x90, "outVelocity offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, surfaceInfo) == 0x1A0, "surfaceInfo offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, flags) == 0x218, "flags offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, gravity) == 0x248, "gravity offset");
static_assert(offsetof(bhkCharacterController_10c7cc0, unk31E) == 0x31E, "unk31E offset");
static_assert(sizeof(bhkCharacterController_10c7cc0) == 0x330, "bhkCharacterController size");

// The state of a character that is falling.
class bhkCharacterStateInAir_10c7cc0
{
public:
    virtual ~bhkCharacterStateInAir_10c7cc0();                              // 00
    virtual void Unk_01();                                                  // 01
    virtual void Unk_02();                                                  // 02
    virtual void Unk_03();                                                  // 03
    virtual void Unk_04();                                                  // 04
    virtual void Unk_05();                                                  // 05
    virtual void Unk_06();                                                  // 06
    virtual void Unk_07();                                                  // 07
    virtual void Update(bhkCharacterController_10c7cc0* a_controller);      // 08, compared: 0x10c7cc0

    std::uint64_t unk08;             // 08
    float         maxVelocityDelta;  // 10
};
static_assert(offsetof(bhkCharacterStateInAir_10c7cc0, maxVelocityDelta) == 0x10, "maxVelocityDelta offset");
static_assert(sizeof(bhkCharacterStateInAir_10c7cc0) == 0x18, "bhkCharacterStateInAir size");
