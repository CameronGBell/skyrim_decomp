// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91f6e0 Function91f6e0
// Adapted bodies: none
#include "FreeFunction_91f6e0.h"

// Converts items28[0].value10, maps id154 to -1, calls Helper925f70, and notifies g_ctx91f6e0.
void Function91f6e0(Obj91f6e0* a_self)
{
    if (a_self->count30 > 0u) {
        std::int32_t id = static_cast<std::int32_t>(static_cast<std::int64_t>(a_self->items28->value10));
        if (id == a_self->ctx18->id154) {
            id = -1;
        }
        Helper925f70(a_self->ctx18, id);
        Helper9920a0(g_ctx91f6e0);
    }
}
