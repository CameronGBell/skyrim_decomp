// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd91f0 Functiondd91f0
// Adapted bodies: none.
#include "FreeFunction_dd91f0.h"

static inline int Modedd91f0(const Statedd91f0* state)
{
    const unsigned mode = (state->flags >> 28) & 3;
    return mode == 3 ? -1 : static_cast<int>(mode);
}

// Submit an opaque black request when state is present and the mode permits it.
void Functiondd91f0(Objectdd91f0* object)
{
    const auto* state = object->methods->state(object);
    if (!state)
        return;
    if (Modedd91f0(state) != 1) {
        Requestdd91f0 request;
        request.mask = 0x2000;
        request.color = 0xff000000;
        request.options = 0;
        request.enabled = false;
        object->methods->submit(object, &request);
    }
}
