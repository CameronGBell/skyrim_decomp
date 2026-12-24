// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x130a840 (unmapped/support/FreeFunction_130a840): source copied, the function name replaced; the types, the lock guard and the release helper come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Function1465bf0: GUESS(low)
// OuterNode130a840, InnerNode130a840, RefMutex130a840, ScopedMutex130a840, ReleaseRefMutex130a840: from the merged header FreeFunction_130a840.h, labelled there. Its g_freeGuard130a840 and g_freeFn130a840 are the hooks at 0x3356368 and 0x3356370, which the merged FreeFunction_14261c0.h calls gGlobalAllocFn and gGlobalFreeFn
#pragma once

#include "FreeFunction_130a840.h"

// The merged Obj14630c0.h declares this function as Callee1465bf0 without its argument. Its class is the node with the
// table pointer that OuterNode130a840 keeps in filler, and passes itself here when it is destroyed.
void Function1465bf0(OuterNode130a840* a_self);  // compared: 0x1465bf0
