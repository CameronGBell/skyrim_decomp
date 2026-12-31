// Source exposure: mixed (F4 sibling via the included point header; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged linear-velocity twin at 0x404d20; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, bhkCollisionObject, bhkRigidBody, hkpRigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the run-time type data of the image has these class names
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiAVObject::SetAngularVelocityRecursive, bhkCollisionObject::GetRigidBody, bhkRigidBody::SetAngularVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, hkVector4, hkpMotion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// AsNode, GetCollisionObject, x, y, z, children, _data, _capacity, _freeIdx, referencedObject, motion, angularVelocity, operator+: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAngularVelocity, zeroVector19ba670, xyzw, arrayVtable, unk00, unk10, unk14, a_top, a_velocity, a_replace, collision, rigidBody, angular, node, a_source, a_value, a_other, body: GUESS(low)
// Adapted bodies: NiAVObject::SetAngularVelocityRecursive, after gamebryo/nimain/NiAVObject_404d20.cpp. hkVector4::operator+ has the same form as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:12 (MIT), which was not opened
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiObject.h"
#include "NiPoint3_f23b90.h"
#include "NiPointer_194880.h"

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;
    T*            _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint8_t  unk14[0x4];
};

struct hkVector4
{
    // Builds the vector from a point; the fourth lane is zero.
    explicit hkVector4(const NiPoint3& a_source) :
        // three coordinates and a zero, set as one vector
        xyzw(_mm_setr_ps(a_source.x, a_source.y, a_source.z, 0.0f))
    {
    }

    // Wraps four lanes.
    hkVector4(__m128 a_value) :
        xyzw(a_value)
    {
    }

    // Adds all four lanes as one vector.
    hkVector4 operator+(const hkVector4& a_other) const { return _mm_add_ps(xyzw, a_other.xyzw); }

    __m128 xyzw;
};

// the all-zero vector in read-only data
extern const hkVector4 zeroVector19ba670;

class hkpMotion
{
public:
    std::uint8_t unk00[0xF0];
    // F0
    hkVector4 angularVelocity;
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x150];
    // 150
    hkpMotion motion;
};
static_assert(0x240 == offsetof(hkpRigidBody, motion) + offsetof(hkpMotion, angularVelocity), "angular velocity sits at 0x240");

class bhkRigidBody : public NiObject
{
public:
    // The angular velocity of the body, or the zero vector without one.
    const hkVector4& GetAngularVelocity() const
    {
        hkpRigidBody* body = referencedObject;
        return body ? body->motion.angularVelocity : zeroVector19ba670;
    }

    void SetAngularVelocity(const hkVector4& a_velocity);  // callee at 0x1058e40

    // 10
    hkpRigidBody* referencedObject;
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class NiAVObject : public NiObject
{
public:
    bhkCollisionObject* GetCollisionObject();  // callee at 0x1900a0

    static void SetAngularVelocityRecursive(NiAVObject* a_top, const NiPoint3& a_velocity, bool a_replace);

    // 10
    std::uint8_t unk10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");
