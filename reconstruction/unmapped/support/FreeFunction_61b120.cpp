// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61b120 Storage_61b120::~Storage_61b120
// CI hash: 0x61b120 ??1Storage_61b120@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_61b120.h"

// Destroy the buffer and return any external storage to the default pool.
Storage_61b120::~Storage_61b120()
{
    if (data != local) {
        if (g_state_61b120 != 2)
            Init_61b120(&g_pool_61b120, &g_state_61b120);
        Free_61b120(Select_61b120(&g_pool_61b120, 0), data);
    }
}
