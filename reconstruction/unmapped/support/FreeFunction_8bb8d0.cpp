// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8bb8d0 Function8bb8d0
// Adapted bodies: none
#include "FreeFunction_8bb8d0.h"

// ORs obj->data00->mask08 into the thread-local context's nested flags40 field and tail-calls Helper872ff0.
void Function8bb8d0(Obj8bb8d0* obj)
{
    g_tlsCtx8bb8d0->sub158->node20->leaf18->flags40 |= obj->data00->mask08;
    Helper872ff0(g_tlsCtx8bb8d0, 0u);
}
