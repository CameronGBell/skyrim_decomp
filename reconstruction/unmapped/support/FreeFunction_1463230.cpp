// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1463230 Function1463230
// CI hash: 0x1463230 ?Function1463230@@YAPEAUInstance1463230@@PEAU1@I@Z
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_1463230.h"

// Tear down the payload and optionally release the instance storage.
Instance1463230* Function1463230(Instance1463230* object, unsigned flags)
{
    object->primary = Primary1463230;
    object->secondary = Secondary1463230;
    Clear1463230(object->payload);
    object->secondary = BaseSecondary1463230;
// Decrement the shared instance count atomically.
    _InterlockedExchangeAdd64(&LiveCount1463230, -1);
    object->primary = BasePrimary1463230;
    if (flags & 1)
        Release1463230(object, sizeof(Instance1463230));
    return object;
}
