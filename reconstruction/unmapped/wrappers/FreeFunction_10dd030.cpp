// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10dd030 Function10dd030
// CI hash: 0x10dd030 ?Function10dd030@@YAPEA_NPEA_NPEBUHost10dd030@@1@Z
// Adapted bodies: none
// Function10dd030, Host10dd030, Inner10dd030, ref60, key13c, unk00: GUESS(low) STANDIN
#include "FreeFunction_10dd030.h"

// Compares two doubly-indirected 32-bit unsigned keys, stores the result into the output flag, and returns it.
bool* Function10dd030(bool* a_out, const Host10dd030* a_lhs, const Host10dd030* a_rhs)
{
    *a_out = (*a_lhs->ref60)->key13c < (*a_rhs->ref60)->key13c;
    return a_out;
}
