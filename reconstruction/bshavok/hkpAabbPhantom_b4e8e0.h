// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// linearCast, path: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShape, userData, FLT_EPSILON: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// hkpCdBody, hkpCollidable, shape, shapeKey, motion, parent, type, hkTransform, rotation, translation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpCollidableCollidableFilter, hkpCollisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkpCollidableCollidableFilter_b3c200.h
// isCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionInput, Aabb32Info, bitOffsetLow, bitOffsetHigh, bitScale, dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, filter, convexListFilter, createPredictiveAgents, aabb32Info, hkpProcessCollisionInput, hkpLinearCastCollisionInput, maxExtraPenetration, cachedPathLength, config, hkpLinearCastInput, to, startPointTolerance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkpWorld_b59d80.h, which stands on another hkVector4 than this phantom
// hkpWorld, collisionInput, collisionFilter, collisionDispatcher: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLength3, g_timerName19ebd70, a_collidable, a_input, a_castCollector, a_startCollector, a_vector, worldInput, child, enabled, numChildren: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/hkbWorld_ad98a0.h"
#include "hkBool.h"
#include "hkpAabbPhantom_b4e380.h"
#include "hkpCollisionDispatcher_c7b460.h"

class hkpConvexListFilter;
struct hkpCollisionAgentConfig;

// The name of the timer of the cast, bound by address.
extern const char g_timerName19ebd70[];  // data at 0x19ebd70

struct hkpShape : public hkReferencedObject
{
    std::uint64_t userData;  // 10
    std::int32_t  type;      // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");

// A rotation, stored as three columns, and a position.
class hkTransform
{
public:
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(offsetof(hkTransform, translation) == 0x30, "hkTransform::translation offset");

// A shape in the world, or a child of one.
struct hkpCdBody
{
    const hkpShape*    shape;     // 00
    std::uint32_t      shapeKey;  // 08
    const hkTransform* motion;    // 10
    const hkpCdBody*   parent;    // 18
};

class hkpCollidable : public hkpCdBody
{
};

// Says whether two bodies may collide.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();                                                               // 00
    virtual hkBool isCollisionEnabled(const hkpCollidable& a_first, const hkpCollidable& a_second) const = 0;  // 01
};

class hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter
{
};

// What a collision query needs besides the two bodies.
struct hkpCollisionInput
{
    struct Aabb32Info
    {
        hkVector4 bitOffsetLow;   // 00
        hkVector4 bitOffsetHigh;  // 10
        hkVector4 bitScale;       // 20

        // Copies the three vectors one after the other.
        Aabb32Info& operator=(const Aabb32Info& a_rhs)
        {
            // Each vector is moved as one register.
            _mm_store_ps(bitOffsetLow.quad, _mm_load_ps(a_rhs.bitOffsetLow.quad));
            _mm_store_ps(bitOffsetHigh.quad, _mm_load_ps(a_rhs.bitOffsetHigh.quad));  // one whole vector register moved
            _mm_store_ps(bitScale.quad, _mm_load_ps(a_rhs.bitScale.quad));  // one whole vector register moved
            return *this;
        }
    };

    hkpCollisionDispatcher*    dispatcher;                    // 00
    std::int32_t               weldClosestPoints;             // 08
    std::int32_t               forceAcceptContactPoints = 0;  // 0C; the only member a new input sets
    float                      tolerance;                     // 10
    const hkpCollisionFilter*  filter;                        // 18
    const hkpConvexListFilter* convexListFilter;              // 20
    std::int32_t               createPredictiveAgents;        // 28
    Aabb32Info                 aabb32Info;                    // 30
};
static_assert(sizeof(hkpCollisionInput) == 0x60, "hkpCollisionInput size");

struct hkpProcessCollisionInput : public hkpCollisionInput
{
    std::uint8_t             unk60[0x30];  // 60
    hkpCollisionAgentConfig* config;       // 90
};
static_assert(offsetof(hkpProcessCollisionInput, config) == 0x90, "hkpProcessCollisionInput::config offset");

// The input of a cast that moves one body along a path.
struct hkpLinearCastCollisionInput : public hkpCollisionInput
{
    hkVector4                path;                               // 60
    float                    maxExtraPenetration = FLT_EPSILON;  // 70; the only one of these members a new input sets
    float                    cachedPathLength;                   // 74
    hkpCollisionAgentConfig* config;                             // 78
};
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput size");

// Where to move the body to.
struct hkpLinearCastInput
{
    hkVector4 to;                   // 00
    float     maxExtraPenetration;  // 10
    float     startPointTolerance;  // 14
};
static_assert(offsetof(hkpLinearCastInput, startPointTolerance) == 0x14, "hkpLinearCastInput::startPointTolerance offset");

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t              unk10[0xB8];          // 10
    hkpProcessCollisionInput* collisionInput;       // C8
    hkpCollisionFilter*       collisionFilter;      // D0
    hkpCollisionDispatcher*   collisionDispatcher;  // D8
};
static_assert(offsetof(hkpWorld, collisionDispatcher) == 0xD8, "hkpWorld::collisionDispatcher offset");

// The length of the first three lanes, by the vector unit, as in the merged bshavok/NiAVObject_10527f0.h.
inline float GetLength3(const hkVector4& a_vector)
{
    // Squares all lanes, then adds the second and third to the first.
    const __m128 lanes = _mm_load_ps(a_vector.quad);
    const __m128 squares = _mm_mul_ps(lanes, lanes);  // the square of each lane
    const __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // adds in the lowest lane only
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), sumXY);  // adds in the lowest lane only
    // The root of the sum, which stands in all four lanes; the lowest one is the number.
    const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0));
    float        length;
    _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0));  // only the first lane counts
    return length;
}
