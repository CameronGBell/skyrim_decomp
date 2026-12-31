// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14eccd0 Function14eccd0
// Adapted bodies: none
#include "FreeFunction_14eccd0.h"

// Resets global renderer pointers, flags, transform vectors, and default parameters.
void* Function14eccd0(void* a_self)
{
    g_flag33d3d11_14eccd0 = true;
    g_ptr33d3d08_14eccd0 = nullptr;
    g_flag33d3d10_14eccd0 = false;

    for (int i = 0; i < 18; ++i) {
        g_ptrs33d3dd0_14eccd0[i].Reset();
    }

    g_ptr20d6908_14eccd0.Reset();
    g_ptr20d6910_14eccd0.Reset();
    g_ptr20d6918_14eccd0.Reset();
    g_flag20d6970_14eccd0 = false;
    g_ptr33d3e60_14eccd0.Reset();

    g_float20d9230_14eccd0 = g_const19ba244_14eccd0;
    g_flag33d3d12_14eccd0 = true;
    g_val33d3d18_14eccd0 = 0;
    g_flag33d3d27_14eccd0 = false;
    g_flag33d3d13_14eccd0 = false;
    g_flag33d3d26_14eccd0 = false;
    g_ptr33d3d28_14eccd0 = nullptr;
    g_ptr33d40a0_14eccd0 = nullptr;

    for (std::size_t i = 0; i < 3; ++i) {
        for (int j = 0; j < 2; ++j) {
            g_pairs33d3f10_14eccd0[i][j] = g_zeroVec_14eccd0;
        }
    }

    g_mat20d6978_14eccd0 = g_identityMat_14eccd0;
    g_vec20d699c_14eccd0.x = g_zeroVec_14eccd0.x;
    g_vec20d699c_14eccd0.y = g_zeroVec_14eccd0.y;
    g_vec20d699c_14eccd0.z = g_zeroVec_14eccd0.z;
    g_scale20d69a8_14eccd0 = 1.0f;
    g_color20d69ac_14eccd0 = g_zeroColor_14eccd0;
    g_flag20d69cc_14eccd0 = false;

    return a_self;
}
