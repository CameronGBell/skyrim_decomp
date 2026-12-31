// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x105d680 Holder_105d680::Function105d680
// Adapted bodies: none
#include "FreeFunction_105d680.h"

namespace {
// Casts a_obj to RigidBody_105d680 if its RTTI chain matches g_rigidBodyRtti_105d680.
inline RigidBody_105d680* CastToRigidBody(Object_105d680* a_obj)
{
    if (!a_obj) {
        return nullptr;
    }
    const bool match = IsKindOf_105d680(a_obj->GetRTTI(), &g_rigidBodyRtti_105d680);
    return match ? static_cast<RigidBody_105d680*>(a_obj) : nullptr;
}

// Extracts the lowest scalar float lane from a_vec.
inline float GetReal(const __m128& a_vec)
{
    float real;
    // extract lowest scalar lane into real
    _mm_store_ss(&real, _mm_shuffle_ps(a_vec, a_vec, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}
}  // namespace

// Reads a rigid body's physics vector from this holder and returns it scaled to game units, or the zero point.
Vec3_105d680 Holder_105d680::Function105d680()
{
    Vec3_105d680 result;

    RigidBody_105d680* const rigid = CastToRigidBody(collision20);
    if (rigid) {
        const Vec4_105d680* const src = rigid->body10 ? &rigid->body10->velocity230 : &g_zeroVec_105d680;
        const __m128              vec = src->quad;
        const float               scale = g_worldScaleInv_105d680;
        const float               x = GetReal(vec) * scale;
        // second lane holds the y component
        const float y = GetReal(_mm_shuffle_ps(vec, vec, _MM_SHUFFLE(1, 1, 1, 1))) * scale;
        // third lane holds the z component
        const float z = GetReal(_mm_shuffle_ps(vec, vec, _MM_SHUFFLE(2, 2, 2, 2))) * scale;
        result.x = x;
        result.y = y;
        result.z = z;
        return result;
    }

    result = g_zeroPoint_105d680;
    return result;
}
