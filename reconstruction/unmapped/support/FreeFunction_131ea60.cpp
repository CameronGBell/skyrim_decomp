// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x131ea60 Function131ea60
// CI hash: 0x131ea60 ?Function131ea60@@YAPEAXPEAXPEBQEAX00@Z
// Adapted bodies: none.
#include "FreeFunction_131ea60.h"

// Allocate storage and forward the source object and both arguments to the initializer.
void* Function131ea60(void* context, void* const* source, void* first, void* second)
{
    void* storage = Allocate_131ea60(0x178);
    return Initialize_131ea60(storage, context, *source, first, second);
}
