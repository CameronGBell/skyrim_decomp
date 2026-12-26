// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x101cd00 Function101cd00
#include "FreeFunction_101cd00.h"

// Copies the global state block, updates its vector at offset 0x230 from a_vec, and writes it back.
void Function101cd00(void*, const Vec4_101cd00* a_vec)
{
    State_101cd00 state = g_state_20cff80;
    state.vec230 = *a_vec;
    g_state_20cff80 = state;
}
