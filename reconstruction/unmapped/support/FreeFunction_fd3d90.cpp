// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfd3d90 Functionfd3d90
// Adapted bodies: none.
#include "FreeFunction_fd3d90.h"

// Resolve the input and publish the result before releasing the temporary context.
bool Functionfd3d90(void* input, void** output)
{
    Context_fd3d90 context;
    void* result = nullptr;
    bool success = Resolve_fd3d90(context.storage, input, &result);
    *output = result;
    return success;
}
