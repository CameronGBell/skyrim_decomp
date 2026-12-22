// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f39b0 Function11f39b0
// Adapted bodies: none
#include "FreeFunction_11f39b0.h"

// Temporarily sets the thread-local tag to 0x4E around Helper11f60b0(obj->ptr00) and restores the previous value.
void Function11f39b0(Obj11f39b0* obj)
{
    const std::uint32_t previous = g_tlsTag11f39b0;
    g_tlsTag11f39b0 = 0x4Eu;
    Helper11f60b0(obj->ptr00);
    g_tlsTag11f39b0 = previous;
}
