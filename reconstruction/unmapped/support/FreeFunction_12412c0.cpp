// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12412c0 Function12412c0
// Adapted bodies: none.
#include "FreeFunction_12412c0.h"

// Run the query with two zero-initialized triples and discard their results.
void Function12412c0(void*, const Request12412c0* request)
{
    Triple12412c0 first;
    Triple12412c0 second;
    Query12412c0(request->handle, request->index, request->value, &first, &second);
}
