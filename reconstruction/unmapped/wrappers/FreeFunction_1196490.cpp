// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1196490 Function1196490
// CI hash: 0x1196490 ?Function1196490@@YAXPEAXII@Z
// Adapted bodies: none
// Function1196490, Interface1196490, g_iface1196490: GUESS(low) STANDIN
#include "FreeFunction_1196490.h"

// Dispatches a virtual slot on a global interface with the pointer, the product of two counts, and zero.
void Function1196490(void* a_buf, std::uint32_t a_count, std::uint32_t a_elemSize)
{
    g_iface1196490->Slot00E(a_buf, a_count * a_elemSize, 0u);
}
