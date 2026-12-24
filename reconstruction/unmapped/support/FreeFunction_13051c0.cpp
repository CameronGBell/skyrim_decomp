// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13051c0 Function13051c0
// CI hash: 0x13051c0 ?Function13051c0@@YAPEBDPEAUOwner13051c0@@@Z
// Adapted bodies: none
#include "FreeFunction_13051c0.h"

// Returns the text of the source, or an empty text when there is no source. The lock is held in shared mode meanwhile.
const char* Function13051c0(Owner13051c0* a_self)
{
    SharedLockGuard13052c0 guard(&a_self->lock);
    if (a_self->source == nullptr) {
        return gEmptyName125e450;
    }
    return a_self->source->GetText_1308740();
}
