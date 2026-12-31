// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7d9be0 Function7d9be0
// CI hash: 0x7d9be0 ?Function7d9be0@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_7d9be0.h"

// True when the flag was clear at the first call; later calls return the same answer.
bool Function7d9be0()
{
    static FlagSnapshot7d9be0 snapshot;
    return snapshot.wasClear;
}
