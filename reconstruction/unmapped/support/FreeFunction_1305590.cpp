// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x13051c0 (unmapped/support/FreeFunction_13051c0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1305590 Function1305590
// CI hash: 0x1305590 ?Function1305590@@YAPEBDPEAUOwner1305590@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x13051c0 (unmapped/support/FreeFunction_13051c0.cpp, pull request 3682)
#include "FreeFunction_1305590.h"

// Returns the text of the source, or an empty text when there is no source. The lock is held in shared mode meanwhile.
const char* Function1305590(Owner1305590* a_self)
{
    SharedLockGuard13052c0 guard(&a_self->lock);
    if (a_self->source == nullptr) {
        return gEmptyName125e450;
    }
    return a_self->source->GetText_1308c10();
}
