// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x6badd0 Owner6badd0::~Owner6badd0
// Adapted bodies: none.
// CI hash: 0x6badd0 ??1Owner6badd0@@QEAA@XZ
#include "Owner6badd0_6badd0.h"

namespace {
// guess: a per-thread pointer that the owner clears when it is destroyed.
// guess: a thread-local variable; each thread has its own value.
__declspec(thread) void* g_threadValue6badd0;
}

// guess: clears the per-thread pointer, then destroys the two members and the base.
Owner6badd0::~Owner6badd0()
{
    g_threadValue6badd0 = nullptr;
}
