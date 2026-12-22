// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e1db0 Function15e1db0
// CI hash: 0x15e1db0 ?Function15e1db0@@YAXPEAXPEBQEBE@Z
// Adapted bodies: none
// Function15e1db0, g_flag15e1db0: GUESS(low) STANDIN
#include "FreeFunction_15e1db0.h"

// Sets a global boolean flag according to whether the pointed-to byte is nonzero.
void Function15e1db0(void*, const std::uint8_t* const* a_ptr)
{
    g_flag15e1db0 = (**a_ptr) != 0;
}
