// Source exposure: mixed (community declarations; sibling decompilation headers; CrashLogger PDB names; the executable's run-time type information; sibling symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under "Adapted bodies" below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController, hkpAllCdPointTempCollector, hkpClosestCdPointCollector, hkpCdPointCollector: STANDIN EXE_RTTI; partial views, only what the function needs
// bhkCharacterController::TryMoveTo, bhkCharacterController::sub_1402A22F0, bhkCharacterController::radius, bhkCharacterController::height, bhkCharacterController::unk30C, hkpWorld::LinearCast, bhkCollisionFilter, bhkCollisionFilter::SetLayerBitfield: CRASHLOGGER_PDB(59818@2026.10.24)
// GetClassType, DeleteThis, GetPositionImpl, SetPositionImpl, GetTransformImpl, a_pos, a_applyCenterOffset, a_forceWarp, shapes, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, quad, RE::hkRotation, col0, col1, col2, RE::hkTransform, rotation, translation, hkMotionState, transform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpShape, hkpShapeType, kInvalid, kCapsule, kList, kMOPP, type, hkpConvexShape, hkpConvexShape::radius, hkReferencedObject, memSizeAndFlags, referenceCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld, hkpWorldObject, world, collidable, GetMotionState, SetShape, UpdateShape, CalcContentStatistics: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpWorld::userData, bhkWorld: CRASHLOGGER_PDB(59818@2026.10.24); the pointer back to the game's world
// hkpCdBody, shape, shapeKey, motion, parent, hkpTypedBroadPhaseHandle, id, objectQualityType, collisionFilterInfo, hkpCollidable, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, boundingVolumeData, allowedPenetrationDepth: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BoundingVolumeData, min, expansionMin, expansionShift, max, expansionMax, numChildShapeAabbs, capacityChildShapeAabbs, childShapeAabbs, childShapeKeys: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkContactPoint, position, separatingNormal, hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCdPoint, AddCdPoint, Reset, earlyOutDistance, hits: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpLinearCastInput, to, maxExtraPenetration, startPointTolerance: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkShape, bhkConvexShape, Gethk, GetType, GetRadius, fDefaultRadiusSC, LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// hkConvexShapeCinfo: SYMBOLS(tesv-2013-map); that this global is the one the radius getter falls back to is a guess, as in the merged bshavok/bhkCharacterController.h
// COL_LAYER, kStatic, kAnimStatic, kTransparent, kBiped, kTrees, kTrigger, kTerrain, kTrap, kCloudTrap, kGround, kActorZone, kProjectileZone, kGasTrap, kTransparentWall, kInvisibleWall, kTransparentSmallAnim, kCharController, kStairHelper, kDeadBip, kBipedNoCC, kUnused0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// WorldLock, WorldLock::world, mode, WorldLockMode, kRead, kWrite, kReleased, a_mode: STANDIN GUESS(low); as in the merged bshavok/bhkWorld_109ae50.h, but made from the physics library's world
// RE::hkArrayBase, RE::hkArray, RE::hkInplaceArray, storage, data, size, capacity, _data, _size, _capacityAndFlags, kCapacityMask, kDontDeallocFlag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCollidable, GetShape, hkpWorldObject::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoveCheckLayers, blockedByTriggers, blockedByCharacters, blockedByGround, blockedByStatics, anyContactBlocks, IsLayerBlocking, SortHits, Free: GUESS(low)
// GetQuad, SetQuad, GetTransform, GetTranslation, GetLayerBits, GetCollisionFilterInfo, SetCollisionFilterInfo, GetFraction, GetDistance, GetCollidableB, GetContact, GetLayerB, FreeElements, DestructElements, GetCapacityAndFlags, OwnsBuffer, Clear, ClearAndFree, GetHits, GetNumHits, GetHit, Lock, Unlock, GetDepthLimit: GUESS(low)
// SetInterpolate, Set, GetLayer, GetWorldObject, SetDistance, GetWorld, hit, unweldedNormal, unk298, Slot05 through Slot0F, kLayerMask, kNoDistance, kTriggerLayers, kCharacterLayers, kGroundLayers, kStaticLayers, LayerBit, a_transform, a_layers, a_checkPath, unk008, unk010: GUESS(low)
// fGoodPosCheckDepth, fGoodPosCastCheckDepth: GUESS(low); named after the setting names stored beside the values
// g_collisionFilter, g_vectorOne: GUESS(low)
// NiPoint3, Setting, hkContainerTempAllocator: declared in the included headers, labelled there
// Adapted bodies: WorldLock follows the merged bshavok/bhkWorld_109ae50.h; DestructElements follows the merged bshavok/hkpCharacterRigidBody_b98af0.h; FreeElements is modelled on the same header.
// Adapted bodies: hkArrayBase::operator[], hkArrayBase::data, hkArrayBase::size, hkArrayBase::capacity and the split into hkArrayBase, hkArray and hkInplaceArray follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkArray.h:19 (MIT). hkVector4::operator(), hkVector4::GetQuad and hkVector4::Set follow momusdigital/fnv_decomp@2b07cb3e include/hkVector4.h (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkArrayBase.h (CC0-1.0), read for the accessors of the array base
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkVector4.h (CC0-1.0), read for hkVector4::operator(), hkVector4::GetQuad and the copy operations
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/math/swepttransform/hkswepttransformutil_gs_nogs_variant_rtm_variant.cpp:812 resembles hkVector4::operator() (found by the origin check after drafting; that file was not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/matrix/hkmatrix3.cpp:762 resembles hkVector4::operator() (found by the origin check after drafting; that file was not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull.cpp:4514 resembles hkArray::~hkArray (found by the origin check after drafting; that file was not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:9675 resembles hkArray::~hkArray (found by the origin check after drafting; that file was not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:7344 resembles hkArray::~hkArray (found by the origin check after drafting; that file was not opened; CC0-1.0)
// Resemblance: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkpWorldObject.cpp:8 resembles hkpWorldObject::GetCollidable (found by the origin check after drafting; that file was not opened; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1482 resembles hkpWorldObject::GetCollidable (found by the origin check after drafting; that file was not opened; CC0-1.0)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bshavok/hkContainerTempAllocator_caf80.h"
#include "bsmain/Setting_675110.h"

struct NiPoint3;
class hkClass;
class hkStatisticsCollector;
class hkpCdPoint;
class hkpShapeModifier;

extern const __m128 g_vectorOne;  // rva: 0x183dd50

struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& a_other) { Set(a_other); }
    hkVector4& operator=(const hkVector4& a_other)
    {
        Set(a_other);
        return *this;
    }

    // One of the four lanes.
    float&       operator()(int a_lane) { return quad.m128_f32[a_lane]; }
    const float& operator()(int a_lane) const { return quad.m128_f32[a_lane]; }

    const __m128& GetQuad() const { return quad; }
    void          SetQuad(const __m128& a_quad) { quad = a_quad; }

    // Copy all four components together.
    void Set(const hkVector4& a_value) { SetQuad(a_value.GetQuad()); }

    // Fills the four lanes one by one.
    void Set(float a_x, float a_y, float a_z, float a_w)
    {
        (*this)(0) = a_x;
        (*this)(1) = a_y;
        (*this)(2) = a_z;
        (*this)(3) = a_w;
    }

    // The point at the fraction a_t of the way from a_from to a_to.
    void SetInterpolate(const hkVector4& a_from, const hkVector4& a_to, const float& a_t)
    {
        // Read the fraction along the path.
        const __m128 lane = _mm_load_ss(&a_t);
        // Spread the fraction over all four lanes.
        const __m128 t = _mm_shuffle_ps(lane, lane, 0);
        // The rest of the path is the weight of the starting point.
        const __m128 rest = _mm_sub_ps(g_vectorOne, t);
        // Weight the end point by the fraction.
        const __m128 to = _mm_mul_ps(a_to.quad, t);
        // Weight the starting point by the rest.
        const __m128 from = _mm_mul_ps(a_from.quad, rest);
        // Add the two weighted endpoints.
        quad = _mm_add_ps(from, to);
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct hkRotation
{
    hkRotation() {}
    hkRotation(const hkRotation& a_other) { Set(a_other); }
    hkRotation& operator=(const hkRotation& a_other)
    {
        Set(a_other);
        return *this;
    }

    // Copies the three columns.
    void Set(const hkRotation& a_other)
    {
        col0 = a_other.col0;
        col1 = a_other.col1;
        col2 = a_other.col2;
    }

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

struct hkTransform
{
    hkTransform() {}
    hkTransform(const hkTransform& a_other) { Set(a_other); }
    hkTransform& operator=(const hkTransform& a_other)
    {
        Set(a_other);
        return *this;
    }

    // Copies the rotation, then the translation.
    void Set(const hkTransform& a_other)
    {
        rotation = a_other.rotation;
        translation = a_other.translation;
    }

    hkVector4&       GetTranslation() { return translation; }
    const hkVector4& GetTranslation() const { return translation; }

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// How a body stands in the world; partial view.
class hkMotionState
{
public:
    const hkTransform& GetTransform() const { return transform; }

    hkTransform transform;  // 00
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();                                                                             // 00
    virtual const hkClass* GetClassType() const;                                                               // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;      // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

enum class hkpShapeType : std::uint32_t
{
    kInvalid = 0,
    kCapsule = 5,
    kList = 9,
    kMOPP = 10
};

class hkpShape : public hkReferencedObject
{
public:
    std::uint64_t unk10;  // 10
    hkpShapeType  type;   // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");

class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

class hkConvexShapeCinfo
{
public:
    static float fDefaultRadiusSC;  // rva: 0x33378e4
};

// The game's wrapper of a Havok shape; partial view.
class bhkShape
{
public:
    // Returns referencedObject as a Havok shape.
    hkpShape* Gethk() const { return static_cast<hkpShape*>(referencedObject); }

    // Returns the Havok shape's type, or kInvalid when there is no Havok shape.
    hkpShapeType GetType() const
    {
        hkpShape* shape = Gethk();
        return shape ? shape->type : hkpShapeType::kInvalid;
    }

    std::uint64_t       unk00[2];          // 00
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkShape, referencedObject) == 0x10, "bhkShape::referencedObject offset");

class bhkConvexShape : public bhkShape
{
public:
    // Returns the Havok shape's radius, or the default when there is no Havok shape.
    float GetRadius() const
    {
        hkpConvexShape* shape = static_cast<hkpConvexShape*>(Gethk());
        return shape ? shape->radius : hkConvexShapeCinfo::fDefaultRadiusSC;
    }
};

// The collision layers this function names, by their index in the tables of the filter.
enum class COL_LAYER : std::uint32_t
{
    kStatic = 1,
    kAnimStatic = 2,
    kTransparent = 3,
    kBiped = 8,
    kTrees = 9,
    kTrigger = 12,
    kTerrain = 13,
    kTrap = 14,
    kCloudTrap = 16,
    kGround = 17,
    kActorZone = 22,
    kProjectileZone = 23,
    kGasTrap = 24,
    kTransparentWall = 26,
    kInvisibleWall = 27,
    kTransparentSmallAnim = 28,
    kCharController = 30,
    kStairHelper = 31,
    kDeadBip = 32,
    kBipedNoCC = 33,
    kUnused0 = 43
};

// The bit of a layer in a bitfield of the filter.
constexpr std::uint64_t LayerBit(COL_LAYER a_layer) { return 1ull << static_cast<std::uint32_t>(a_layer); }

constexpr std::uint64_t kTriggerLayers = LayerBit(COL_LAYER::kTrigger) | LayerBit(COL_LAYER::kTrap) | LayerBit(COL_LAYER::kCloudTrap) | LayerBit(COL_LAYER::kActorZone) | LayerBit(COL_LAYER::kProjectileZone) | LayerBit(COL_LAYER::kGasTrap);
constexpr std::uint64_t kCharacterLayers = LayerBit(COL_LAYER::kBiped) | LayerBit(COL_LAYER::kCharController) | LayerBit(COL_LAYER::kDeadBip) | LayerBit(COL_LAYER::kBipedNoCC);
constexpr std::uint64_t kGroundLayers = LayerBit(COL_LAYER::kGround);
constexpr std::uint64_t kStaticLayers = LayerBit(COL_LAYER::kStatic) | LayerBit(COL_LAYER::kAnimStatic) | LayerBit(COL_LAYER::kTransparent) | LayerBit(COL_LAYER::kTrees) | LayerBit(COL_LAYER::kTerrain) | LayerBit(COL_LAYER::kTransparentWall) | LayerBit(COL_LAYER::kInvisibleWall) | LayerBit(COL_LAYER::kTransparentSmallAnim) | LayerBit(COL_LAYER::kStairHelper);

// Which kinds of layer stand in the way of a move.
struct MoveCheckLayers
{
    // The layers that stand in the way, as a bitfield of the filter.
    std::uint64_t GetLayerBits() const
    {
        std::uint64_t layerBits = 0;
        if (blockedByTriggers) {
            layerBits |= kTriggerLayers;
        }
        if (blockedByCharacters) {
            layerBits |= kCharacterLayers;
        }
        if (blockedByGround) {
            layerBits |= kGroundLayers;
        }
        if (blockedByStatics) {
            layerBits |= kStaticLayers;
        }
        return layerBits;
    }

    bool blockedByTriggers;    // 00
    bool blockedByCharacters;  // 01
    bool blockedByGround;      // 02
    bool blockedByStatics;     // 03
    bool anyContactBlocks;     // 04, whatever the depth of the contact
};

// Whether a layer is one of those that stand in the way.
bool IsLayerBlocking(std::uint32_t a_layer, const MoveCheckLayers& a_layers);  // callee at 0x10669f0

class bhkCollisionFilter
{
public:
    void SetLayerBitfield(int a_layer, std::uint64_t a_layerBitfield);  // callee at 0x107cb70
};

extern bhkCollisionFilter* g_collisionFilter;  // rva: 0x21a3e00

// A shape and where it stands.
class hkpCdBody
{
public:
    hkpCdBody(const hkpShape* a_shape, const hkTransform* a_motion)
    {
        shape = a_shape;
        motion = a_motion;
        parent = nullptr;
        shapeKey = 0xFFFFFFFFu;
    }

    const hkpShape*    shape;     // 00
    std::uint32_t      shapeKey;  // 08
    const hkTransform* motion;    // 10
    const hkpCdBody*   parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

struct hkpTypedBroadPhaseHandle
{
    static constexpr std::uint32_t kLayerMask = 0x7F;

    explicit hkpTypedBroadPhaseHandle(std::int8_t a_type)
    {
        id = 0;
        type = a_type;
        collisionFilterInfo = 0;
        ownerOffset = 127;
        objectQualityType = -1;
    }

    std::uint32_t GetCollisionFilterInfo() const { return collisionFilterInfo; }
    void SetCollisionFilterInfo(std::uint32_t a_info) { collisionFilterInfo = a_info; }

    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0x0C, "hkpTypedBroadPhaseHandle size");

struct BoundingVolumeData
{
    BoundingVolumeData();  // callee at 0xb3b520

    std::uint32_t  min[3];                   // 00
    std::uint8_t   expansionMin[3];          // 0C
    std::uint8_t   expansionShift;           // 0F
    std::uint32_t  max[3];                   // 10
    std::uint8_t   expansionMax[3];          // 1C
    std::uint16_t  numChildShapeAabbs;       // 20
    std::uint16_t  capacityChildShapeAabbs;  // 22
    void*          childShapeAabbs;          // 28
    std::uint32_t* childShapeKeys;           // 30
};
static_assert(sizeof(BoundingVolumeData) == 0x38, "BoundingVolumeData size");

// A body that also has a place in the broad phase.
class hkpCollidable : public hkpCdBody
{
public:
    hkpCollidable(const hkpShape* a_shape, const hkTransform* a_motion, std::int8_t a_type = 0) :
        hkpCdBody(a_shape, a_motion),
        ownerOffset(0),
        broadPhaseHandle(a_type),
        allowedPenetrationDepth(-1.0f)
    {
        broadPhaseHandle.ownerOffset = static_cast<std::int8_t>(-static_cast<std::ptrdiff_t>(offsetof(hkpCollidable, broadPhaseHandle)));
        forceCollideOntoPpu = 8;
        shapeSizeOnSpu = 0;
    }

    const hkpShape* GetShape() const { return shape; }
    std::uint32_t   GetCollisionFilterInfo() const { return broadPhaseHandle.GetCollisionFilterInfo(); }
    void            SetCollisionFilterInfo(std::uint32_t a_info) { broadPhaseHandle.SetCollisionFilterInfo(a_info); }
    // The collision layer stands in the low bits of the filter info.
    std::uint32_t GetLayer() const { return GetCollisionFilterInfo() & hkpTypedBroadPhaseHandle::kLayerMask; }

    std::int8_t              ownerOffset;              // 20
    std::uint8_t             forceCollideOntoPpu;      // 21
    std::uint16_t            shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;         // 24
    BoundingVolumeData       boundingVolumeData;       // 30
    float                    allowedPenetrationDepth;  // 68
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");
static_assert(sizeof(hkpCollidable) == 0x70, "hkpCollidable size");

// Where two shapes touch; the distance stands in the last lane of the normal.
struct hkContactPoint
{
    // For a cast the distance is the fraction of the path that was covered.
    const float& GetFraction() const { return separatingNormal(3); }
    float        GetDistance() const { return separatingNormal(3); }
    void         SetDistance(float a_distance) { separatingNormal(3) = a_distance; }

    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// A contact between two top-level collidables.
struct hkpRootCdPoint
{
    const hkpCollidable*  GetCollidableB() const { return rootCollidableB; }
    const hkContactPoint& GetContact() const { return contact; }
    std::uint32_t         GetLayerB() const { return GetCollidableB()->GetLayer(); }
    float                 GetDistance() const { return GetContact().GetDistance(); }

    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// Is given the points a collision query finds.
class hkpCdPointCollector
{
public:
    // The distance that no contact reaches.
    static constexpr float kNoDistance = 3.40282e+38f;

    hkpCdPointCollector() { earlyOutDistance = kNoDistance; }
    // Nothing to give back here.
    virtual ~hkpCdPointCollector() {}                           // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;     // 01
    virtual void Reset() { earlyOutDistance = kNoDistance; }    // 02

    float earlyOutDistance;  // 08
};

// Keeps the closest point it is given.
class hkpClosestCdPointCollector : public hkpCdPointCollector
{
public:
    hkpClosestCdPointCollector() { hkpClosestCdPointCollector::Reset(); }
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    // Forgets the point.
    void Reset() override                                 // 02
    {
        hit.rootCollidableA = nullptr;
        hit.contact.SetDistance(kNoDistance);
        hkpCdPointCollector::Reset();
    }

    hkpRootCdPoint hit;             // 10
    hkVector4      unweldedNormal;  // 50
};
static_assert(sizeof(hkpClosestCdPointCollector) == 0x60, "hkpClosestCdPointCollector size");

// Gives the memory of an array's elements back.
template <class T>
void FreeElements(hkMemoryAllocator& a_allocator, T* a_elements, std::int32_t a_count)
{
    a_allocator.BufFree(a_elements, a_count * static_cast<std::int32_t>(sizeof(T)));
}

// Ends the life of an array's elements, last one first.
template <class T>
void DestructElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_elements[i].~T();
    }
}

// A Havok array over storage that it may or may not own.
template <class T>
class hkArrayBase
{
public:
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kDontDeallocFlag = static_cast<std::int32_t>(0x80000000);

    // Starts on storage that belongs to someone else.
    hkArrayBase(T* a_buffer, std::int32_t a_size, std::int32_t a_capacity) :
        _data(a_buffer),
        _size(a_size),
        _capacityAndFlags(a_capacity | kDontDeallocFlag)
    {}

    T&       operator[](std::int32_t a_index) { return data()[a_index]; }
    const T& operator[](std::int32_t a_index) const { return data()[a_index]; }
    T*       data() { return _data; }
    const T* data() const { return _data; }

    std::int32_t size() const { return _size; }
    std::int32_t GetCapacityAndFlags() const { return _capacityAndFlags; }
    std::int32_t capacity() const { return GetCapacityAndFlags() & kCapacityMask; }
    bool         OwnsBuffer() const { return GetCapacityAndFlags() >= 0; }

    // Drops the elements and keeps the storage.
    void Clear()
    {
        // Borrowed elements live as long as the inline array.
        if (OwnsBuffer()) {
            DestructElements(data(), size());
        }
        _size = 0;
    }

    // Drops the elements and gives owned storage back.
    void ClearAndFree(hkMemoryAllocator& a_allocator)
    {
        Clear();
        if (OwnsBuffer()) {
            FreeElements(a_allocator, data(), capacity());
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocFlag;
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// A Havok array whose buffer belongs to Allocator.
template <class T, class Allocator>
class hkArray : public hkArrayBase<T>
{
public:
    hkArray(T* a_buffer, std::int32_t a_size, std::int32_t a_capacity) : hkArrayBase<T>(a_buffer, a_size, a_capacity) {}
    ~hkArray() { Free(); }

    // noexcept: the exception map enters a terminate state for each buffer release.
    void Free() noexcept { this->ClearAndFree(Allocator::s_alloc); }
};

// An array that starts in its own storage and moves to Allocator when that is full.
template <class T, std::int32_t N, class Allocator>
class hkInplaceArray : public hkArray<T, Allocator>
{
public:
    hkInplaceArray() : hkArray<T, Allocator>(storage, 0, N) {}

    T storage[N];  // 10
};

// Keeps every point it is given.
class hkpAllCdPointTempCollector : public hkpCdPointCollector
{
public:
    hkpAllCdPointTempCollector() { hkpAllCdPointTempCollector::Reset(); }
    // The member array gives its storage back.
    ~hkpAllCdPointTempCollector() override {}
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, body at 0x1096330
    // Forgets the points.
    void Reset() override                                 // 02
    {
        hits.Clear();
        hkpCdPointCollector::Reset();
    }

    const hkArrayBase<hkpRootCdPoint>& GetHits() const { return hits; }
    std::int32_t                       GetNumHits() const { return GetHits().size(); }
    const hkpRootCdPoint&              GetHit(std::int32_t a_index) const { return GetHits()[a_index]; }

    void SortHits();  // callee at 0x1096300; puts the closest points first

    hkInplaceArray<hkpRootCdPoint, 8, hkContainerTempAllocator> hits;  // 10
};
static_assert(offsetof(hkpAllCdPointTempCollector, hits) == 0x10, "hkpAllCdPointTempCollector::hits offset");
static_assert(sizeof(hkpAllCdPointTempCollector) == 0x220, "hkpAllCdPointTempCollector size");

// Where a cast goes and how exact it is.
struct hkpLinearCastInput
{
    hkpLinearCastInput()
    {
        startPointTolerance = 0.01f;
        maxExtraPenetration = 0.01f;
    }

    hkVector4 to;                   // 00
    float     maxExtraPenetration;  // 10
    float     startPointTolerance;  // 14
};
static_assert(sizeof(hkpLinearCastInput) == 0x20, "hkpLinearCastInput size");

// The game's wrapper of a physics world; only its lock is declared.
class bhkWorld
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class hkpWorld : public hkReferencedObject
{
public:
    void LinearCast(const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castHits, hkpCdPointCollector* a_startHits) const;  // callee at 0xb59d80

    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(hkpWorld, userData) == 0x430, "hkpWorld::userData offset");

// A body or a phantom in a world; partial view.
class hkpWorldObject : public hkReferencedObject
{
public:
    virtual int SetShape(const hkpShape* a_shape);          // 03
    virtual int UpdateShape(hkpShapeModifier* a_modifier);  // 04
    virtual hkMotionState* GetMotionState() = 0;            // 05

    const hkpCollidable* GetCollidable() const { return &collidable; }
    hkpWorld* GetWorld() const { return world; }

    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock
{
public:
    WorldLock(hkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode)
    {
        if (world) {
            Lock(world->userData, mode == WorldLockMode::kRead);
        }
    }

    // Gives the lock back and leaves the guard released.
    ~WorldLock()
    {
        if (world) {
            Unlock(world->userData, mode == WorldLockMode::kRead);
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

    // Takes the lock of the game's world, if there is one.
    static void Lock(bhkWorld* a_owner, bool a_forRead)
    {
        if (a_forRead) {
            if (a_owner) {
                a_owner->LockForRead();
            }
        } else {
            if (a_owner) {
                a_owner->LockForWrite();
            }
        }
    }

    // Gives the lock of the game's world back, if there is one.
    static void Unlock(bhkWorld* a_owner, bool a_forRead)
    {
        if (a_forRead) {
            if (a_owner) {
                a_owner->UnlockForRead();
            }
        } else {
            if (a_owner) {
                a_owner->UnlockForWrite();
            }
        }
    }

    hkpWorld*     world;  // 00
    WorldLockMode mode;   // 08
};

extern Setting fGoodPosCheckDepth;      // rva: 0x20d1a20
extern Setting fGoodPosCastCheckDepth;  // rva: 0x20d1a38

// Moves a character through the physics world; partial view.
class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();                                                                       // 00
    virtual void DeleteThis();                                                                               // 01
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                      // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;    // 03
    virtual void GetTransformImpl(hkTransform& a_transform) const = 0;                                       // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual hkpWorldObject* GetWorldObject() const = 0;                                                      // 10

    void sub_1402A22F0(const NiPoint3& a_pos);  // callee at 0x6c2c50; sets the position, given in game units

    // Tries whether the character can stand at a position and, if asked, reach it in a straight line.
    bool TryMoveTo(const NiPoint3& a_pos, const MoveCheckLayers& a_layers, bool a_checkPath);  // compared: 0x1063e80

    std::uint8_t  unk008[0x278];  // 008
    bhkShape*     shapes[2];      // 280
    float         radius;         // 290
    float         height;         // 294
    std::uint8_t  unk298[0x74];   // 298
    float         unk30C;         // 30C
};
static_assert(offsetof(bhkCharacterController, shapes) == 0x280, "bhkCharacterController::shapes offset");
static_assert(offsetof(bhkCharacterController, radius) == 0x290, "bhkCharacterController::radius offset");

// How deep a contact may go: as deep as the setting says, but no deeper than a_deepest. Depths are negative distances.
inline float GetDepthLimit(float a_deepest, const Setting& a_setting)
{
    return std::max(a_deepest, -a_setting.data.f);
}
