// Near miss: 81.19% | register-schedule
// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11052b0 hkbBehaviorClient_11052b0::GetBoneTransform
// Adapted bodies: none
// CharacterState_11052b0, unk000, numBones, hkbBehaviorClient_11052b0, GetBoneTransform, a_characterId, a_bone, a_out: GUESS(low)
// Function1104fb0, worldFromModel, poseModelSpace: as in bshavok/hkbBehaviorClient_1105a60.h and hkbClientCharacterState_1104330.h, labelled there
// g_identityRotation19ba510, g_ones1829440, g_negHalf19ba520: GUESS(low)
// hkQsTransform: from bshavok/hkQsTransform_aa83c0.h, labelled there or in the header that it includes
#include <cstddef>
#include <cstdint>

#include "../../reconstruction/bshavok/hkQsTransform_aa83c0.h"

extern const __m128 g_identityRotation19ba510;  // data at 0x19ba510, 0, 0, 0, 1
extern const __m128 g_ones1829440;              // data at 0x1829440, four times 1
extern const __m128 g_negHalf19ba520;           // data at 0x19ba520, four times -0.5

// What the client knows of one character. Partial view of hkbClientCharacterState in bshavok/hkbClientCharacterState_1104330.h.
struct CharacterState_11052b0
{
    std::uint8_t         unk000[0xC0];    // 000
    hkQsTransform        worldFromModel;  // 0C0
    const hkQsTransform* poseModelSpace;  // 0F0
    std::int32_t         numBones;        // 0F8; with the pointer before it the head of an hkArray
};
static_assert(offsetof(CharacterState_11052b0, worldFromModel) == 0xC0, "CharacterState_11052b0::worldFromModel offset");
static_assert(offsetof(CharacterState_11052b0, numBones) == 0xF8, "CharacterState_11052b0::numBones offset");

// The client end of a remote behavior connection, as far as it is needed here.
class hkbBehaviorClient_11052b0
{
public:
    // Finds the state of a character by its number; null when there is none.
    CharacterState_11052b0* Function1104fb0(std::uint64_t a_characterId) const;  // callee at 0x1104fb0

    // The place of a bone in the world; no movement at all when the character or the bone is not known.
    void GetBoneTransform(std::uint64_t a_characterId, std::uint16_t a_bone, hkQsTransform& a_out) const;  // compared: 0x11052b0
};

// Cross, Dot3, Rotate, Multiply, a_first, a_second, a_rotation, a_vector, products, sum, w, side, straight, along, half, firstW, secondW, parts, rest: GUESS(low)
// state, bone, identity, ones, moved: GUESS(low)

static inline __m128 Cross(const __m128& a_first, const __m128& a_second)
{
    // The cross product from the lanes in the orders yzx and zxy.
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xC9), _mm_shuffle_ps(a_second, a_second, 0xD2)),   // yzx times zxy
        _mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xD2), _mm_shuffle_ps(a_second, a_second, 0xC9)));  // zxy times yzx
}

// The dot product of the first three lanes, in every lane.
static inline __m128 Dot3(const __m128& a_first, const __m128& a_second)
{
    const __m128 products = _mm_mul_ps(a_first, a_second);  // multiplies lane by lane
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products));  // z + (y + x)
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));  // copied to all lanes
}

// Turns a vector by a rotation: half of the result first, then twice that.
static inline __m128 Rotate(const __m128& a_rotation, const __m128& a_vector)
{
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, _MM_SHUFFLE(3, 3, 3, 3));  // the real part
    const __m128 sum = Dot3(a_rotation, a_vector);
    const __m128 side = Cross(a_rotation, a_vector);
    const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_negHalf19ba520), a_vector);  // the vector itself, shortened
    const __m128 along = _mm_mul_ps(a_rotation, sum);  // the part along the axis
    const __m128 half = _mm_add_ps(_mm_add_ps(straight, along), _mm_mul_ps(w, side));  // adds the three parts
    return _mm_add_ps(half, half);  // twice the half
}

// Both rotations, the second one first.
static inline __m128 Multiply(const __m128& a_first, const __m128& a_second)
{
    // Each vector part is scaled by the other real part.
    const __m128 firstW = _mm_shuffle_ps(a_first, a_first, _MM_SHUFFLE(3, 3, 3, 3));  // the real parts
    const __m128 secondW = _mm_shuffle_ps(a_second, a_second, _MM_SHUFFLE(3, 3, 3, 3));  // in every lane
    __m128 parts = Cross(a_first, a_second);
    parts = _mm_add_ps(parts, _mm_mul_ps(_mm_shuffle_ps(firstW, firstW, 0), a_second));  // each vector part times the other real part
    parts = _mm_add_ps(parts, _mm_mul_ps(_mm_shuffle_ps(secondW, secondW, 0), a_first));  // and the other way
    const __m128 rest = _mm_sub_ps(_mm_mul_ps(a_first, a_second), Dot3(a_first, a_second));  // the real part, in the last lane
    return _mm_shuffle_ps(parts, _mm_unpackhi_ps(parts, rest), _MM_SHUFFLE(3, 0, 1, 0));     // takes the last lane from there
}

void hkbBehaviorClient_11052b0::GetBoneTransform(std::uint64_t a_characterId, std::uint16_t a_bone, hkQsTransform& a_out) const
{
    const CharacterState_11052b0* const state = Function1104fb0(a_characterId);
    const __m128 identity = g_identityRotation19ba510;
    const __m128 ones = g_ones1829440;
    a_out.translation = _mm_setzero_ps();  // no movement at all
    a_out.rotation = identity;
    a_out.scale = ones;
    if (state && a_bone < state->numBones) {
        const hkQsTransform& bone = state->poseModelSpace[a_bone];
        const __m128 moved = Rotate(state->worldFromModel.rotation, bone.translation);
        a_out.translation = _mm_add_ps(moved, state->worldFromModel.translation);  // then moved to the place of the character
        a_out.rotation = Multiply(state->worldFromModel.rotation, bone.rotation);
        a_out.scale = _mm_mul_ps(state->worldFromModel.scale, bone.scale);  // scales in turn
    }
}
