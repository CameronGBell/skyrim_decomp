// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, sibling symbol map and Fallout 4 symbols through hkMatrix3f_aab170.h, and New Vegas and Fallout 3 siblings through hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1113470 Function1113470
// CI hash: 0x1113470 ?Function1113470@@YA?AUhkBool@@AEAVhkMatrix3f@@AEAUhkVector4f@@11@Z
// Adapted bodies: none.
#include "FreeFunction_1113470.h"

// Use default axes on failure and correct a left-handed basis on success.
hkBool Function1113470(hkMatrix3f& a_basis, hkVector4f& a_x, hkVector4f& a_y, hkVector4f& a_z)
{
    hkBool result = Helper_1115660(a_basis, 30);
    if (!result) {
        a_x.m_quad = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);  // Unit x direction.
        a_y.m_quad = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);  // Unit y direction.
        a_z.m_quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // Unit z direction.
    } else {
        a_x.m_quad = a_basis.m_col0.m_quad;
        a_y.m_quad = a_basis.m_col1.m_quad;
        a_z.m_quad = a_basis.m_col2.m_quad;
        const __m128 cross = Cross_b69130(a_x.m_quad, a_y.m_quad);
        float determinant;
        _mm_store_ss(&determinant, Dot3_b69130(cross, a_z.m_quad));  // Extract the scalar triple product.
        if (determinant < 0.0f) {
            a_z.m_quad = _mm_xor_ps(a_z.m_quad, g_signBits1864da0.m_quad);  // Reverse the last axis.
        }
    }
    return result;
}
