// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b3d0 Function125b3d0
// Adapted bodies: none.
#include "FreeFunction_125b3d0.h"

// Initialize the result from the request kind and release both request resources.
void* Function125b3d0(void* result, Request125b3d0 request, void* context)
{
    Initialize125b3d0(result, request.kind, 0, context);
    return result;
}
