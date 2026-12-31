// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x612e70 Owner612e70::Function612e70
// CI hash: 0x612e70 ?Function612e70@Owner612e70@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Owner612e70.h"

// Goes through three lists of entries while a flag of this thread is set; a list ends early at an entry whose result is not 1.
void Owner612e70::Function612e70(void* a_buffer)
{
    g_flags_tls_0x670 |= kActiveFlag;
    Function1fbec0(a_buffer);
    for (std::uint32_t i = 0; i < 3; ++i) {
        for (Entry612f20& entry : entries[i]) {
            if (Function612f20(&entry) != 1) {
                break;
            }
        }
    }
    g_flags_tls_0x670 &= ~kActiveFlag;
}
