// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpGravityGun: EXE_RTTI STANDIN; only what these functions need is declared
// hkSimdReal, real, GetReal, GetSimdAt, GetMassInv, SetMassInv, unk10, GrabObject, ReleaseObject, unk00, grabbedBodies: GUESS(low); offsets and sizes are from the listing
// inertiaAndMassInv: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of the motion, which lies at 0x150 in the body
// Adapted bodies: none
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject); hkpGravityGun (hkpFirstPersonGun)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// A number of the library's vector unit; the first lane holds it.
struct hkSimdReal
{
    float GetReal() const
    {
        float result;
        _mm_store_ss(&result, real);  // only the first lane counts
        return result;
    }

    __m128 real;  // 00
};

// One lane of a vector.
inline hkSimdReal GetSimdAt(const hkVector4& a_vector, int a_index)
{
    hkSimdReal result;
    result.real = _mm_load_ss(&a_vector(a_index));  // the wanted lane becomes the first
    return result;
}

class hkpRigidBody : public hkReferencedObject
{
public:
    float GetMassInv() const { return GetSimdAt(inertiaAndMassInv, 3).GetReal(); }
    void  SetMassInv(float a_massInv);  // callee at 0xb4cdf0
    std::uint8_t unk10[0x210];       // 010
    hkVector4    inertiaAndMassInv;  // 220
};
class hkpGravityGun
{
public:
    void          GrabObject(hkpRigidBody* a_body);
    hkpRigidBody* ReleaseObject(std::int32_t a_index);
    std::uint8_t           unk00[0x38];    // 00
    hkArray<hkpRigidBody*> grabbedBodies;  // 38
};
