// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpMotion, hkpRigidBody: EXE_RTTI STANDIN; only what these functions need is declared
// hkTransform, TransformSource, AttachedTransform: GUESS(low) STANDIN; only what these functions need is declared
// hkTransform::rotation, hkTransform::translation, hkpRigidBody::world, hkpRigidBody::motion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// setIdentity, setMul, MarkForWrite, UnmarkForWrite, GetCurrentTime, ApproxTransformAt, unk10, transform, unk00, unk18, GetTransform, offset, body, character: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct hkTransform
{
    void setIdentity()
    {
        rotation[0].setZero();
        rotation[1].setZero();
        rotation[2].setZero();
        rotation[0].quad.m128_f32[0] = 1.0f;
        rotation[1].quad.m128_f32[1] = 1.0f;
        rotation[2].quad.m128_f32[2] = 1.0f;
        translation.setZero();
    }
    void setMul(const hkTransform& a_first, const hkTransform& a_second);  // callee at 0xaa43a0

    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

class hkpWorld
{
public:
    void  MarkForWrite();          // callee at 0xb58b50
    void  UnmarkForWrite();        // callee at 0xb58b80
    float GetCurrentTime() const;  // callee at 0xb5b3b0
};

class hkpMotion : public hkReferencedObject
{
public:
    void ApproxTransformAt(float a_time, hkTransform& a_out) const;  // callee at 0xb4f5a0

    std::uint8_t unk10[0x10];  // 10
    hkTransform  transform;    // 20
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x10];   // 00
    hkpWorld*    world;         // 10
    std::uint8_t unk18[0x138];  // 18
    hkpMotion    motion;        // 150
};

class TransformSource
{
public:
    void GetTransform(hkTransform& a_out) const;  // callee at 0xab50f0
};

class AttachedTransform : public hkReferencedObject
{
public:
    void GetTransform(hkTransform& a_out, float a_deltaTime) const;

    const TransformSource* offset;     // 10
    const hkpRigidBody*    body;       // 18
    const void*            character;  // 20
};
