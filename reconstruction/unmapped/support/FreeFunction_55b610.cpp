// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55b610 Function55b610
// Adapted bodies: none.
#include "FreeFunction_55b610.h"

#include <utility>

// Swaps the active and inactive node pointers, updates their flags, and refreshes the active handle.
void Function55b610(Owner_55b610* a_self)
{
    std::swap(a_self->ptr68, a_self->ptr60);

    a_self->ptr60->flagsF4 &= ~1u;
    a_self->ptr68->flagsF4 |= 1u;

    if (a_self->ptr60->count170 > 0u) {
        a_self->ptr60->Slot3D(a_self->handle70);
    }

    if (a_self->param40 != 0u) {
        a_self->handle70 = a_self->ptr60->Slot3C(a_self->param40, a_self->data30, 8u, a_self->scale78 * a_self->value74);
    }
}
