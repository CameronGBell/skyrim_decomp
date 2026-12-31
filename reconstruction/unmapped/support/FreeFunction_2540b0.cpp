// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x2540b0 ?Function2540b0@@YAPEAUObj2540b0@@PEAU1@AEBU1@@Z
// 0x2540b0 Function2540b0
// Adapted bodies: none.
#include "FreeFunction_2540b0.h"
#include <new>

// Copy the two values from the source.
Obj2540b0* Function2540b0(Obj2540b0* a_storage, const Obj2540b0& a_src)
{
    return new (a_storage) Obj2540b0(a_src);
}
