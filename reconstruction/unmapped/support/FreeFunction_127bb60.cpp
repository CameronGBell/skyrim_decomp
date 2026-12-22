// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127bb60 Function127bb60
// Adapted bodies: none.
#include "FreeFunction_127bb60.h"

// Builds a stack callback referencing a_ctx and forwards it to Helper127BBB0 with flag 0x20.
void Function127bb60(void* a_ctx)
{
    Callback127bb60 cb;
    cb.vptr00 = g_vtable127bb60;
    cb.ctx08 = a_ctx;
    cb.self38 = &cb;
    Helper127BBB0(a_ctx, 0x20u, nullptr, nullptr, &cb);
}
