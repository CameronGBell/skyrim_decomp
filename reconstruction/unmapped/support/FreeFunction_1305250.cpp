// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x13051c0 (unmapped/support/FreeFunction_13051c0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x1305250 Function1305250
// CI hash: 0x1305250 ?Function1305250@@YAPEBDPEAUOwner1305250@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x13051c0 (unmapped/support/FreeFunction_13051c0.cpp)
#include "FreeFunction_1305250.h"

// Returns the text of the source, or an empty text when there is no source. The lock is held in shared mode meanwhile.
const char* Function1305250(Owner1305250* a_self)
{
    SharedLockGuard13052c0 guard(&a_self->lock);
    if (a_self->source == nullptr) {
        return gEmptyName125e450;
    }
    return a_self->source->GetText_1308c90();
}
