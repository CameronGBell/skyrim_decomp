// Source exposure: mixed (pinned image listing and the project text construction helpers).
// Code origin: original reconstruction using EmptyText139e8f0 and the allocation hook declared by FreeFunction_14261c0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x136ad90 Function136ad90
// Adapted bodies: none.
#include "FreeFunction_136ad90.h"

#include <new>

// Allocates and constructs an empty text through the installed allocation hook.
EmptyText139e8f0<256>* Function136ad90()
{
    return new (gGlobalAllocFn(sizeof(EmptyText139e8f0<256>))) EmptyText139e8f0<256>();
}
