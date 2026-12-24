// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x35aa30 Function35aa30
// Adapted bodies: none.
#include "FreeFunction_35aa30.h"

// Notify the receiver only when the request yields an identifier.
bool Function35aa30(void* context, void* request, void* first, void* second,
    void* third, void* fourth, void*, void* source)
{
    unsigned id = 0;
    if (!Resolve_35aa30(context, request, source, first, second, third, fourth, &id)) {
        return false;
    }
    Notify_35aa30(g_receiver_35aa30, id);
    return true;
}
