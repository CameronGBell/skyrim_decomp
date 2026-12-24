// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x110300 Function110300
// Adapted bodies: none
#include "FreeFunction_110300.h"

// Initializes a_out with *a_src, falling back to g_empty1b58020 when *a_src is null.
String110300* Function110300(const char* const* a_src, String110300* a_out)
{
    a_out->data00 = nullptr;
    a_out->size08 = 0u;
    const char* str = *a_src;
    a_out->Set10d710(str != nullptr ? str : g_empty1b58020, 0u);
    return a_out;
}
