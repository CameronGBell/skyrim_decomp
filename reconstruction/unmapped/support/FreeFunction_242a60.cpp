// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x242a60 Function242a60
// Adapted bodies: none.
#include "FreeFunction_242a60.h"

// Build a path and process its handle in the supplied context.
void Function242a60(const char* name, void* context)
{
    Path242a60 path;
    path.value = BuildPath242a60(path.text, sizeof(path.text), name, g_suffix242a60);
    Handle242a60 handle;
    InitHandle242a60(&handle, path.value);
    Process242a60(&handle, context);
}
