// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community and CrashLogger PDB declarations through VectorCheck_aa75e0.h, Fallout 4 sibling symbol names through hkMatrix3f_aaafc0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaaacf0 ScaleCofactors_aaacf0
// CI hash: 0xaaacf0 ?ScaleCofactors_aaacf0@@YAXAEAVhkMatrix3f@@@Z
// Adapted bodies: none.
#include "FreeFunction_aaacf0.h"

// Divide the cofactor matrix by the determinant, with a lower bound on the divisor.
void ScaleCofactors_aaacf0(hkMatrix3f& a_matrix)
{
    const __m128 first = Cross_b69130(a_matrix.m_col1, a_matrix.m_col2);
    const __m128 second = Cross_b69130(a_matrix.m_col2, a_matrix.m_col0);
    const __m128 third = Cross_b69130(a_matrix.m_col0, a_matrix.m_col1);
    const float determinant = First(Dot3_b69130(a_matrix.m_col0, first));  // scalar triple product
    const float divisor = determinant > g_floor19bee48 ? determinant : g_floor19bee48;
    const __m128 reciprocal = _mm_div_ps(g_vector19ba680.quad, _mm_set1_ps(divisor));  // divide the unit values by the clamped determinant
    const __m128 factor = _mm_shuffle_ps(reciprocal, reciprocal, 0);  // use the first reciprocal throughout
    a_matrix.m_col0 = _mm_mul_ps(factor, first);  // scale the first column
    a_matrix.m_col1 = _mm_mul_ps(factor, second);  // scale the second column
    a_matrix.m_col2 = _mm_mul_ps(factor, third);  // scale the last column
}
