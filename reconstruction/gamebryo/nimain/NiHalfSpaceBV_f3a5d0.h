// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiBoundingVolume, NiHalfSpaceBV, NiSphereBV: EXE_RTTI
// CollisionVector, Dot, CollisionPlane, Distance, point, normal, constant, plane, center, radius, FindHalfSpaceSphereContact, duration, halfSpace, planeVelocity, sphere, sphereVelocity, contactTime, contact, calcNormals, planeNormal, sphereNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// scale: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:428 holds the same helper as CollisionVector::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:436 holds the same helper as CollisionVector::operator+= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:444 holds the same helper as CollisionVector::operator-= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:452 holds the same helper as CollisionVector::operator*= (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>

class CollisionVector
{
public:
    CollisionVector() {}

    CollisionVector& operator=(const CollisionVector& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }

    CollisionVector& operator+=(const CollisionVector& v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }

    CollisionVector& operator-=(const CollisionVector& v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }

    CollisionVector& operator*=(float scale)
    {
        x *= scale;
        y *= scale;
        z *= scale;
        return *this;
    }

    float Dot(const CollisionVector& v) const { return x * v.x + y * v.y + z * v.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CollisionVector) == 0xC, "CollisionVector size");

// A plane: all points whose distance along the normal is the constant.
struct CollisionPlane
{
    // How far a point lies in front of the plane; negative behind it.
    float Distance(const CollisionVector& point) const { return normal.Dot(point) - constant; }

    CollisionVector normal;    // 00
    float           constant;  // 0C
};

class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume();  // 00
};

// Everything in front of a plane counts as inside.
class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    CollisionPlane plane;  // 08
};
static_assert(offsetof(NiHalfSpaceBV, plane) == 0x08, "NiHalfSpaceBV::plane offset");

class NiSphereBV : public NiBoundingVolume
{
public:
    CollisionVector center;  // 08
    float           radius;  // 14
};
static_assert(offsetof(NiSphereBV, radius) == 0x14, "NiSphereBV::radius offset");

// Finds when and where a moving sphere first touches a moving half space within a duration, and the normals of both there on request.
bool FindHalfSpaceSphereContact(float duration, const NiHalfSpaceBV& halfSpace, const CollisionVector& planeVelocity, const NiSphereBV& sphere,
                                const CollisionVector& sphereVelocity, float& contactTime, CollisionVector& contact, bool calcNormals,
                                CollisionVector& planeNormal, CollisionVector& sphereNormal);  // compared: 0xf3a5d0
