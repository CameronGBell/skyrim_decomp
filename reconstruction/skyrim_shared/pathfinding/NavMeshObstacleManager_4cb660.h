// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations and small helpers, reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SafeAcos, hkQuaternion::GetAngle and Dot4 follow SafeAcos_109bb50, GetAngle and Dot4_109bb50 of the merged bshavok/bhkCharRigidBodyController_109bb50.h; hkQuaternion::SetMulInverse has the steps of SetCombined there, for the opposite of the second turn; NiPoint3::operator- and NiPoint3::SqrLength are the one-line helpers of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 and src/RE/N/NiPoint3.cpp:134 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshObstacleData: EXE_RTTI STANDIN; partial views
// NavMeshObstacleManager::UpdateObstacle, ObstaclesUpdateA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4c9450.h
// NavMeshObstacleManager::UpdateMovedObstacles: GUESS(low)
// bhkRigidBody, hkpRigidBody, hkMotionState, hkSweptTransform, hkTransform, hkVector4: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkQuaternion: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// referencedObject, transform, sweptTransform, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, quad, vec, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z, SqrLength, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// motionState: CRASHLOGGER_PDB(59818@2026.10.24)
// rigidBody, position: GUESS(low); as in the merged NavMesh_4bc2b0.h and NavMeshObstacleManager_4d3fc0.h
// lastMovedTime: GUESS(low); as in the merged PathingCoverLocation_4f4bf0.h
// g_obstacleUpdateInterval20b3228: GUESS(low)
// g_counterValue3275610: GUESS(low); as in unmapped/support/Owner291c00.h
// kHavokToGame, kPi, kMovedDistanceSquared, kTurnedAngle, kMillisecondsPerSecond: GUESS(low)
// Lane, Cross, Dot4, SafeAcos, ToGamePoint, SetMulInverse, GetAngle, GetPosition, GetRotation, columns, rotation: GUESS(low)
// a_vector, a_left, a_right, a_value, a_first, a_second, a_obstacle, result, point, product, pairs, sum, first, second, real, firstReal, secondReal, scaledSecond, scaledFirst, imaginary, dot: GUESS(low)
// unk000, unk10, unk40, unk00: GUESS(low); placeholders, purpose unknown
// BSTArray, ArraySize, ArrayData, BSTArrayIterator, begin, end: from bscore/BSTArrayIterator_1daec0.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArrayIterator_1daec0.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

constexpr float kHavokToGame = 69.9912491f;         // game units in one unit of the physics world
constexpr float kPi = 3.14159274f;
constexpr float kMovedDistanceSquared = 25.0f;      // five game units
constexpr float kTurnedAngle = 0.0872664675f;       // five degrees
constexpr float kMillisecondsPerSecond = 1000.0f;

extern float         g_obstacleUpdateInterval20b3228;  // data at 0x20b3228, seconds
extern std::uint32_t g_counterValue3275610;           // data at 0x3275610, milliseconds

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Gives the difference of each part.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // The square of the length.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct hkVector4
{
    hkVector4() {}

    __m128 quad;  // 00
};

// One lane as a scalar.
template <int Index>
inline float Lane(const __m128& a_vector)
{
    float result;
    _mm_store_ss(&result, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Index, Index, Index, Index)));  // the vector is one packed register
    return result;
}

// The cross product of the first three lanes.
inline __m128 Cross(const __m128& a_left, const __m128& a_right)
{
    return _mm_sub_ps(  // subtracts all lanes at once
        _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xC9), _mm_shuffle_ps(a_right, a_right, 0xD2)),  // yzx times zxy
        _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xD2), _mm_shuffle_ps(a_right, a_right, 0xC9)));  // zxy times yzx
}

// The scalar product of all four lanes, in every lane.
inline __m128 Dot4(const __m128& a_left, const __m128& a_right)
{
    const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);  // x plus z and y plus w
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // all four lanes
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// The arc cosine; a value outside the open range from -1 to 1 gives the angle of the nearer end.
inline float SafeAcos(float a_value)
{
    if (std::fabsf(a_value) >= 1.0f) {
        return (a_value > 0.0f) ? 0.0f : kPi;
    }
    return std::acosf(a_value);
}

struct hkQuaternion
{
    hkQuaternion() {}

    // The first turn after the opposite of the second one: what turns the second into the first.
    void SetMulInverse(const hkQuaternion& a_first, const hkQuaternion& a_second)
    {
        const __m128 first = a_first.vec.quad;
        const __m128 second = a_second.vec.quad;

        // Each vector part is scaled by the real part of the other turn.
        __m128       real = _mm_shuffle_ps(first, first, 0xFF);  // the fourth lane
        const __m128 firstReal = _mm_shuffle_ps(real, real, 0);  // the same number everywhere
        const __m128 scaledSecond = _mm_mul_ps(firstReal, second);  // multiplies all lanes at once
        real = _mm_shuffle_ps(second, second, 0xFF);  // the fourth lane
        const __m128 secondReal = _mm_shuffle_ps(real, real, 0);  // the same number everywhere
        const __m128 scaledFirst = _mm_mul_ps(secondReal, first);  // multiplies all lanes at once

        __m128 imaginary = Cross(second, first);
        imaginary = _mm_sub_ps(imaginary, scaledSecond);  // subtracts all lanes at once
        imaginary = _mm_add_ps(imaginary, scaledFirst);  // adds all lanes at once

        const __m128 dot = Dot4(first, second);
        vec.quad = _mm_shuffle_ps(imaginary, _mm_unpackhi_ps(imaginary, dot), 0xC4);  // x, y and z with the real part
    }

    // The size of the turn, taken the short way round.
    float GetAngle() const { return 2.0f * SafeAcos(std::fabsf(vec.quad.m128_f32[3])); }

    hkVector4 vec;  // 00
};

struct hkTransform
{
    hkVector4 columns[3];   // 00
    hkVector4 translation;  // 30
};

// Where the mass centre of a body is at the two ends of a step, and how the body is turned there.
struct hkSweptTransform
{
    hkVector4    centerOfMass0;      // 00
    hkVector4    centerOfMass1;      // 10
    hkQuaternion rotation0;          // 20
    hkQuaternion rotation1;          // 30
    hkVector4    centerOfMassLocal;  // 40
};

struct hkMotionState
{
    hkTransform      transform;       // 00
    hkSweptTransform sweptTransform;  // 40
};

class hkpRigidBody
{
public:
    const hkVector4&    GetPosition() const { return motionState.transform.translation; }
    const hkQuaternion& GetRotation() const { return motionState.sweptTransform.rotation1; }

    std::uint64_t unk000[46];   // 000
    hkMotionState motionState;  // 170; the motion of the body starts at 150
};
static_assert(offsetof(hkpRigidBody, motionState) == 0x170, "hkpRigidBody::motionState offset");

class bhkRigidBody : public NiRefObject
{
public:
    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

// A position of the physics world in game units.
inline NiPoint3 ToGamePoint(const hkVector4& a_vector)
{
    NiPoint3 point;
    point.x = Lane<0>(a_vector.quad) * kHavokToGame;
    point.y = Lane<1>(a_vector.quad) * kHavokToGame;
    point.z = Lane<2>(a_vector.quad) * kHavokToGame;
    return point;
}

// One obstacle on the navigation meshes, with the place its body had when the obstacle was last measured.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint64_t           unk10;          // 10
    NiPointer<bhkRigidBody> rigidBody;      // 18
    NiPoint3                position;       // 20
    hkQuaternion            rotation;       // 30
    std::uint32_t           unk40[21];      // 40
    std::uint32_t           lastMovedTime;  // 94
};
static_assert(offsetof(BSNavmeshObstacleData, rotation) == 0x30, "BSNavmeshObstacleData::rotation offset");
static_assert(offsetof(BSNavmeshObstacleData, lastMovedTime) == 0x94, "BSNavmeshObstacleData::lastMovedTime offset");

// Keeps the navigation meshes up to date with the obstacles on them.
class NavMeshObstacleManager
{
public:
    void UpdateMovedObstacles();                                        // compared: 0x4cb660
    void UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle);  // callee at 0x4cdfb0

    std::uint64_t                              unk00[14];         // 00
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstaclesUpdateA;  // 70
};
static_assert(offsetof(NavMeshObstacleManager, ObstaclesUpdateA) == 0x70, "NavMeshObstacleManager::ObstaclesUpdateA offset");
