// Near miss: 66.67% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa4540 Transform_aa4540::MultiplyInPlace
// Transform_aa4540, Basis_aa4540, MultiplyInPlace, MultiplyInto, rotation, translation, col0, col1, col2, a_lhs, a_rhs, a_other, copy: GUESS(low) STANDIN
// Adapted bodies: none

#include <intrin.h>

struct Basis_aa4540
{
    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
};

struct Transform_aa4540
{
    Basis_aa4540 rotation;     // 00
    __m128       translation;  // 30

    void MultiplyInto(const Transform_aa4540& a_lhs, const Transform_aa4540& a_rhs);  // callee at 0xaa43a0
    void MultiplyInPlace(const Transform_aa4540& a_other);                            // compared: 0xaa4540
};

// Copies the current transform before multiplying it by a_other in place.
void Transform_aa4540::MultiplyInPlace(const Transform_aa4540& a_other)
{
    const Transform_aa4540 copy = *this;
    MultiplyInto(copy, a_other);
}
