// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; a location in the Fallout 3 sibling, reported by the origin check and not opened; CrashLogger PDB names, also through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction written from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpShapeType, userData, type, hkpShapeContainer, hkpShapeCollection, CollectionType, kList, kExtendedMesh, disableWelding, collectionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the enumerators are only those used here
// kConvexVertices, kExtendedMeshShape, kTriangleShape, kCompressedMeshShape, kCompressedMesh, kListShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the names of the shape types have no "Shape" at the end
// hkpSphereRepShape, hkpConvexShape, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_radius: GUESS(low)
// a_type, a_collectionType, a_flag: GUESS(low)
// kInvalid, kCollection, kUser: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known. The origin check reports hkpShape::hkpShape(hkFinishLoadedObjectFlag) as similar to momusdigital/f3_decomp@f5bac1b5
// src/havok/physics/collide/agent/convexagent/capsulecapsule/hkpcapsulecapsuleagent.cpp:506 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/capsulecapsule/hkpcapsulecapsuleagent.cpp:506 resembles hkpShape::hkpShape (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

enum hkpShapeType : std::uint32_t
{
    kInvalid = 0,
    kTriangleShape = 3,
    kConvexVertices = 6,
    kCollection = 7,
    kListShape = 9,
    kExtendedMeshShape = 14,
    kCompressedMeshShape = 16
};

class hkpShape : public hkReferencedObject
{
public:
    hkpShape(hkpShapeType a_type) :
        userData(0),
        type(a_type)
    {}
    // A loaded shape starts without a shape type.
    hkpShape(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            type = kInvalid;
        }
    }

    std::uint64_t userData;  // 10
    hkpShapeType  type;      // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer() {}
};

// A shape that is made of other shapes.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    enum class CollectionType : std::int32_t
    {
        kList = 0,
        kExtendedMesh = 1,
        kUser = 3,
        kCompressedMesh = 6
    };

    hkpShapeCollection(hkpShapeType a_type, CollectionType a_collectionType);  // callee at 0xb49230
    // A loaded collection becomes one of the user's own kind until a derived class says otherwise.
    hkpShapeCollection(hkFinishLoadedObjectFlag a_flag) :
        hkpShape(a_flag)
    {
        if (a_flag.finishing) {
            type = kCollection;
            collectionType = static_cast<std::uint8_t>(CollectionType::kUser);
        }
    }

    hkBool       disableWelding;  // 28
    std::uint8_t collectionType;  // 29, a CollectionType
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");

class hkpSphereRepShape : public hkpShape
{
public:
    hkpSphereRepShape(hkpShapeType a_type) : hkpShape(a_type) {}
};

// A convex shape with a rounded surface.
class hkpConvexShape : public hkpSphereRepShape
{
public:
    hkpConvexShape(hkpShapeType a_type, float a_radius) :
        hkpSphereRepShape(a_type),
        radius(a_radius)
    {}

    float radius;  // 20
};
static_assert(sizeof(hkpConvexShape) == 0x28, "hkpConvexShape size");
